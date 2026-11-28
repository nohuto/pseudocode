/*
 * XREFs of PiiSafeShellitemParsingNameHelpers::TryGetShellFolderPidl @ 0x1802340C8
 * Callers:
 *     ?Initialize@PiiSafeFolderList@@QEAAXXZ @ 0x18026DF64 (-Initialize@PiiSafeFolderList@@QEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18013C4E0 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 */

void **__fastcall PiiSafeShellitemParsingNameHelpers::TryGetShellFolderPidl(void **a1, const WCHAR *a2)
{
  HRESULT v3; // ebx
  void **v5; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v6; // [rsp+38h] [rbp-20h] BYREF
  char v7; // [rsp+40h] [rbp-18h]

  *a1 = 0LL;
  v6 = 0LL;
  v5 = a1;
  v7 = 1;
  v3 = SHParseDisplayName(a2, 0LL, &v6, 0, 0LL);
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v5);
  if ( v3 < 0 )
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(a1, 0LL);
  return a1;
}
