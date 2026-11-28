/*
 * XREFs of _Microsoft::WRL::Details::Make_CCopyThread_IUnknown___&_unsigned_short_const___&_IDataObject___&_unsigned_long_&_unsigned_short_const___&__::_1_::dtor$2 @ 0x1805F3376
 * Callers:
 *     <none>
 * Callees:
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18020F850 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CCopyThread_IUnknown_____unsigned_short_const_____IDataObject_____unsigned_long___unsigned_short_const______::_1_::dtor_2(
        __int64 a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        void *a4)
{
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    *(LPWSTR *)(a2 + 72),
    *(_QWORD *)(a2 + 64),
    a3,
    a4);
}
