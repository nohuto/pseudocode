/*
 * XREFs of ?get_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x1800B6100
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x1800AE578 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::get_deleter(
        __int64 a1,
        __int64 a2)
{
  return (a1 + 24) & -(__int64)type_info::operator==(
                                 a2,
                                 (__int64)&bond::blob::deleter<std::shared_ptr<char const>> `RTTI Type Descriptor');
}
