/*
 * XREFs of ??1OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ @ 0x1800F8CD0
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x1803C3F80 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 * Callees:
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z @ 0x1800D24FC (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x1800D2634 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUCensusTrackingInfo@123@AEA_N2PEBG@Z @ 0x1800D277C (--$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::~OOBEScenarioEvents(BYTE *this, __int64 a2, const WCHAR *a3)
{
  HKEY v4; // rcx
  const WCHAR *v5; // r8
  HKEY v6; // rcx
  const WCHAR *v7; // r8

  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
    (HKEY)this,
    this,
    a3,
    this + 200,
    this + 201);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::CensusTrackingInfo>(
    v4,
    this + 172,
    v5,
    this + 202,
    this + 203);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
    v6,
    this + 188,
    v7,
    this + 204,
    this + 205);
}
