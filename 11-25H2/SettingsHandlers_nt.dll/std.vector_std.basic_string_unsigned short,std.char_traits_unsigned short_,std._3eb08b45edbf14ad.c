/*
 * XREFs of ??$_Emplace_one_at_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ
 *     ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ
 *     ?GetAlternateNames@DownloadVoicesHelper@Speech@SystemSettings@@CAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@5@@Z
 *     ?GetVoicePackageLanguages@AddVoicesSingleton@Speech@SystemSettings@@QEAA?BV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@_N@Z
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 *     ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ
 *     ?RestoreSplitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 */

__int64 __fastcall std::vector<std::wstring>::_Emplace_one_at_back<std::wstring const &>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  _OWORD *v3; // rsi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rbx
  unsigned __int64 size_of; // rax
  _QWORD *v8; // rax
  __int64 result; // rax

  v2 = (_QWORD *)a1[1];
  v3 = a2;
  if ( v2 == (_QWORD *)a1[2] )
  {
    return std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(a1, v2, (__int64)a2);
  }
  *(_OWORD *)v2 = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v5 = a2[2];
  if ( a2[3] > 7uLL )
  {
    v3 = (_OWORD *)*a2;
  }
  if ( v5 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  v2[3] = 7LL;
  if ( v5 > 7 )
  {
    v6 = std::wstring::_Calculate_growth((__int64)v2, v5);
    size_of = std::_Get_size_of_n<2>(v6 + 1);
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *v2 = v8;
    v2[2] = v5;
    v2[3] = v6;
    memcpy_0(v8, v3, 2 * v5 + 2);
  }
  else
  {
    v2[2] = v5;
    *(_OWORD *)v2 = *v3;
  }
  result = a1[1];
  a1[1] = result + 32;
  return result;
}
