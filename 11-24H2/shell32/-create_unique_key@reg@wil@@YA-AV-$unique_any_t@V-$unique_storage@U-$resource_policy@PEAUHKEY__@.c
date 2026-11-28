/*
 * XREFs of ?create_unique_key@reg@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@PEAUHKEY__@@PEBGW4key_access@12@@Z @ 0x1802AEEC0
 * Callers:
 *     ?WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@3@@Z @ 0x1802A9C00 (-WriteExtensionHistoryToSubKey@DragTrayAppHistory@@AEBAXPEBGAEBV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?create_key@?$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBAXPEBGPEAPEAUHKEY__@@W4key_access@34@@Z @ 0x1802AEE10 (-create_key@-$reg_view_t@Uerr_exception_policy@wil@@@reg_view_details@reg@wil@@QEBAXPEBGPEAPEAUH.c)
 */

// Hidden C++ exception states: #wind=1
HKEY *__fastcall wil::reg::create_unique_key(HKEY *a1, __int64 a2, const WCHAR *a3)
{
  HKEY *v5; // rax
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = -2147483647LL;
  *a1 = 0LL;
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(a1);
  wil::reg::reg_view_details::reg_view_t<wil::err_exception_policy>::create_key((HKEY *)&v7, a3, v5);
  return a1;
}
