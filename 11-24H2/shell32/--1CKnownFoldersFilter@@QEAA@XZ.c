/*
 * XREFs of ??1CKnownFoldersFilter@@QEAA@XZ @ 0x1801CD230
 * Callers:
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x180223B6C (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$1 @ 0x1805EAC6D (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$1.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 */

void __fastcall CKnownFoldersFilter::~CKnownFoldersFilter(void **this)
{
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    this + 1,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
