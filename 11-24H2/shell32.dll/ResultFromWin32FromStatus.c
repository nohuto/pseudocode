/*
 * XREFs of ?ResultFromWin32FromStatus@@YAJJ@Z
 * Callers:
 *     ?Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ
 *     ?ClearHistory@CTypeAheadFramework@@UEAAJXZ
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 *     ?SHIsCurrentAppElevated@@YAJPEAH@Z
 *     NotifyLinkTrackingServiceOfMove
 *     SHIsAppElevated
 *     SHIsCurrentAppElevated
 * Callees:
 *     <none>
 */

signed int __fastcall ResultFromWin32FromStatus(NTSTATUS a1)
{
  signed int result; // eax

  result = RtlNtStatusToDosError(a1);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
