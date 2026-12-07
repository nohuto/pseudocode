/*
 * XREFs of IopAddBugcheckTriageDataFromParameters
 * Callers:
 *     IopUpdateMinidumpContext
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckDirectedTransitionTriageData
 *     IopAddBugcheckPnpTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckPowerTriageData
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageThread
 *     IopIsAddressRangeValid
 *     memset_0
 *     PnpInitializeTriageBlock
 *     PnpSaveGlobalsToMinidump
 *     PopInternalAddToDumpFile
 */

char __fastcall IopAddBugcheckTriageDataFromParameters(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char result; // al
  unsigned __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // dl
  ULONG *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned int v18; // r8d
  ULONG MaxDataSize[20]; // [rsp+20h] [rbp-68h] BYREF

  IoAddTriageDumpDataBlock(a2 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  IoAddTriageDumpDataBlock(a3 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  IoAddTriageDumpDataBlock(a4 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  result = IoAddTriageDumpDataBlock(a5 & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  if ( a1 == 205 || a1 == 214 )
  {
    result = IoAddTriageDumpDataBlock((a2 - 4096) & 0xFFFFFFFFFFFFF000uLL, (PVOID)0x1000);
  }
  switch ( a1 )
  {
    case 412:
      if ( a3 )
      {
        v10 = a2 - 16;
        if ( v10 <= 0x40 && (v10 & 0xF) == 0 )
        {
          v11 = a3;
          return IopAddBugcheckTriageThread(v11);
        }
      }
      return result;
    case 159:
      switch ( a2 )
      {
        case 4LL:
          result = PnpSaveGlobalsToMinidump();
          if ( a4 )
          {
            return IopAddBugcheckPnpTriageData(a4, a5);
          }
          break;
        case 3LL:
          return IopAddBugcheckPowerTriageData(a3, a4, a5);
        case 5LL:
          return IopAddBugcheckDirectedTransitionTriageData(a3, a5);
      }
      return result;
    case 469:
      PnpSaveGlobalsToMinidump();
      v12 = a4;
      v13 = 1;
      v14 = (ULONG *)a3;
      return IopAddBugcheckPnpWatchdogTriageData((__int64)v14, v13, v12);
    case 160:
      if ( a2 == 1560 )
      {
        v11 = a4;
        return IopAddBugcheckTriageThread(v11);
      }
      if ( a2 == 1561 )
      {
        result = IopAddBugcheckTriageDeviceNode(*(_QWORD *)(a3 + 48));
        if ( a5 )
        {
          return IopAddBugcheckTriageDeviceNode(a5);
        }
        return result;
      }
      if ( a2 != 15 )
      {
        result = a2 + 16;
        if ( (unsigned __int64)(a2 - 240) > 1 )
        {
          return result;
        }
      }
      memset_0(MaxDataSize, 0, sizeof(MaxDataSize));
      PnpSaveGlobalsToMinidump();
      PnpInitializeTriageBlock(MaxDataSize);
      v12 = a5;
      v14 = MaxDataSize;
      v13 = 0;
      return IopAddBugcheckPnpWatchdogTriageData((__int64)v14, v13, v12);
    case 257:
      if ( a3 )
      {
        return result;
      }
      result = IopIsAddressRangeValid(a4, 52992LL);
      if ( !result )
      {
        return result;
      }
      IoAddTriageDumpDataBlock(a4, (PVOID)0xCF00);
      IoAddTriageDumpDataBlock(*(_QWORD *)(a4 + 36800), (PVOID)0x4D0);
      v15 = *(_QWORD *)(a4 + 8);
      if ( IopIsAddressRangeValid(v15, 1944LL) )
      {
        IopAddBugcheckTriageThread(v15);
      }
      v16 = 0x2000LL;
      v17 = (*(_QWORD *)(*(_QWORD *)(a4 + 36800) + 152LL) - 4096LL) & 0xFFFFFFFFFFFFF000uLL;
      return IoAddTriageDumpDataBlock(v17, (PVOID)v16);
    case 416:
      IopAddBugcheckTriageThread(a4);
      return PopInternalAddToDumpFile(0LL, 0, 0LL);
    case 292:
      result = IopIsAddressRangeValid(a3, 128LL);
      if ( result )
      {
        v18 = *(_DWORD *)(a3 + 20);
        v16 = 72 * (unsigned int)*(unsigned __int16 *)(a3 + 10) + 128;
        v17 = a3;
        if ( v18 >= (unsigned int)v16 )
        {
          v16 = v18;
        }
        return IoAddTriageDumpDataBlock(v17, (PVOID)v16);
      }
      break;
  }
  return result;
}
