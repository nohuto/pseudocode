/*
 * XREFs of ?SmStoreTerminate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@W4_ST_ETW_TERMINATION_REASON@@J@Z
 * Callers:
 *     ?StDmDeviceError@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_DEVICE_FAIL_TYPE@1@J@Z
 * Callees:
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     SmAllocEx
 *     SmKmStoreReference
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmStoreTerminate(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v8; // edi
  _WORK_QUEUE_ITEM *v9; // rbx
  int v10; // edx

  v8 = 0;
  v9 = (_WORK_QUEUE_ITEM *)SmAllocEx(0x40uLL, 'mTms', 0xFFFFFFFF);
  if ( v9 )
  {
    if ( SmKmStoreReference(a1, *(_DWORD *)(a2 + 6816)) )
    {
      v9->List.Blink = 0LL;
      v9[1].WorkerRoutine = 0LL;
      v9[1].Parameter = 0LL;
      v9->WorkerRoutine = (void (__fastcall *)(void *))SmKmStoreTerminateWorker;
      v9->Parameter = v9;
      v9->List.Flink = 0LL;
      v9[1].List.Blink = (struct _LIST_ENTRY *)(a2 + 7032);
      v9[1].List.Flink = (struct _LIST_ENTRY *)a1;
      LODWORD(v9[1].WorkerRoutine) = *(_DWORD *)(a2 + 6816);
      v10 = *(_DWORD *)(a1 + 2000) & 1;
      LODWORD(v9[1].Parameter) = a3;
      HIDWORD(v9[1].WorkerRoutine) = v10;
      HIDWORD(v9[1].Parameter) = a4;
      ExQueueWorkItem(v9, CriticalWorkQueue);
    }
    else
    {
      v8 = -1073741431;
      ExFreePoolWithTag(v9, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
