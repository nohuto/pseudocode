/*
 * XREFs of ??$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QEAAX_N@Z @ 0x180514FF0
 * Callers:
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x180514C88 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x18017CA50 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180515AF0 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::SetEventValue<17,bool>(
        OOBE::Health::details::OOBEScenarioEvents *a1)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  __int64 v2; // r8
  int v3; // ebx
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  __int64 v5; // r8

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    a1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180760DB0,
    168,
    &dword_180760E78,
    &dword_180760E78 + 1,
    L"Health");
  if ( BYTE6(qword_180760DC1) != 1 )
  {
    BYTE6(qword_180760DC1) = 1;
    dword_180760E78 = 1;
    OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
      (__int64)v1,
      &byte_180760DB0,
      v2,
      &dword_180760E78,
      &dword_180760E78 + 1);
  }
  v3 = xmmword_180760E20 + 1;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180760DB0,
    168,
    &dword_180760E78,
    &dword_180760E78 + 1,
    L"Health");
  if ( v3 != (_DWORD)xmmword_180760E20 )
  {
    LODWORD(xmmword_180760E20) = v3;
    dword_180760E78 = 1;
    OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
      (__int64)v4,
      &byte_180760DB0,
      v5,
      &dword_180760E78,
      &dword_180760E78 + 1);
  }
  return OOBE::Health::details::OOBEScenarioEvents::Evaluate(v4);
}
