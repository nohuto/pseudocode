/*
 * XREFs of PnpNotifyDriverCallback
 * Callers:
 *     IoRegisterPlugPlayNotification
 *     PipKsrNotifyDrivers
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     McTemplateK0qhzr1jxjhzr6_EtwWriteTransfer
 *     PnpExtractNotificationSpecificData
 */

__int64 __fastcall PnpNotifyDriverCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int8 CurrentIrql; // r12
  LONG SpareLong; // r13d
  int v8; // eax
  unsigned __int8 v9; // r14
  ULONG_PTR BugCheckParameter4; // rbp
  __int64 v12; // rcx
  _WORD *v13; // rcx
  __int64 v14; // [rsp+B8h] [rbp+10h]

  v14 = a2;
  Feature_PreventInterfaceChangeConcurrentNotify__private_ReportDeviceUsage();
  CurrentIrql = KeGetCurrentIrql();
  SpareLong = KeGetCurrentThread()->WaitBlock[3].SpareLong;
  v8 = guard_dispatch_icall_no_overrides(a2, *(_QWORD *)(a1 + 40));
  v9 = KeGetCurrentIrql();
  BugCheckParameter4 = KeGetCurrentThread()->CombinedApcDisable;
  if ( a3 )
  {
    *a3 = v8;
  }
  if ( CurrentIrql != v9 || SpareLong != (_DWORD)BugCheckParameter4 )
  {
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 )
    {
      IoAddTriageDumpDataBlock(v12, (PVOID)(unsigned int)*(__int16 *)(v12 + 2));
      v13 = (_WORD *)(*(_QWORD *)(a1 + 48) + 56LL);
      if ( *v13 )
      {
        IoAddTriageDumpDataBlock((ULONG)v13, (PVOID)2);
        IoAddTriageDumpDataBlock(
          *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL),
          (PVOID)*(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 56LL));
      }
    }
    KeBugCheckEx(0xCAu, 0xAuLL, *(_QWORD *)(a1 + 48), v9, BugCheckParameter4);
  }
  return 0LL;
}
