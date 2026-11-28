/*
 * XREFs of WPP_SF_ @ 0x1801FC4E4
 * Callers:
 *     ?UtilGetManufacturerInformation@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@00@Z @ 0x180134AE8 (-UtilGetManufacturerInformation@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@.c)
 *     ?UtilGetDeviceClass@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x180138718 (-UtilGetDeviceClass@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x180180130 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?Commit@CIStreamAdapter@@UEAAJK@Z @ 0x1801A61E0 (-Commit@CIStreamAdapter@@UEAAJK@Z.c)
 *     ?Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z @ 0x180306350 (-Clone@CIStreamAdapter@@UEAAJPEAPEAUIStream@@@Z.c)
 *     ?CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z @ 0x180306580 (-CopyTo@CIStreamAdapter@@UEAAJPEAUIStream@@T_ULARGE_INTEGER@@PEAT3@2@Z.c)
 *     ?LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x1803065D0 (-LockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 *     ?Revert@CIStreamAdapter@@UEAAJXZ @ 0x1803066D0 (-Revert@CIStreamAdapter@@UEAAJXZ.c)
 *     ?SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x1803067A0 (-SetSize@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@@Z.c)
 *     ?Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x1803067F0 (-Stat@CIStreamAdapter@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z @ 0x180306840 (-UnlockRegion@CIStreamAdapter@@UEAAJT_ULARGE_INTEGER@@0K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  return EtwTraceMessage(a1, 43LL, a3, a2, 0LL);
}
