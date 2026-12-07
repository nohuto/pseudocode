/*
 * XREFs of IopAddBugcheckPnpWatchdogTriageData
 * Callers:
 *     IopAddBugcheckTriageDataFromParameters
 * Callees:
 *     IoAddTriageDumpDataBlock
 *     IopAddBugcheckTriageCompletionQueue
 *     IopAddBugcheckTriageDevice
 *     IopAddBugcheckTriageDeviceNode
 *     IopAddBugcheckTriageThread
 *     IopAddBugcheckTriageWorkQueue
 *     IopIsAddressRangeValid
 */

__int64 __fastcall IopAddBugcheckPnpWatchdogTriageData(__int64 MaxDataSize, char a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx

  v3 = 0;
  if ( a3 )
  {
    IopAddBugcheckTriageThread(a3);
  }
  if ( IopIsAddressRangeValid(MaxDataSize, 80LL) )
  {
    if ( a2 )
    {
      IoAddTriageDumpDataBlock(MaxDataSize, (PVOID)0x50);
    }
    IopAddBugcheckTriageCompletionQueue(*(_QWORD ***)(MaxDataSize + 40));
    IopAddBugcheckTriageWorkQueue(*(_QWORD *)(MaxDataSize + 48));
    v6 = *(_QWORD *)(MaxDataSize + 16);
    if ( v6 )
    {
      IopAddBugcheckTriageThread(v6);
    }
    v7 = *(_QWORD *)(MaxDataSize + 24);
    if ( v7 )
    {
      IopAddBugcheckTriageThread(v7);
    }
    v8 = *(_QWORD *)(MaxDataSize + 32);
    if ( v8 )
    {
      IopAddBugcheckTriageThread(v8);
    }
    v9 = *(_QWORD *)(MaxDataSize + 64);
    if ( v9 )
    {
      IopAddBugcheckTriageDevice(v9);
    }
    v10 = *(_QWORD *)(MaxDataSize + 56);
    if ( v10 )
    {
      IopAddBugcheckTriageDeviceNode(v10);
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v3;
}
