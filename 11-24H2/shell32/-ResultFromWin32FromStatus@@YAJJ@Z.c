/*
 * XREFs of ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x180132408
 * Callers:
 *     ?SHIsCurrentAppElevated@@YAJPEAH@Z @ 0x180132020 (-SHIsCurrentAppElevated@@YAJPEAH@Z.c)
 *     ?LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z @ 0x1801322B0 (-LsaOpenLocalSystemPolicy@@YAJKPEAU_SECURITY_QUALITY_OF_SERVICE@@PEAPEAX@Z.c)
 *     SHIsCurrentAppElevated @ 0x180132378 (SHIsCurrentAppElevated.c)
 *     SHIsAppElevated @ 0x180132430 (SHIsAppElevated.c)
 *     NotifyLinkTrackingServiceOfMove @ 0x18017F600 (NotifyLinkTrackingServiceOfMove.c)
 *     ?Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803C5CC0 (-Evaluate@CResetEASPolicyVisibilityCondition@@UEAAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ @ 0x1805259D0 (-Clear@CTypeAheadSearchHistoryProvider@@UEAAJXZ.c)
 *     ?ClearHistory@CTypeAheadFramework@@UEAAJXZ @ 0x180526EB0 (-ClearHistory@CTypeAheadFramework@@UEAAJXZ.c)
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x18053FA14 (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall ResultFromWin32FromStatus(NTSTATUS a1)
{
  signed int result; // eax

  result = RtlNtStatusToDosError(a1);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
