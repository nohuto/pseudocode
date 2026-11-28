/*
 * XREFs of ??1?$out_ptr_t@V?$unique_ptr@UIFlightsInfo@@Urelease_delete@tlx@@@utl@@PEAUIFlightsInfo@@$$V@utl@@QEAA@XZ @ 0x1801DBA0C
 * Callers:
 *     ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1801C0D90 (-UtilGetFlightIdString@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     _UtilGetFlightIdString_::_1_::dtor$3 @ 0x180389B01 (_UtilGetFlightIdString_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall utl::out_ptr_t<utl::unique_ptr<IFlightsInfo,tlx::release_delete>,IFlightsInfo *,>::~out_ptr_t<utl::unique_ptr<IFlightsInfo,tlx::release_delete>,IFlightsInfo *,>(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 *result; // rax
  __int64 v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    result = (__int64 *)a1[1];
    v3 = *result;
    *result = v1;
    if ( v3 )
      return (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
