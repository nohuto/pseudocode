/*
 * XREFs of SepTryAddUniqueAuditPrivilege
 * Callers:
 *     SepAdjustPrivileges
 * Callees:
 *     <none>
 */

char __fastcall SepTryAddUniqueAuditPrivilege(__int64 a1, _DWORD *a2, _DWORD *a3)
{
  __int64 v3; // r10
  __int64 v4; // r9
  int v7; // eax
  __int64 v8; // rcx

  v3 = (unsigned int)*a2;
  v4 = 0LL;
  if ( (_DWORD)v3 )
  {
    while ( *(_DWORD *)(a1 + 12 * v4) != *a3 )
    {
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 >= (unsigned int)v3 )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    if ( (unsigned int)v3 >= 0x25 )
    {
      return 0;
    }
    v7 = a3[2];
    v8 = 3 * v3;
    *(_QWORD *)(a1 + 4 * v8) = *(_QWORD *)a3;
    *(_DWORD *)(a1 + 4 * v8 + 8) = v7;
    *a2 = v3 + 1;
  }
  return 1;
}
