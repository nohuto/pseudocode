/*
 * XREFs of ?ReportStorageCorruption2@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXJ@Z @ 0x1802B9C80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0ResetType@EnumDetails@Diagnostics@Microsoft@@QEAA@W4_enumerated@0123@@Z @ 0x1801AAF50 (--0ResetType@EnumDetails@Diagnostics@Microsoft@@QEAA@W4_enumerated@0123@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1802B9DA4 (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScenarioCacheReconstruction@@@details@wil@@QEAA_NXZ @ 0x1802BAA00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScenarioCacheReconstruction@@@det.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::ReportStorageCorruption2(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        unsigned int a2)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v6; // r9
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v9; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v7, (__int64)this + 200);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScenarioCacheReconstruction>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ScenarioCacheReconstruction>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v5) = *Microsoft::Diagnostics::EnumDetails::ResetType::ResetType(&v9, 1);
    Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(this, a2, v5);
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x659,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      v6);
  }
  LOBYTE(v4) = 3;
  Microsoft::Diagnostics::ScenariosSqliteTable::ResetDatabase(this, a2, v4);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
}
