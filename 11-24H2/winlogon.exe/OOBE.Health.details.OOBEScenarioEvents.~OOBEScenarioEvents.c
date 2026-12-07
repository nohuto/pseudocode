/*
 * XREFs of ??1OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits___0
 * Callees:
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUCensusTrackingInfo@123@AEA_N2PEBG@Z
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::~OOBEScenarioEvents(
        OOBE::Health::details::OOBEScenarioEvents *this,
        __int64 a2,
        HKEY a3)
{
  const WCHAR *v4; // rcx
  HKEY v5; // r8
  const WCHAR *v6; // rcx
  HKEY v7; // r8

  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
    (const WCHAR *)this,
    (const BYTE *)this,
    a3,
    (_BYTE *)this + 200,
    (_BYTE *)this + 201);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::CensusTrackingInfo>(
    v4,
    (const BYTE *)this + 172,
    v5,
    (_BYTE *)this + 202,
    (_BYTE *)this + 203);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
    v6,
    (const BYTE *)this + 188,
    v7,
    (_BYTE *)this + 204,
    (_BYTE *)this + 205);
}
