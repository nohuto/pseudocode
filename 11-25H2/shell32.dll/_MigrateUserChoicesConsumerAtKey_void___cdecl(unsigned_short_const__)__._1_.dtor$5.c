/*
 * XREFs of _MigrateUserChoicesConsumerAtKey_void___cdecl(unsigned_short_const__)__::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

void __fastcall MigrateUserChoicesConsumerAtKey_void___cdecl_unsigned_short_const_____::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)(a2 + 160));
}
