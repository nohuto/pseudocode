/*
 * XREFs of ??1?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ @ 0x1801817C0
 * Callers:
 *     ??1?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1801983EC (--1-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801D64FC (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801FF888 (--1SystemStateManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802670D4 (--1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18026AE5C (--$_Destroy_range@V-$allocator@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSam.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$8 @ 0x180369985 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$10 @ 0x1803699B7 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$10.c)
 * Callees:
 *     ?_Tidy@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@AEAAXXZ @ 0x18012BE08 (-_Tidy@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@AEAAXXZ.c)
 */

void __fastcall std::deque<BitTimePair64>::~deque<BitTimePair64>(char **a1)
{
  char *v2; // rcx

  std::deque<BitTimePair64>::_Tidy(a1);
  v2 = *a1;
  *a1 = 0LL;
  std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)0x10);
}
