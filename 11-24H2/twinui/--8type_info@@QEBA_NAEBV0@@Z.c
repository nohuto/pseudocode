/*
 * XREFs of ??8type_info@@QEBA_NAEBV0@@Z @ 0x180241388
 * Callers:
 *     ?_Get_deleter@?$_Ref_count_resource@PEBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x180245670 (-_Get_deleter@-$_Ref_count_resource@PEBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_i.c)
 *     ?get_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x180245BA0 (-get_deleter@-$sp_counted_impl_pd@PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@detail@bo.c)
 *     ?get_local_deleter@?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXAEBVtype_info@@@Z @ 0x180245BE0 (-get_local_deleter@-$sp_counted_impl_pd@PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@det.c)
 * Callees:
 *     <none>
 */

bool __fastcall type_info::operator==(__int64 a1, __int64 a2)
{
  return (unsigned int)__std_type_info_compare(a1 + 8, a2 + 8) == 0;
}
