/*
 * XREFs of ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??$_Construct_n@$$V@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ??$construct@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@?$_Default_allocator_traits@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@SAXAEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@1@QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::_Emplace_back<>(
        __int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = std::_Default_allocator_traits<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::construct<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(
             a1,
             *(_QWORD **)(a1 + 8));
  *(_QWORD *)(v2 + 8) += 24LL;
  return result;
}
