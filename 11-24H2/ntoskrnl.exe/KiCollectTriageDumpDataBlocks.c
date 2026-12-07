/*
 * XREFs of KiCollectTriageDumpDataBlocks
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     Feature_14FBugcheckMinidumpDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageThread
 *     KiCollectFullProcessName
 *     KiIsAddressRangeValid
 *     KiMarkBugCheckRegions
 *     KiSaveCurrentEtwTraceBuffer
 *     MmIsAddressValidEx
 *     PopInternalAddToDumpFile
 *     PsGetCurrentServerSiloGlobals
 */

char __fastcall KiCollectTriageDumpDataBlocks(int a1, char a2)
{
  int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  PVOID v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rbx
  _QWORD *CurrentServerSiloGlobals; // rax
  struct _KTHREAD *CurrentThread; // rdi
  _QWORD *v13; // rbx
  _KPROCESS *Process; // rdi
  struct _KTHREAD *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  unsigned int v18; // ebx
  int IsEnabledDeviceUsageNoInline; // eax

  KiCollectFullProcessName((__int64)KeGetCurrentThread()->ApcState.Process);
  IoAddTriageDumpDataBlock((__int64)&KiBugCheckDriver, (PVOID)8);
  IoAddTriageDumpDataBlock((__int64)&KiBugCheckDriverOffset, (PVOID)4);
  if ( *(_QWORD *)&KiBugCheckDriver )
  {
    IoAddTriageDumpDataBlock(*(__int64 *)&KiBugCheckDriver, (PVOID)0x10);
    IoAddTriageDumpDataBlock(
      *(_QWORD *)(*(_QWORD *)&KiBugCheckDriver + 8LL),
      (PVOID)*(unsigned __int16 *)(*(_QWORD *)&KiBugCheckDriver + 2LL));
  }
  if ( !a2 )
  {
    KiSaveCurrentEtwTraceBuffer();
  }
  IoAddTriageDumpDataBlock((__int64)&KseEngine, (PVOID)0x60);
  v4 = a1 - 239;
  if ( v4 )
  {
    v5 = v4 - 26;
    if ( v5 )
    {
      v6 = v5 - 70;
      if ( v6 )
      {
        v7 = v6 - 60;
        if ( v7 )
        {
          if ( v7 != 96 )
          {
            goto LABEL_33;
          }
LABEL_21:
          IoAddTriageDumpDataBlock((__int64)&KeSwapProcessOrStackThread, (PVOID)8);
          IopAddBugcheckTriageThread(*(__int64 *)&KeSwapProcessOrStackThread);
          goto LABEL_33;
        }
        if ( qword_140F47928 == 396 )
        {
          if ( KdpBreakpointChangeCount )
          {
            IoAddTriageDumpDataBlock((__int64)&KdpBreakpointChangeCount, (PVOID)4);
          }
          IoAddTriageDumpDataBlock((__int64)&VslpTraceLog, (PVOID)0xA08);
          if ( VslpHotpatchLog )
          {
            IoAddTriageDumpDataBlock((__int64)&VslpHotpatchLog, (PVOID)8);
            IoAddTriageDumpDataBlock(VslpHotpatchLog, (PVOID)0x50008);
          }
        }
        if ( a2 && PspIumLogBuffer )
        {
          IoAddTriageDumpDataBlock((__int64)&PspIumLogBuffer, (PVOID)8);
          v8 = PspIumLogBuffer;
          v9 = 0x2000LL;
LABEL_32:
          IoAddTriageDumpDataBlock((__int64)v8, (PVOID)v9);
        }
      }
      else if ( qword_140F47928 == 4 || qword_140F47928 == 100 )
      {
        goto LABEL_21;
      }
    }
    else
    {
      KiMarkBugCheckRegions(qword_140F47928, qword_140F47930, qword_140F47938, qword_140F47940);
      if ( qword_140F47940 == 47 )
      {
        v10 = qword_140F47938;
        if ( MmIsAddressValidEx(qword_140F47938 + 1288, 0LL) )
        {
          v8 = *(PVOID *)(v10 + 1288);
          v9 = 4096LL;
          goto LABEL_32;
        }
      }
    }
  }
  else
  {
    PopInternalAddToDumpFile(0LL, 0, 0LL);
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    CurrentThread = KeGetCurrentThread();
    v13 = CurrentServerSiloGlobals;
    if ( CurrentThread->ApcStateIndex == 1 )
    {
      Process = CurrentThread->SavedApcState.Process;
      if ( Process )
      {
        if ( Process != KeGetCurrentThread()->ApcState.Process )
        {
          IoAddTriageDumpDataBlock((__int64)Process, (PVOID)0x840);
          KiCollectFullProcessName((__int64)Process);
        }
      }
    }
    if ( *((_DWORD *)v13 + 342) )
    {
      IoAddTriageDumpDataBlock((__int64)(v13 + 171), (PVOID)0x30);
      if ( *((_WORD *)v13 + 692) )
      {
        v8 = (PVOID)v13[174];
        v9 = *((unsigned __int16 *)v13 + 692);
        goto LABEL_32;
      }
    }
  }
LABEL_33:
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v15 = KeGetCurrentThread();
    v16 = (__int64)v15->KernelShadowStackBase - 4096;
    v17 = (v15->KernelShadowStackLimit.AllFields & 0xFFFFFFFFFFFFF000uLL) + 4096;
    if ( (unsigned __int64)(v16 - v17) >= 0x1000 )
    {
      v18 = 4096;
    }
    else
    {
      v18 = v16 - v17;
    }
    if ( KiIsAddressRangeValid(v17, v18) )
    {
      IoAddTriageDumpDataBlock(v17, (PVOID)v18);
    }
    IoAddTriageDumpDataBlock((__int64)&KeKernelCetWrssEnabledScenarios, (PVOID)1);
    IoAddTriageDumpDataBlock((__int64)&KiKernelCetLogging, (PVOID)0x120);
  }
  IoAddTriageDumpDataBlock((__int64)&KiKernelCetEnabled, (PVOID)1);
  IoAddTriageDumpDataBlock((__int64)&KiKernelCetAuditModeEnabled, (PVOID)1);
  IsEnabledDeviceUsageNoInline = Feature_14FBugcheckMinidumpDiagnostics__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    LOBYTE(IsEnabledDeviceUsageNoInline) = IoAddTriageDumpDataBlock(0xFFFFF78000000000uLL, (PVOID)0x3D8);
  }
  return IsEnabledDeviceUsageNoInline;
}
