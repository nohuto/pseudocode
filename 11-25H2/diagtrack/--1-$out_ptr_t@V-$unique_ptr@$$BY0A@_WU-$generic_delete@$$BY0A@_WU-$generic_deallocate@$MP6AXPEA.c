/*
 * XREFs of ??1?$out_ptr_t@V?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@PEA_W$$V@utl@@QEAA@XZ @ 0x1802E743C
 * Callers:
 *     ?UtilGetFlightInfo@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x1801705D0 (-UtilGetFlightInfo@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@0@Z.c)
 *     _UtilGetFlightInfo_::_1_::dtor$5 @ 0x180377869 (_UtilGetFlightInfo_--_1_--dtor$5.c)
 * Callees:
 *     ?_ResetImpl@?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WU?$generic_deallocate@$MP6AXPEAX@Z1?CoTaskMemFree@@YAX0@ZPEAX@tlx@@@tlx@@@utl@@AEAAXPEA_W@Z @ 0x180147938 (-_ResetImpl@-$unique_ptr@$$BY0A@_WU-$generic_delete@$$BY0A@_WU-$generic_deallocate@$MP6AXPEAX@Z1.c)
 */

void __fastcall __1__out_ptr_t_V__unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__PEA_W__V_utl__QEAA_XZ(
        __int64 a1)
{
  if ( *(_QWORD *)a1 )
    __ResetImpl___unique_ptr___BY0A__WU__generic_delete___BY0A__WU__generic_deallocate__MP6AXPEAX_Z1_CoTaskMemFree__YAX0_ZPEAX_tlx___tlx___utl__AEAAXPEA_W_Z(
      *(void ***)(a1 + 8),
      *(void **)a1);
}
