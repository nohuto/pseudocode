/*
 * XREFs of IopIsAddressRangeValid
 * Callers:
 *     IoFillTriageDumpBuffer
 *     IoGetLoadedDriverInfo
 *     IopAddBugcheckDirectedTransitionTriageData
 *     IopAddBugcheckPnpTriageData
 *     IopAddBugcheckPnpWatchdogTriageData
 *     IopAddBugcheckPowerTriageData
 *     IopAddBugcheckTriageCompletionQueue
 *     IopAddBugcheckTriageDataFromParameters
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageIrp
 *     IopAddBugcheckTriagePowerIrps
 *     IopAddBugcheckTriagePowerIrpWorkers
 *     IopAddBugcheckTriageThread
 *     IopAddBugcheckTriageUnicodeString
 *     IopAddBugcheckTriageWorkQueue
 *     IopAddMinidumpPrcbForWatchdogViolation
 *     IopAddTriageDumpDataBlock
 *     IopCalculateStackInformation
 *     IopUpdateMinidumpContext
 *     IopUpdateMinidumpContextForWatchdogViolation
 *     IopWriteDriverList
 * Callees:
 *     MmIsAddressValidEx
 */

char __fastcall IopIsAddressRangeValid(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  unsigned __int64 i; // rdi

  v2 = a1 & 0xFFFFFFFFFFFFF000uLL;
  for ( i = ((unsigned __int64)(a1 & 0xFFF) + a2 + 4095) >> 12; ; --i )
  {
    if ( !i )
    {
      return 1;
    }
    if ( v2 < 0x10000 || !MmIsAddressValidEx(v2, 0LL) )
    {
      break;
    }
    v2 += 4096LL;
  }
  return 0;
}
