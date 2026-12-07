/*
 * XREFs of ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmStDirectReadComplete@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@K@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     SmAcquireReleaseCharges
 *     SmpFpReleaseResource
 *     SmpFpWaitForResource
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStReadThread(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rbp
  __int64 v4; // rdi
  PSLIST_ENTRY Context; // r12
  NTSTATUS v6; // eax
  unsigned __int64 *v7; // rbx
  KIRQL v8; // al
  __int64 *v9; // rdx
  __int64 *v10; // rsi
  __int64 v11; // r15
  int Issue; // eax
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)a1 + 7336LL;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 7584LL) + 3000LL;
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 12);
  Context = ST_STORE<SM_TRAITS>::StAcquireReadContext(v1, 0);
  *(_DWORD *)(a1 + 32) = Context == 0LL ? 0xC000009A : 0;
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  if ( Context )
  {
    Object[0] = (PVOID)(v1 + 7368);
    Object[1] = (PVOID)(v1 + 7344);
    do
    {
      while ( 1 )
      {
        v6 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
        if ( v6 )
        {
          break;
        }
        KeResetEvent((PRKEVENT)Object[0]);
        v7 = (unsigned __int64 *)(v1 + 7392);
        while ( 1 )
        {
          v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 7408));
          v9 = *(__int64 **)(v3 + 64);
          if ( v9 == (__int64 *)v7 )
          {
            v10 = 0LL;
          }
          else
          {
            v10 = (__int64 *)*v7;
            *v7 = *(_QWORD *)*v7 & 0xFFFFFFFFFFFFFFF8uLL;
            if ( v10 == v9 )
            {
              *v7 = 0LL;
              *(_QWORD *)(v3 + 64) = v3 + 56;
            }
            else
            {
              *v9 = *v9 & 7 | (8 * ((unsigned __int64)*v9 >> 3) - 8);
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 7408), v8);
          if ( !v10 )
          {
            break;
          }
          if ( (unsigned int)SmAcquireReleaseCharges(
                               *(_QWORD *)(v4 + 32),
                               (unsigned __int64)*(unsigned __int16 *)(v4 + 102) << 12,
                               1,
                               0) )
          {
            v11 = -8LL;
          }
          else
          {
            v11 = SmpFpWaitForResource((PEX_SPIN_LOCK)v4, 3, (struct _KTHREAD *)(v1 + 7336));
          }
          Issue = SMKM_STORE<SM_TRAITS>::SmStDirectReadIssue(v1, (__int64)v10, (__int64)Context);
          SMKM_STORE<SM_TRAITS>::SmStDirectReadComplete(v1, (__int64)v10, Issue);
          if ( *(_QWORD *)(v4 + 112) == v3 && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)v4, 3, v11) )
          {
            if ( !*(_BYTE *)(v4 + 94) )
            {
              _InterlockedExchange64((volatile __int64 *)(v4 + 112), 0LL);
              KeSetEvent((PRKEVENT)(v4 + 8), 0, 0);
            }
          }
          else
          {
            SmAcquireReleaseCharges(*(_QWORD *)(v4 + 32), (unsigned __int64)*(unsigned __int16 *)(v4 + 102) << 12, 1, 1);
          }
        }
      }
    }
    while ( v6 != STATUS_WAIT_1 );
    ST_STORE<SM_TRAITS>::StReleaseReadContext(v1, (__int64)Context);
  }
}
