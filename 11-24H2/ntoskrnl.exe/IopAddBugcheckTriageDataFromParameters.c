/*
 * XREFs of IopAddBugcheckTriageDataFromParameters
 * Callers:
 *     IopUpdateMinidumpContext
 * Callees:
 *     Feature_14FBugcheckMinidumpDiagnostics__private_IsEnabledDeviceUsageNoInline
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckDirectedTransitionTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckPowerTriageData
 *     IopAddBugcheckTriageCompletionQueue
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageThread
 *     IopAddBugcheckTriageWorkQueue
 *     IopIsAddressRangeValid
 *     memset_0
 *     PnpInitializeTriageBlock
 *     PnpSaveGlobalsToMinidump
 *     PopInternalAddToDumpFile
 */

char __fastcall IopAddBugcheckTriageDataFromParameters(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 MaxDataSize)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v10; // rcx
  unsigned __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // dl
  ULONG *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned int v20; // r8d
  ULONG v22[20]; // [rsp+20h] [rbp-78h] BYREF

  IoAddTriageDumpDataBlock(a2 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  IoAddTriageDumpDataBlock(a3 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  IoAddTriageDumpDataBlock(a4 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  IoAddTriageDumpDataBlock(MaxDataSize & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  if ( a1 == 205 || a1 == 214 )
  {
    IoAddTriageDumpDataBlock((a2 - 4096) & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  }
  IsEnabledDeviceUsageNoInline = Feature_14FBugcheckMinidumpDiagnostics__private_IsEnabledDeviceUsageNoInline();
  if ( !IsEnabledDeviceUsageNoInline && (a1 == 335 || a1 == 348) )
  {
    LOBYTE(IsEnabledDeviceUsageNoInline) = IopIsAddressRangeValid(MaxDataSize, 40LL);
    if ( (_BYTE)IsEnabledDeviceUsageNoInline )
    {
      LOBYTE(IsEnabledDeviceUsageNoInline) = IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x28);
      v10 = *(_QWORD *)(MaxDataSize + 8);
      if ( v10 )
      {
        LOBYTE(IsEnabledDeviceUsageNoInline) = IopAddBugcheckTriageThread(v10);
      }
    }
  }
  if ( a1 != 412 )
  {
    switch ( a1 )
    {
      case 159:
        if ( a2 != 4 )
        {
          if ( a2 == 3 )
          {
            LOBYTE(IsEnabledDeviceUsageNoInline) = IopAddBugcheckPowerTriageData(a3, a4, MaxDataSize);
          }
          else if ( a2 == 5 )
          {
            LOBYTE(IsEnabledDeviceUsageNoInline) = IopAddBugcheckDirectedTransitionTriageData(a3, MaxDataSize);
          }
          return IsEnabledDeviceUsageNoInline;
        }
        LOBYTE(IsEnabledDeviceUsageNoInline) = PnpSaveGlobalsToMinidump();
        if ( !a4 )
        {
          return IsEnabledDeviceUsageNoInline;
        }
        IopAddBugcheckTriageThread(a4);
        LOBYTE(IsEnabledDeviceUsageNoInline) = IopIsAddressRangeValid(MaxDataSize, 40LL);
        if ( !(_BYTE)IsEnabledDeviceUsageNoInline )
        {
          return IsEnabledDeviceUsageNoInline;
        }
        LOBYTE(IsEnabledDeviceUsageNoInline) = 1;
        if ( *(_WORD *)MaxDataSize != 0x8001 )
        {
          return IsEnabledDeviceUsageNoInline;
        }
        IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x28);
        IopAddBugcheckTriageCompletionQueue(*(_QWORD ***)(MaxDataSize + 8));
        LOBYTE(IsEnabledDeviceUsageNoInline) = IopAddBugcheckTriageWorkQueue(*(_QWORD *)(MaxDataSize + 16));
        v13 = *(_QWORD *)(MaxDataSize + 32);
        if ( !v13 )
        {
          return IsEnabledDeviceUsageNoInline;
        }
LABEL_21:
        LOBYTE(IsEnabledDeviceUsageNoInline) = IopAddBugcheckTriageDeviceNode(v13);
        return IsEnabledDeviceUsageNoInline;
      case 469:
        PnpSaveGlobalsToMinidump();
        v14 = a4;
        v15 = 1;
        v16 = (ULONG *)a3;
        break;
      case 160:
        if ( a2 == 1560 )
        {
          v12 = a4;
          goto LABEL_31;
        }
        if ( a2 == 1561 )
        {
          LOBYTE(IsEnabledDeviceUsageNoInline) = IopAddBugcheckTriageDeviceNode(*(_QWORD *)(a3 + 48));
          if ( !MaxDataSize )
          {
            return IsEnabledDeviceUsageNoInline;
          }
          v13 = MaxDataSize;
          goto LABEL_21;
        }
        if ( a2 != 15 )
        {
          LOBYTE(IsEnabledDeviceUsageNoInline) = a2 + 16;
          if ( (unsigned __int64)(a2 - 240) > 1 )
          {
            return IsEnabledDeviceUsageNoInline;
          }
        }
        memset_0(v22, 0, sizeof(v22));
        PnpSaveGlobalsToMinidump();
        PnpInitializeTriageBlock(v22);
        v14 = MaxDataSize;
        v16 = v22;
        v15 = 0;
        break;
      default:
        switch ( a1 )
        {
          case 257:
            if ( a3 )
            {
              return IsEnabledDeviceUsageNoInline;
            }
            LOBYTE(IsEnabledDeviceUsageNoInline) = IopIsAddressRangeValid(a4, 52992LL);
            if ( !(_BYTE)IsEnabledDeviceUsageNoInline )
            {
              return IsEnabledDeviceUsageNoInline;
            }
            IoAddTriageDumpDataBlock(a4, (PVOID)0xCF00);
            IoAddTriageDumpDataBlock(*(_QWORD *)(a4 + 36800), (PVOID)0x4D0);
            v17 = *(_QWORD *)(a4 + 8);
            if ( IopIsAddressRangeValid(v17, 1944LL) )
            {
              IopAddBugcheckTriageThread(v17);
            }
            v18 = 0x2000LL;
            v19 = (*(_QWORD *)(*(_QWORD *)(a4 + 36800) + 152LL) - 4096LL) & 0xFFFFFFFFFFFFF000uLL;
            break;
          case 416:
            IopAddBugcheckTriageThread(a4);
            LOBYTE(IsEnabledDeviceUsageNoInline) = PopInternalAddToDumpFile(0LL, 0, 0LL);
            return IsEnabledDeviceUsageNoInline;
          case 292:
            LOBYTE(IsEnabledDeviceUsageNoInline) = IopIsAddressRangeValid(a3, 128LL);
            if ( !(_BYTE)IsEnabledDeviceUsageNoInline )
            {
              return IsEnabledDeviceUsageNoInline;
            }
            v20 = *(_DWORD *)(a3 + 20);
            v18 = 72 * (unsigned int)*(unsigned __int16 *)(a3 + 10) + 128;
            v19 = a3;
            if ( v20 >= (unsigned int)v18 )
            {
              v18 = v20;
            }
            break;
          default:
            return IsEnabledDeviceUsageNoInline;
        }
        LOBYTE(IsEnabledDeviceUsageNoInline) = IoAddTriageDumpDataBlock(v19, (PVOID)v18);
        return IsEnabledDeviceUsageNoInline;
    }
    LOBYTE(IsEnabledDeviceUsageNoInline) = IopAddBugcheckPnpWatchdogTriageData((__int64)v16, v15, v14);
    return IsEnabledDeviceUsageNoInline;
  }
  if ( a3 )
  {
    v11 = a2 - 16;
    if ( v11 <= 0x40 && (v11 & 0xF) == 0 )
    {
      v12 = a3;
LABEL_31:
      LOBYTE(IsEnabledDeviceUsageNoInline) = IopAddBugcheckTriageThread(v12);
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
