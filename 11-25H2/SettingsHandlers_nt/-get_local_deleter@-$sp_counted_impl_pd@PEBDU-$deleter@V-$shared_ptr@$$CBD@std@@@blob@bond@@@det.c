/*
 * XREFs of ?get_local_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x1800B6140
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x1800AE578 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::get_local_deleter(
        __int64 a1,
        __int64 a2)
{
  type_info::operator==(a2, (__int64)&bond::blob::deleter<std::shared_ptr<char const>> `RTTI Type Descriptor');
  return 0LL;
}
