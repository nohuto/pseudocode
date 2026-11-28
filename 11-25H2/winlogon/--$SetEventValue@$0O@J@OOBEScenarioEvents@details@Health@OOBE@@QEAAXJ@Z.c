/*
 * XREFs of ??$SetEventValue@$0O@J@OOBEScenarioEvents@details@Health@OOBE@@QEAAXJ@Z @ 0x14007C4B4
 * Callers:
 *     ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x14007C1C0 (--$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 * Callees:
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x140062EC0 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z @ 0x14007C5B8 (--$SetHealthEventValueMember@_N@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEA_NAEB_N@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x14008125C (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::SetEventValue<14,long>(__int64 a1, int a2)
{
  int v3; // edi
  OOBE::Health::details::OOBEScenarioEvents *v4; // rcx
  WCHAR *v5; // rcx
  HKEY v6; // r8
  const WCHAR *v7; // rcx
  HKEY v8; // r8

  OOBE::Health::details::OOBEScenarioEvents::SetHealthEventValueMember<bool>((struct OOBE::Health::details::HealthInfoHeader *)byte_1400E2BD0);
  v3 = dword_1400E2C34 + 1;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v4,
    (struct OOBE::Health::details::HealthInfoHeader *)byte_1400E2BD0,
    168,
    &byte_1400E2C98,
    byte_1400E2C99,
    L"Health");
  if ( v3 != dword_1400E2C34 )
  {
    dword_1400E2C34 = v3;
    byte_1400E2C98 = 1;
    OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
      v5,
      byte_1400E2BD0,
      v6,
      &byte_1400E2C98,
      byte_1400E2C99);
  }
  if ( a2 < 0 )
  {
    OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
      (OOBE::Health::details::OOBEScenarioEvents *)v5,
      (struct OOBE::Health::details::HealthInfoHeader *)byte_1400E2BD0,
      168,
      &byte_1400E2C98,
      byte_1400E2C99,
      L"Health");
    if ( a2 != dword_1400E2C30 )
    {
      dword_1400E2C30 = a2;
      byte_1400E2C98 = 1;
      OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
        v7,
        byte_1400E2BD0,
        v8,
        &byte_1400E2C98,
        byte_1400E2C99);
    }
  }
  return OOBE::Health::details::OOBEScenarioEvents::Evaluate((OOBE::Health::details::OOBEScenarioEvents *)byte_1400E2BD0);
}
