/*
 * XREFs of ?ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x180055714
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x18019F3EC (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1801AB824 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180055E00 (-IsAgent@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::LifetimeManager::ReadyToFireSyntheticEvents(
        Microsoft::Diagnostics::LifetimeManager *this,
        bool *a2)
{
  bool IsAgent; // al
  __int64 v3; // rcx
  signed __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdx
  char v7; // al

  if ( a2 )
    *a2 = *((_BYTE *)this + 2279);
  IsAgent = Microsoft::Diagnostics::LifetimeManager::IsAgent(this);
  v6 = 5LL;
  if ( IsAgent )
  {
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 2128), v4, 0LL) != 0;
  }
  else
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 2016), v4, 0LL) )
      return v4;
    v7 = std::_Atomic_storage<bool,1>::load(v3 + 8, 5LL);
  }
  if ( v7 && (*(_BYTE *)(v5 + 2279) != (_BYTE)v4 || (unsigned __int8)std::_Atomic_storage<bool,1>::load(v5 + 2278, v6)) )
    LOBYTE(v4) = 1;
  return v4;
}
