/*
 * XREFs of ??4DesktopDataForTracelog@@QEAAAEAU0@$$QEAU0@@Z @ 0x18014C748
 * Callers:
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180059F2C (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 * Callees:
 *     ?replace@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAAX$$QEAV123@@Z @ 0x180037630 (-replace@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_c.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180236774 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopDataForTracelog::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  char *v5; // rcx
  char *v6; // rbx
  __int64 v7; // rax
  void *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx

  if ( a1 != a2 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
      (void **)a1,
      (void **)a2);
  if ( a1 + 8 != a2 + 8 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::replace(
      (void **)(a1 + 8),
      (void **)(a2 + 8));
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = 0LL;
  v5 = *(char **)(a1 + 24);
  *(_QWORD *)(a1 + 24) = v4;
  if ( v5 )
  {
    v6 = v5 - 8;
    `eh vector destructor iterator'(
      v5,
      8uLL,
      *((_QWORD *)v5 - 1),
      (void (*)(void *))wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>);
    operator delete(v6, (const struct std::nothrow_t *)(8LL * *(_QWORD *)v6 + 8));
  }
  v7 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  v8 = *(void **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = v7;
  if ( v8 )
    CZeroInitNew::operator delete(v8);
  v9 = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a2 + 40) = 0LL;
  v10 = *(void **)(a1 + 40);
  *(_QWORD *)(a1 + 40) = v9;
  if ( v10 )
    CZeroInitNew::operator delete(v10);
  return a1;
}
