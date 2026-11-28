/*
 * XREFs of ?TranslateIDs@LibraryQueryFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x18012FDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z @ 0x180079168 (-reset@-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@.c)
 *     ?TranslatePidl@LibraryQueryFolder@@AEAA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18012FEC4 (-TranslatePidl@LibraryQueryFolder@@AEAA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_delete.c)
 *     ??4?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x180190BB4 (--4-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wi.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::TranslateIDs(
        LibraryQueryFolder *this,
        int *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE *v11; // rbx
  struct _ITEMIDLIST_ABSOLUTE *v12; // rdi
  struct _ITEMIDLIST_ABSOLUTE **v13; // rax
  void *v14; // rcx
  __int64 result; // rax
  __int64 v16; // rax
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+28h] [rbp-40h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v19; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v11 = 0LL;
    *a5 = 0LL;
    *a6 = 0LL;
    *a7 = 0;
    *a8 = 0LL;
    *a9 = 0LL;
    v19 = 0LL;
    v18 = 0LL;
    v12 = 0LL;
    if ( a3 )
    {
      v13 = (struct _ITEMIDLIST_ABSOLUTE **)LibraryQueryFolder::TranslatePidl((char *)this - 160, &pv);
      v12 = *v13;
      *v13 = 0LL;
      v19 = v12;
      v14 = pv;
      pv = 0LL;
      if ( v14 )
        CoTaskMemFree(v14);
    }
    if ( a4 )
    {
      v16 = LibraryQueryFolder::TranslatePidl((char *)this - 160, &pv);
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::operator=(
        &v18,
        v16);
      wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &pv,
        0LL);
      v11 = v18;
    }
    *a5 = v12;
    *a6 = v11;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3C8,
                           (unsigned int)"shell\\shell32\\libraryqueryfolder.cpp",
                           (const char *)a4);
  }
  return result;
}
