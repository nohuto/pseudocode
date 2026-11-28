/*
 * XREFs of ?_IsMenuHandlerDefault@@YA_NPEBG@Z @ 0x1800801A0
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x18002C430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 * Callees:
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x1800554C4 (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     SHRegSubKeyExistsW @ 0x180081C34 (SHRegSubKeyExistsW.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall _IsMenuHandlerDefault(const unsigned __int16 *a1)
{
  bool v1; // di
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  pv = 0LL;
  if ( (int)wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              (char *)&pv,
              L"CLSID\\%ws\\shellex\\MayChangeDefaultMenu",
              a1) < 0 )
  {
    if ( pv )
      CoTaskMemFree(pv);
    return 0;
  }
  else
  {
    v1 = (unsigned int)SHRegSubKeyExistsW(0xFFFFFFFF80000000uLL, pv) != 0;
    if ( pv )
      CoTaskMemFree(pv);
    return v1;
  }
}
