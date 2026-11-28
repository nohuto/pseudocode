/*
 * XREFs of ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@@std@@QEAAAEAV?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180259560
 * Callers:
 *     ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18025BB70 (-SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180258B68 (--$_Try_emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-_ea_180258B68.c)
 */

__int64 __fastcall std::map<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>::operator[](
        __int64 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  return *(_QWORD *)std::map<std::wstring,wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>>::_Try_emplace<std::wstring,>(
                      a1,
                      (__int64)v5,
                      a2,
                      a4)
       + 64LL;
}
