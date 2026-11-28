/*
 * XREFs of ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x180321134
 * Callers:
 *     ?Insert@?$map_base@U?$map_impl@Uhstring@winrt@@U12@V?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@U43@@winrt@@QEAA_NAEBUhstring@2@0@Z @ 0x180327444 (-Insert@-$map_base@U-$map_impl@Uhstring@winrt@@U12@V-$map@Uhstring@winrt@@U12@U-$less@Uhstring@w.c)
 *     ??4CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z @ 0x18032DEFC (--4CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@.c)
 *     ??4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z @ 0x18032DFC8 (--4CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAAAEAU01234@AEBU01234@@Z.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z @ 0x18033233C (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG000@Z.c)
 *     ?ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803343B4 (-ShowNotificationCenterMessage@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18020C6C0 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x18020C86C (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 */

void **__fastcall winrt::hstring::operator=(void **a1, winrt::impl **a2)
{
  struct winrt::impl::hstring_header *v3; // rax

  v3 = winrt::impl::duplicate_hstring(*a2, (struct winrt::impl::hstring_header *)a2);
  winrt::handle_type<winrt::impl::hstring_traits>::attach(a1, v3);
  return a1;
}
