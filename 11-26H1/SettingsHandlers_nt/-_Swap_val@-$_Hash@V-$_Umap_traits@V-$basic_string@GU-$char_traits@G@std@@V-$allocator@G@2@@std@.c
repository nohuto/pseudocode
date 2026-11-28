/*
 * XREFs of ?_Swap_val@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEAAXAEAV12@@Z @ 0x1800475A8
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x1800451D0 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800DEF6C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Swap_val(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // r8
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 result; // rax
  __int64 v10; // rcx

  v2 = a1[1];
  a1[1] = a2[1];
  a2[1] = v2;
  v4 = a1[2];
  a1[2] = a2[2];
  a2[2] = v4;
  v5 = a1[3];
  a1[3] = a2[3];
  a2[3] = v5;
  v6 = a1[4];
  a1[4] = a2[4];
  a2[4] = v6;
  v7 = a1[5];
  a1[5] = a2[5];
  a2[5] = v7;
  v8 = a1[6];
  a1[6] = a2[6];
  a2[6] = v8;
  result = a2[7];
  v10 = a1[7];
  a1[7] = result;
  a2[7] = v10;
  return result;
}
