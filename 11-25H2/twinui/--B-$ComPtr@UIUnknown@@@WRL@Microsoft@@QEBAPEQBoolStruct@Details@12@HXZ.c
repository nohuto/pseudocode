/*
 * XREFs of ??B?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800250B8
 * Callers:
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180023ED0 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800248F0 (-QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::operator int Microsoft::WRL::Details::BoolStruct::*(_QWORD *a1)
{
  return (unsigned int)(*a1 != 0LL) - 1;
}
