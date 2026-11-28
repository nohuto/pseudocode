/*
 * XREFs of ??1?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1802AA4C4
 * Callers:
 *     _Microsoft::Diagnostics::IdleDetector::IdleDetector_::_1_::dtor$4 @ 0x180383F58 (_Microsoft--Diagnostics--IdleDetector--IdleDetector_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1802AA174 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_de.c)
 */

void __fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::~vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>(
        __int64 a1)
{
  void (__fastcall ****v2)(_QWORD, __int64); // rcx

  v2 = *(void (__fastcall *****)(_QWORD, __int64))a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
      v2,
      *(void (__fastcall *****)(_QWORD, __int64))(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
