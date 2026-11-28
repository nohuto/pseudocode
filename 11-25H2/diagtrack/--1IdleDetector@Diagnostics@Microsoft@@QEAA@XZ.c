/*
 * XREFs of ??1IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x180268FCC
 * Callers:
 *     ??1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802688B4 (--1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::IdleDetectorMetadata::IdleDetectorMetadata_::_1_::dtor$8 @ 0x18036EF85 (_Microsoft--Diagnostics--IdleDetectorMetadata--IdleDetectorMetadata_--_1_--dtor$8.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z @ 0x18014D470 (-Destroy@-$DestroyThreadPoolWork@$00@details@wil@@SAXPEAU_TP_WORK@@@Z.c)
 *     ?AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018A628 (-AbortIdleDetection@IdleDetector@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x180268CA0 (--$_Destroy_range@V-$allocator@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_de.c)
 */

void __fastcall Microsoft::Diagnostics::IdleDetector::~IdleDetector(char **this)
{
  void *v2; // rdx
  char *v3; // rcx
  wil::details *v4; // rcx
  wil::details *v5; // rcx
  wil::details *v6; // rcx

  Microsoft::Diagnostics::IdleDetector::AbortIdleDetection((Microsoft::Diagnostics::IdleDetector *)this);
  v3 = this[6];
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
      (void (__fastcall ****)(_QWORD, __int64))v3,
      (void (__fastcall ****)(_QWORD, __int64))this[7]);
    std::_Deallocate<16,0>(this[6], (const struct std::nothrow_t *)((this[8] - this[6]) & 0xFFFFFFFFFFFFFFF8uLL));
    this[6] = 0LL;
    this[7] = 0LL;
    this[8] = 0LL;
  }
  v4 = (wil::details *)this[3];
  if ( v4 )
    wil::details::CloseHandle(v4, v2);
  v5 = (wil::details *)this[2];
  if ( v5 )
    wil::details::CloseHandle(v5, v2);
  v6 = (wil::details *)this[1];
  if ( v6 )
    wil::details::CloseHandle(v6, v2);
  if ( *this )
    wil::details::DestroyThreadPoolWork<1>::Destroy((_TP_WORK *)*this);
}
