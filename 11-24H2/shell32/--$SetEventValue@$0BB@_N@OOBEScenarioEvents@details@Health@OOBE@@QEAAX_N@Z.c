/*
 * XREFs of ??$SetEventValue@$0BB@_N@OOBEScenarioEvents@details@Health@OOBE@@QEAAX_N@Z @ 0x180504B70
 * Callers:
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x180504808 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x1801840CC (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x180505670 (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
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
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180745C30,
    168,
    &dword_180745CF8,
    &dword_180745CF8 + 1,
    L"Health");
  if ( BYTE6(qword_180745C41) != 1 )
  {
    BYTE6(qword_180745C41) = 1;
    dword_180745CF8 = 1;
    OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
      (__int64)v1,
      &byte_180745C30,
      v2,
      &dword_180745CF8,
      &dword_180745CF8 + 1);
  }
  v3 = xmmword_180745CA0 + 1;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180745C30,
    168,
    &dword_180745CF8,
    &dword_180745CF8 + 1,
    L"Health");
  if ( v3 != (_DWORD)xmmword_180745CA0 )
  {
    LODWORD(xmmword_180745CA0) = v3;
    dword_180745CF8 = 1;
    OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
      (__int64)v4,
      &byte_180745C30,
      v5,
      &dword_180745CF8,
      &dword_180745CF8 + 1);
  }
  return OOBE::Health::details::OOBEScenarioEvents::Evaluate(v4);
}
