/*
 * XREFs of IopUpdateMinidumpContext
 * Callers:
 *     IopAddMiniDumpPagesToPartialKernelDump
 *     IopCollectTriageDumpData
 *     IopWriteCapsuleTriageDumpToFirmware
 * Callees:
 *     Feature_Servicing_WatchdogMinidumpDiagnosability__private_IsEnabledDeviceUsageNoInline
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageDataFromParameters
 *     IopGetMaxValidMemorySize
 *     IopIsAddressRangeValid
 *     IopUpdateMinidumpContextForWatchdogViolation
 *     KeGetPrcb
 */

char __fastcall IopUpdateMinidumpContext(
        int a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _KTHREAD *a7,
        char a8,
        char a9)
{
  struct _KPRCB *CurrentPrcb; // r15
  __int64 v10; // r14
  __int64 v12; // rbp
  int v13; // esi
  __int64 v14; // rdi
  char *v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned int v17; // edx
  unsigned int MaxValidMemorySize; // eax
  __int64 v19; // r12
  char *IsrStack; // rdx
  unsigned int v21; // edx
  unsigned int v22; // eax
  __int64 v23; // rdx
  char *v24; // rsi
  unsigned __int64 *v25; // rbp
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rbp
  unsigned int v28; // esi
  unsigned int v29; // eax
  __int64 Prcb; // rbp
  _QWORD *v31; // r14
  _QWORD *i; // rsi
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 DpcLog; // rcx
  void *DpcLogBufferSize; // rdx
  PVOID *j; // rbx
  _OWORD *v38; // rax
  __int64 v39; // rcx
  __int128 v40; // xmm1
  int v42; // [rsp+20h] [rbp-48h]
  char v46; // [rsp+A8h] [rbp+40h]

  CurrentPrcb = KeGetCurrentPrcb();
  v46 = 0;
  v10 = a4;
  v12 = a2;
  v13 = a1;
  if ( a1 != 126 )
  {
    if ( a1 == 127 )
    {
      v14 = (__int64)a6;
      if ( a2 == 8 )
      {
        a6[20] = a3[43];
        a6[31] = a3[45];
        a6[19] = a3[48];
      }
      goto LABEL_5;
    }
LABEL_8:
    v14 = (__int64)a6;
    goto LABEL_9;
  }
  if ( !a5 )
  {
    goto LABEL_8;
  }
  v14 = a5;
LABEL_5:
  v46 = 1;
LABEL_9:
  v15 = (char *)KeGetPcr()->Prcb.DpcStack + 80;
  v16 = *(_QWORD *)(v14 + 152);
  if ( (unsigned __int64)&v15[-(unsigned int)KeKernelStackSize] <= v16 && v16 < (unsigned __int64)v15 )
  {
    if ( (unsigned __int64)&v15[-v16] >= 0x7FFF )
    {
      v17 = 0x7FFF;
    }
    else
    {
      v17 = (_DWORD)v15 - v16;
    }
    MaxValidMemorySize = IopGetMaxValidMemorySize(*(_QWORD *)(v14 + 152), v17);
    IoAddTriageDumpDataBlock(v16, (PVOID)MaxValidMemorySize);
  }
  v19 = 2LL;
  if ( CurrentPrcb->DebuggerSavedIRQL > 2u )
  {
    IsrStack = (char *)KeGetPcr()->Prcb.IsrStack;
    if ( (unsigned __int64)&IsrStack[-(unsigned int)KeIsrStackSize] <= v16 && v16 < (unsigned __int64)IsrStack )
    {
      if ( (unsigned __int64)&IsrStack[-v16] >= 0x7FFF )
      {
        v21 = 0x7FFF;
      }
      else
      {
        v21 = (_DWORD)IsrStack - v16;
      }
      v22 = IopGetMaxValidMemorySize(v16, v21);
      IoAddTriageDumpDataBlock(v16, (PVOID)v22);
    }
  }
  if ( (unsigned int)Feature_Servicing_WatchdogMinidumpDiagnosability__private_IsEnabledDeviceUsageNoInline() )
  {
    IopUpdateMinidumpContextForWatchdogViolation(v13, v23, (__int64)a3, v10, v42, (__int64)CurrentPrcb);
  }
  else
  {
    if ( v13 == 307 )
    {
      if ( (KeGetPcr()->Prcb.DpcRequestSummary & 1) != 0 && a7 != CurrentPrcb->IdleThread )
      {
        v24 = (char *)KeGetPcr()->Prcb.DpcStack + 80;
        v25 = (unsigned __int64 *)((char *)KeGetPcr()->Prcb.IsrStack - 8);
        v26 = (unsigned __int64)&v24[-(unsigned int)KeKernelStackSize];
        if ( IopIsAddressRangeValid((__int64)v25, 8LL) )
        {
          v27 = *v25;
          if ( IopIsAddressRangeValid(v27, 8LL) )
          {
            if ( v26 <= v27 && v27 < (unsigned __int64)v24 )
            {
              v26 = v27;
            }
          }
        }
        if ( (unsigned __int64)&v24[-v26] >= 0x7FFF )
        {
          v28 = 0x7FFF;
        }
        else
        {
          v28 = (_DWORD)v24 - v26;
        }
        v29 = IopGetMaxValidMemorySize(v26, v28);
        IoAddTriageDumpDataBlock(v26, (PVOID)v29);
      }
      Prcb = KeGetPrcb(a7->NextProcessor);
      v31 = (_QWORD *)(Prcb + 14400);
      do
      {
        for ( i = (_QWORD *)*v31; i; i = (_QWORD *)*i )
        {
          IoAddTriageDumpDataBlock((__int64)(i - 1), (PVOID)0x40);
          v33 = i[6];
          if ( v33 != 1 )
          {
            IoAddTriageDumpDataBlock(v33, (PVOID)0x60);
          }
        }
        v31 += 6;
        --v19;
      }
      while ( v19 );
      v34 = *(_QWORD *)(Prcb + 36520);
      if ( v34 && v34 != *(_QWORD *)(Prcb + 36528) )
      {
        IoAddTriageDumpDataBlock(v34, (PVOID)*(unsigned int *)(Prcb + 14556));
      }
      v13 = a1;
      v12 = a2;
      v10 = a4;
    }
    DpcLog = (__int64)CurrentPrcb->DpcLog;
    if ( DpcLog )
    {
      DpcLogBufferSize = (void *)CurrentPrcb->DpcLogBufferSize;
      if ( (_DWORD)DpcLogBufferSize )
      {
        IoAddTriageDumpDataBlock(DpcLog, DpcLogBufferSize);
      }
    }
  }
  for ( j = (PVOID *)PopThermal; j != &PopThermal; j = (PVOID *)*j )
  {
    IoAddTriageDumpDataBlock((__int64)j, (PVOID)0x420);
  }
  LOBYTE(v38) = IopAddBugcheckTriageDataFromParameters(v13, v12, (__int64)a3, v10, a5);
  if ( v46 )
  {
    LOBYTE(v38) = CrashdmpDumpBlock;
    if ( CrashdmpDumpBlock )
    {
      if ( a9 )
      {
        *(_DWORD *)(CrashdmpDumpBlock + 24) |= 0x10000000u;
        v39 = 9LL;
        v38 = (_OWORD *)(CrashdmpDumpBlock + 64);
        do
        {
          *v38 = *(_OWORD *)v14;
          v38[1] = *(_OWORD *)(v14 + 16);
          v38[2] = *(_OWORD *)(v14 + 32);
          v38[3] = *(_OWORD *)(v14 + 48);
          v38[4] = *(_OWORD *)(v14 + 64);
          v38[5] = *(_OWORD *)(v14 + 80);
          v38[6] = *(_OWORD *)(v14 + 96);
          v38 += 8;
          v40 = *(_OWORD *)(v14 + 112);
          v14 += 128LL;
          *(v38 - 1) = v40;
          --v39;
        }
        while ( v39 );
        *v38 = *(_OWORD *)v14;
        v38[1] = *(_OWORD *)(v14 + 16);
        v38[2] = *(_OWORD *)(v14 + 32);
        v38[3] = *(_OWORD *)(v14 + 48);
        v38[4] = *(_OWORD *)(v14 + 64);
      }
    }
  }
  return (char)v38;
}
