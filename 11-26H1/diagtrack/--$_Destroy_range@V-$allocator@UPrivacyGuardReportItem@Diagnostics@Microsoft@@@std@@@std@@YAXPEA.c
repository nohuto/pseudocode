/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1801ED78C
 * Callers:
 *     ??1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800BB654 (--1IAsimovEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015EAA8 (-_Tidy@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportI.c)
 *     ?_Change_array@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@_K1@Z @ 0x1801EB004 (-_Change_array@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuar.c)
 *     ??1?$_Uninitialized_backout_al@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801ED778 (--1-$_Uninitialized_backout_al@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@.c)
 *     ??$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18023AD04 (--$_Uninitialized_move@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGu.c)
 *     ??1_Reallocation_guard@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18023AD94 (--1_Reallocation_guard@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPri.c)
 *     ??$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x1802E56AC (--$_Uninitialized_copy@PEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@PEAU123@V-$allocator@UP.c)
 * Callees:
 *     ??1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A2B58 (--1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
        Microsoft::Diagnostics::PrivacyGuardReportItem *this,
        Microsoft::Diagnostics::PrivacyGuardReportItem *a2)
{
  Microsoft::Diagnostics::PrivacyGuardReportItem *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      Microsoft::Diagnostics::PrivacyGuardReportItem::~PrivacyGuardReportItem(v3);
      v3 = (Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)v3 + 64);
    }
    while ( v3 != a2 );
  }
}
