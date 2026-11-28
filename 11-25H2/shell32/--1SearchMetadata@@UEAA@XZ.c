/*
 * XREFs of ??1SearchMetadata@@UEAA@XZ @ 0x1802DAF38
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1801E6378 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ??_ESearchMetadata@@UEAAPEAXI@Z @ 0x1802DC8E0 (--_ESearchMetadata@@UEAAPEAXI@Z.c)
 *     _CDefView::_SetTextFilter_::_1_::dtor$2 @ 0x180605EDE (_CDefView--_SetTextFilter_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180093A44 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 */

void __fastcall SearchMetadata::~SearchMetadata(void **this)
{
  std::wstring::_Tidy_deallocate((__int64)(this + 13));
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    this + 10,
    0LL);
  std::wstring::_Tidy_deallocate((__int64)(this + 5));
}
