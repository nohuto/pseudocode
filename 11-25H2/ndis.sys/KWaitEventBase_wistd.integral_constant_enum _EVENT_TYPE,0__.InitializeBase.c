/*
 * XREFs of ?InitializeBase@?$KWaitEventBase@U?$integral_constant@W4_EVENT_TYPE@@$0A@@wistd@@@@IEAAXXZ
 * Callers:
 *     ??0_NDIS_MINIPORT_BLOCK@@QEAA@XZ
 *     ?ndisStackExpansionAddProcessor@@YAXK@Z
 *     DriverEntry
 * Callees:
 *     <none>
 */

void __fastcall KWaitEventBase<wistd::integral_constant<enum _EVENT_TYPE,0>>::InitializeBase(_KEVENT *a1)
{
  KeInitializeEvent(a1, NotificationEvent, 0);
}
