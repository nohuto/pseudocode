/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18026927C
 * Callers:
 *     ??$_Emplace_reallocate@$$V@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@1@QEAV21@@Z @ 0x1802692B4 (--$_Emplace_reallocate@$$V@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UId.c)
 *     ??$_Uninitialized_move@PEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180269498 (--$_Uninitialized_move@PEAV-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@D.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@XZ @ 0x180269748 (--1-$_Uninitialized_backout_al@V-$allocator@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$alloc.c)
 *     ??1IIdleResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026975C (--1IIdleResource@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GIIdleResource@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802697D0 (--_GIIdleResource@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1IdleCPUResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x180269BA8 (--1IdleCPUResource@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1IdleDiskResource@Diagnostics@Microsoft@@UEAA@XZ @ 0x180269FD0 (--1IdleDiskResource@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::vector_std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample____std::allocator_std::deque_Microsoft::Diagnostics::IdleSample_std::allocator_Microsoft::Diagnostics::IdleSample_______::_Emplace_reallocate___::_1_::catch$1 @ 0x18036F0EC (_std--vector_std--deque_Microsoft--Diagnostics--IdleSample_std--allocator_Microsoft_ea_18036F0EC.c)
 * Callees:
 *     ??1?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ @ 0x180181660 (--1-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::deque<Microsoft::Diagnostics::IdleSample>>>(
        char **a1,
        char **a2)
{
  char **v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      std::deque<BitTimePair64>::~deque<BitTimePair64>(v3);
      v3 += 5;
    }
    while ( v3 != a2 );
  }
}
