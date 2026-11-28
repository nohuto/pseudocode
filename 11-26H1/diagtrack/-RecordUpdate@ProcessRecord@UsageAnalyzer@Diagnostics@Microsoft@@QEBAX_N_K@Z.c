/*
 * XREFs of ?RecordUpdate@ProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@QEBAX_N_K@Z @ 0x18019C16C
 * Callers:
 *     ?NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800C6EE4 (-NotifyUserPresenceChange@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180169BA0 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180319410 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord::RecordUpdate(
        Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord *this,
        char a2,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // r8
  int v6; // edx
  unsigned __int64 v7; // r8

  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    v6 = -1;
    v7 = ((a3 - v5) & -(__int64)(v5 < a3)) / 0x3E8;
    if ( v7 <= 0xFFFFFFFF )
      v6 = v7;
    if ( a2 )
      *((_DWORD *)this + 1) += v6;
    else
      *(_DWORD *)this += v6;
    *((_QWORD *)this + 1) = a3;
  }
}
