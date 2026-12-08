/*
 * XREFs of IopUpdateMinidumpContextForWatchdogViolation
 * Callers:
 *     IopUpdateMinidumpContext
 * Callees:
 *     __security_check_cookie
 *     IoAddTriageDumpDataBlock
 *     IopAddMinidumpPrcbForWatchdogViolation
 *     IopAddTriageDumpDataBlockToArray
 *     IopIsAddressRangeValid
 *     KeGetPrcb
 *     memset_0
 */

void __fastcall IopUpdateMinidumpContextForWatchdogViolation(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        struct _KPRCB *a6)
{
  __int64 v9; // r12
  void *DpcLog; // rcx
  void *DpcLogBufferSize; // rdx
  unsigned __int64 v12; // r8
  SIZE_T v13; // r9
  __int64 v14; // r14
  __int64 Prcb; // rax
  unsigned int i; // esi
  struct _KPRCB *v17; // rax
  struct _KPRCB *v18; // rbx
  unsigned __int64 NextTickDueTime; // rcx
  __int64 v20; // rax
  unsigned int v21; // eax
  unsigned __int64 *v22; // rcx
  unsigned int j; // eax
  __int64 v24; // rbx
  unsigned __int64 *v25; // rsi
  __int64 v26; // r14
  unsigned int Number; // edi
  unsigned int v28; // r15d
  unsigned int v29; // r14d
  struct _KPRCB **v30; // rsi
  __int64 v31; // r12
  struct _KPRCB *v32; // rbx
  unsigned int v33; // eax
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r13
  __int64 v35; // r8
  SIZE_T v36; // r9
  unsigned int v37; // eax
  unsigned __int16 *v38; // r13
  unsigned int v39; // ebx
  __int64 v40; // r8
  SIZE_T v41; // r9
  __int64 v42; // r8
  SIZE_T v43; // r9
  __int64 v44; // r8
  SIZE_T v45; // r9
  __int64 v46; // r8
  SIZE_T v47; // r9
  __int64 v48; // r8
  SIZE_T v49; // r9
  __int64 v50; // r8
  SIZE_T v51; // r9
  __int64 v52; // r8
  SIZE_T v53; // r9
  __int64 v54; // r8
  SIZE_T v55; // r9
  struct _KPRCB *v56; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v57; // [rsp+28h] [rbp-D8h]
  __int64 v58; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v59; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v60; // [rsp+160h] [rbp+60h]
  unsigned int v61; // [rsp+164h] [rbp+64h]
  unsigned __int64 v62; // [rsp+168h] [rbp+68h]

  v9 = 0LL;
  if ( a1 == 307 || a1 == 257 || a1 == 458 )
  {
    memset_0(&v58, 0, 0x134uLL);
    v57 = -1LL;
    v14 = 1LL;
    v60 = 1;
    v61 = 1;
    v62 = 0LL;
    v56 = a6;
    if ( a6->Number )
    {
      Prcb = KeGetPrcb(0);
      v59 = -1LL;
      v58 = Prcb;
      v60 = 2;
      v14 = 2LL;
      v61 = 2;
    }
    if ( a1 == 257 && !a3 )
    {
      v9 = a4;
      if ( IopIsAddressRangeValid(a4, 52992LL) )
      {
        if ( *(_DWORD *)(a4 + 36) )
        {
          *(&v56 + 2 * v14) = (struct _KPRCB *)a4;
          *(&v57 + 2 * v60++) = -1LL;
          ++v61;
        }
      }
    }
    for ( i = 1; i < (unsigned int)KeNumberProcessors_0; ++i )
    {
      v17 = (struct _KPRCB *)KeGetPrcb(i);
      v18 = v17;
      if ( v17 != a6 && v17 != (struct _KPRCB *)v9 && IopIsAddressRangeValid((__int64)v17, 52992LL) )
      {
        v12 = KeMaximumIncrement * (__int64)v18->DpcWatchdogCount + KeMaximumIncrement;
        NextTickDueTime = v18->ClockTimerState.NextTickDueTime;
        if ( v18->DpcTimeCount )
        {
          v12 = KeMaximumIncrement * (__int64)v18->DpcWatchdogCount;
        }
        if ( NextTickDueTime < *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - NextTickDueTime > v12 )
        {
          v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - NextTickDueTime;
        }
        if ( v12 > v62 )
        {
          v20 = 2LL * v61;
          *(&v57 + v20) = v12;
          *(&v56 + v20) = v18;
          v21 = v60 + 1;
          v62 = v12;
          v60 = v21;
          if ( v21 >= 0x14 )
          {
            v60 = 20;
            v22 = (unsigned __int64 *)&v59;
            for ( j = 1; j < 0x14; ++j )
            {
              if ( *v22 < v12 )
              {
                v12 = *v22;
                v62 = *v22;
                v61 = j;
              }
              v22 += 2;
            }
          }
          else
          {
            v62 = 0LL;
            v61 = v21;
          }
        }
      }
    }
    v24 = v60;
    if ( v60 )
    {
      v25 = (unsigned __int64 *)&v56;
      v26 = v60;
      do
      {
        IopAddMinidumpPrcbForWatchdogViolation(*v25, (__int64)a6, v12, v13);
        v25 += 2;
        --v26;
      }
      while ( v26 );
    }
    if ( (unsigned int)v24 > 1 )
    {
      Number = a6->Number;
      v28 = 0;
      v29 = 0;
      v30 = &v56;
      v31 = v24;
      do
      {
        v32 = *v30;
        v33 = (*v30)->Number;
        SchedulerSubNode = (*v30)->SchedulerSubNode;
        if ( v33 <= Number )
        {
          v33 = Number;
        }
        Number = v33;
        if ( IopIsAddressRangeValid((__int64)(*v30)->SchedulerSubNode, 768LL) )
        {
          v37 = SchedulerSubNode->Affinity.Reserved[1];
          if ( v37 <= v29 )
          {
            v37 = v29;
          }
          v29 = v37;
          IopAddTriageDumpDataBlockToArray((ULONG)SchedulerSubNode, (PVOID)0x300, v35, v36);
          v38 = (unsigned __int16 *)*((_QWORD *)&KeNodeBlock + v32->SchedulerSubNode->Affinity.Reserved[0]);
          if ( IopIsAddressRangeValid((__int64)v38, 824LL) )
          {
            v39 = *v38;
            IopAddTriageDumpDataBlockToArray((ULONG)v38, (PVOID)0x338, v35, v36);
            if ( v39 <= v28 )
            {
              v39 = v28;
            }
            v28 = v39;
          }
        }
        v30 += 2;
        --v31;
      }
      while ( v31 );
      IopAddTriageDumpDataBlockToArray((ULONG)&KiProcessorBlock, (PVOID)(8 * Number + 8), v35, v36);
      IopAddTriageDumpDataBlockToArray((ULONG)&KeNumberProcessors_0, (PVOID)4, v40, v41);
      IopAddTriageDumpDataBlockToArray((ULONG)&KeActiveProcessors, (PVOID)0x108, v42, v43);
      IopAddTriageDumpDataBlockToArray((ULONG)&KiActiveGroups, (PVOID)2, v44, v45);
      IopAddTriageDumpDataBlockToArray((ULONG)&KeNumberNodes, (PVOID)4, v46, v47);
      IopAddTriageDumpDataBlockToArray((ULONG)&KeNodeBlock, (PVOID)(8 * v28 + 8), v48, v49);
      IopAddTriageDumpDataBlockToArray((ULONG)&KiSubNodeCount, (PVOID)4, v50, v51);
      IopAddTriageDumpDataBlockToArray((ULONG)&KiSubNodes, (PVOID)8, v52, v53);
      IopAddTriageDumpDataBlockToArray(KiSubNodes, (PVOID)(8 * v29 + 8), v54, v55);
    }
  }
  else
  {
    DpcLog = a6->DpcLog;
    if ( DpcLog )
    {
      DpcLogBufferSize = (void *)a6->DpcLogBufferSize;
      if ( (_DWORD)DpcLogBufferSize )
      {
        IoAddTriageDumpDataBlock((__int64)DpcLog, DpcLogBufferSize);
      }
    }
  }
}
