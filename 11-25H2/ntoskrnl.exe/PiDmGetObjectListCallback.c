/*
 * XREFs of PiDmGetObjectListCallback
 * Callers:
 *     PiDmEnumObjectsWithCallback
 *     PiDmListEnumObjectsWithCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PiDmCmObjectMatchCallback
 */

__int64 __fastcall PiDmGetObjectListCallback(__int64 a1, struct _SECURITY_SUBJECT_CONTEXT *a2, _BYTE *a3)
{
  unsigned int v4; // esi
  __int64 (__fastcall *ClientToken)(__int64, __int64, BOOLEAN *); // rax
  __int64 v7; // r10
  unsigned int ProcessAuditId; // eax
  unsigned int v9; // r10d
  char *PrimaryToken; // r11
  __int64 v11; // rdx
  const wchar_t *v12; // r8
  _WORD *v13; // rax
  __int64 v14; // r9
  signed __int64 v15; // r8
  __int16 v16; // cx
  _WORD *v17; // rcx
  __int64 v19; // rdx
  int matched; // eax
  BOOLEAN v21; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  *a3 = 0;
  ClientToken = (__int64 (__fastcall *)(__int64, __int64, BOOLEAN *))a2->ClientToken;
  v21 = 0;
  if ( !ClientToken
    || ((v19 = *(_QWORD *)&a2->ImpersonationLevel, ClientToken != PiDmCmObjectMatchCallback)
      ? (matched = guard_dispatch_icall_no_overrides(a1, v19, &v21))
      : (matched = PiDmCmObjectMatchCallback(a1, v19, &v21)),
        (v4 = matched, matched >= 0) && v21) )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 2 * v7) );
    ProcessAuditId = (unsigned int)a2->ProcessAuditId;
    v9 = v7 + 1;
    HIDWORD(a2->ProcessAuditId) += v9;
    if ( ProcessAuditId > v9 )
    {
      PrimaryToken = (char *)a2->PrimaryToken;
      v11 = ProcessAuditId;
      v12 = *(const wchar_t **)(a1 + 16);
      if ( !PrimaryToken && ProcessAuditId || ProcessAuditId > 0x7FFFFFFFuLL )
      {
        goto LABEL_25;
      }
      if ( !v12 )
      {
        v12 = &SourceString;
      }
      if ( ProcessAuditId )
      {
        v13 = a2->PrimaryToken;
        v14 = 2147483646 - v11;
        v15 = (char *)v12 - PrimaryToken;
        do
        {
          if ( !(v14 + v11) )
          {
            break;
          }
          v16 = *(_WORD *)((char *)v13 + v15);
          if ( !v16 )
          {
            break;
          }
          *v13++ = v16;
          --v11;
        }
        while ( v11 );
        v17 = v13 - 1;
        if ( v11 )
        {
          v17 = v13;
        }
        *v17 = 0;
        if ( !v11 )
        {
LABEL_25:
          *(_WORD *)PrimaryToken = 0;
        }
      }
      a2->PrimaryToken = (char *)a2->PrimaryToken + 2 * v9;
      LODWORD(a2->ProcessAuditId) -= v9;
    }
  }
  return v4;
}
