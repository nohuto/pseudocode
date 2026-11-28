/*
 * XREFs of ??$_Allocate_at_least_helper@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@YAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@0@AEA_K@Z @ 0x1801B6370
 * Callers:
 *     ??$_Construct_n@$$V@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAX_K@Z @ 0x1801B6390 (--$_Construct_n@$$V@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18001F06C (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 */

void *__fastcall std::_Allocate_at_least_helper<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
        __int64 a1,
        unsigned __int64 *a2)
{
  size_t size_of; // rax

  size_of = std::_Get_size_of_n<24>(*a2);
  return std::_Allocate<16,std::_Default_allocate_traits>(size_of);
}
