/*
 * XREFs of ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180198DE0
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801F4798 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E431C (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E5008 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E5CE8 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Xran@?$bitset@$0L@@std@@CAXXZ @ 0x1801CAAA8 (-_Xran@-$bitset@$0L@@std@@CAXXZ.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
        _DWORD *a1,
        unsigned __int64 a2)
{
  unsigned int *v2; // r8
  unsigned int *v3; // r10
  unsigned __int64 v5; // rcx

  v2 = *(unsigned int **)a2;
  v3 = *(unsigned int **)(a2 + 8);
  *a1 = 0;
  while ( v2 != v3 )
  {
    v5 = *v2;
    if ( v5 >= 9 )
    {
      std::bitset<11>::_Xran(v5, a2, v2);
      JUMPOUT(0x180198E28LL);
    }
    a2 = (unsigned __int64)(unsigned int)v5 >> 5;
    a1[a2] |= 1 << (v5 & 0x1F);
    ++v2;
  }
  return a1;
}
