/*
 * XREFs of PiDqQueryEvaluateFilter
 * Callers:
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryEnumObject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FilterEvalImpliedAnd
 *     FilterEvalStrict
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     ZwClose
 */

__int64 __fastcall PiDqQueryEvaluateFilter(struct _SECURITY_SUBJECT_CONTEXT *a1, __int64 a2, bool *a3)
{
  unsigned int *ProcessAuditId; // rax
  PVOID **v6; // rdi
  PVOID *Pool2; // r14
  _DWORD *v9; // rax
  unsigned int v10; // r8d
  _DWORD *v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  PVOID *v14; // rdi
  __int64 v15; // rsi
  void *v16; // rcx
  HANDLE Handle[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h]
  __int128 v20; // [rsp+50h] [rbp-10h]
  int v21; // [rsp+90h] [rbp+30h] BYREF
  PVOID P; // [rsp+A0h] [rbp+40h] BYREF

  ProcessAuditId = (unsigned int *)a1->ProcessAuditId;
  v21 = 0;
  v6 = 0LL;
  *(_OWORD *)Handle = 0LL;
  *a3 = 0;
  v19 = 0LL;
  P = 0LL;
  v20 = 0LL;
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_PAGED, 48LL * ProcessAuditId[20], 'XpnP');
  if ( Pool2 )
  {
    LODWORD(Handle[1]) = *((_DWORD *)a1->ProcessAuditId + 20);
    *(_QWORD *)&v19 = Pool2;
    *(_QWORD *)&v20 = a2;
    *((_QWORD *)&v20 + 1) = a1;
    PiPnpRtlBeginOperation((__int64 **)&P);
    v9 = a1->ProcessAuditId;
    v10 = v9[20];
    v11 = (_DWORD *)*((_QWORD *)v9 + 11);
    if ( v10 )
    {
      if ( (*v11 & 0xFF00000) != 0 )
      {
        v12 = FilterEvalStrict((int)PiDqPropertyCallback, (__int64)Handle, v10, v11, &v21);
      }
      else
      {
        v12 = FilterEvalImpliedAnd(PiDqPropertyCallback, (__int64)Handle, v10, (__int64)v11, &v21);
      }
      v13 = v12;
      if ( v12 >= 0 )
      {
        *a3 = v21 != 0;
      }
    }
    else
    {
      v13 = -1073741811;
    }
    if ( DWORD2(v19) )
    {
      v14 = Pool2 + 5;
      v15 = DWORD2(v19);
      do
      {
        v16 = *(v14 - 2);
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 'XpnP');
        }
        if ( *v14 )
        {
          ExFreePoolWithTag(*v14, 'XpnP');
        }
        v14 += 6;
        --v15;
      }
      while ( v15 );
    }
    ExFreePoolWithTag(Pool2, 'XpnP');
    v6 = (PVOID **)P;
  }
  else
  {
    v13 = -1073741670;
  }
  if ( (unsigned __int64)Handle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    ZwClose(Handle[0]);
  }
  if ( v6 )
  {
    PiPnpRtlEndOperation(v6);
  }
  return v13;
}
