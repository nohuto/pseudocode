/*
 * XREFs of WheapPfaMemoryCheck
 * Callers:
 *     WheapPredictiveFailureAnalysis
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     MmGetPageBadStatus
 *     WheaAttemptPhysicalPageOffline
 *     WheapExecuteRowFailureCheck
 *     WheapPfaLogPageMonitorRemoval
 *     WheapPfaRetireExpiredMemoryEntries
 */

void __fastcall WheapPfaMemoryCheck(unsigned __int64 a1, __int64 a2, _WHEA_RECOVERY_CONTEXT *a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  PVOID *Pool2; // rbx
  unsigned int v10; // ecx
  _QWORD *v11; // rax
  PVOID *v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  unsigned int v15; // ecx
  _QWORD *v16; // rax
  unsigned __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = a1;
  if ( !*(_BYTE *)off_140E09668 && (*(_BYTE *)a2 & 2) != 0 )
  {
    v4 = *(_QWORD *)(a2 + 16);
    v17 = v4;
    if ( !(unsigned int)MmGetPageBadStatus(&v17) )
    {
      v5 = v4 >> 12;
      WheapPfaRetireExpiredMemoryEntries(*(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart);
      if ( !WheapExecuteRowFailureCheck(v5, v6, v7, v8, a3) )
      {
        Pool2 = (PVOID *)WheapPfaList;
        v10 = 0;
        while ( Pool2 != &WheapPfaList )
        {
          v11 = *Pool2;
          if ( Pool2[5] == (PVOID)v5 )
          {
            if ( (PVOID *)v11[1] == Pool2 )
            {
              v12 = (PVOID *)Pool2[1];
              if ( *v12 == Pool2 )
              {
                *v12 = v11;
                v11[1] = v12;
                goto LABEL_19;
              }
            }
LABEL_23:
            __fastfail(3u);
          }
          ++v10;
          Pool2 = (PVOID *)*Pool2;
        }
        if ( v10 >= *(_DWORD *)off_140E09688 )
        {
          Pool2 = (PVOID *)qword_140EEFCA0;
          v13 = *(_QWORD *)qword_140EEFCA0;
          if ( *(_QWORD *)(*(_QWORD *)qword_140EEFCA0 + 8LL) != qword_140EEFCA0 )
          {
            goto LABEL_23;
          }
          v14 = *(_QWORD **)(qword_140EEFCA0 + 8);
          if ( *v14 != qword_140EEFCA0 )
          {
            goto LABEL_23;
          }
          *v14 = v13;
          *(_QWORD *)(v13 + 8) = v14;
          WheapPfaLogPageMonitorRemoval((__int64)Pool2, 3, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
        }
        else
        {
          Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x30uLL, 'aehW');
          if ( !Pool2 )
          {
            return;
          }
        }
        *Pool2 = 0LL;
        Pool2[1] = 0LL;
        *(_DWORD *)((char *)Pool2 + 18) = 0;
        *((_WORD *)Pool2 + 11) = 0;
        *((_WORD *)Pool2 + 8) = 0;
        Pool2[3] = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
        Pool2[5] = (PVOID)v5;
LABEL_19:
        v15 = (unsigned __int16)++*((_WORD *)Pool2 + 8);
        Pool2[4] = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
        if ( v15 >= *(_DWORD *)off_140E096A8 )
        {
          WheapPfaLogPageMonitorRemoval((__int64)Pool2, 1, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
          WheaAttemptPhysicalPageOffline(v5, 0, 0, 0, (__int64)a3);
          ExFreePoolWithTag(Pool2, 'aehW');
        }
        else
        {
          v16 = WheapPfaList;
          if ( *((PVOID **)WheapPfaList + 1) != &WheapPfaList )
          {
            goto LABEL_23;
          }
          *Pool2 = WheapPfaList;
          Pool2[1] = &WheapPfaList;
          v16[1] = Pool2;
          WheapPfaList = Pool2;
        }
      }
    }
  }
}
