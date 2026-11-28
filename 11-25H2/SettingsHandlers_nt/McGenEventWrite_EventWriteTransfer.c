/*
 * XREFs of McGenEventWrite_EventWriteTransfer @ 0x180116EA0
 * Callers:
 *     ?Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180116610 (-Invoke@CShareSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x180130E64 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18020ACB0 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     McTemplateU0d_EventWriteTransfer @ 0x18020E7B0 (McTemplateU0d_EventWriteTransfer.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x18020E814 (McTemplateU0qq_EventWriteTransfer.c)
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18022CD30 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 *     ?CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180283A38 (-CreateInstance@CExtensionList@@SAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180283EDC (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1802841E0 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@PEAPEAUIExtensionList@@@Z @ 0x1802853E0 (-GetFilteredAndSortedExtensionList@CExtensionList@@UEAAJPEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIO.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z @ 0x180285B48 (-GrepDoesItemMatchCondition@@YAJPEBUCONDITIONEVALINFO@@PEAHPEAUCONDITIONEVALPROPS@@@Z.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x1802A4450 (McTemplateU0z_EventWriteTransfer.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWrite_EventWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  int v8; // r9d

  v5 = (unsigned __int16 *)a1[1];
  v6 = 0;
  if ( v5 )
  {
    *(_QWORD *)UserData = v5;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    *(_QWORD *)UserData = 0LL;
    v8 = 0;
  }
  *((_DWORD *)UserData + 2) = v8;
  *((_DWORD *)UserData + 3) = v6;
  return EventWriteTransfer(*a1, a2, 0LL, 0LL, a4, UserData);
}
