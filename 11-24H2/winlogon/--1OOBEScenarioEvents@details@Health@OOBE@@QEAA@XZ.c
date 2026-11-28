/*
 * XREFs of ??1OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ @ 0x140062BD0
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x140044850 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits___0 @ 0x1400B1390 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits___0.c)
 * Callees:
 *     ??$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthTrackingInfo@123@AEA_N2PEBG@Z @ 0x140062C40 (--$WriteInfo@UHealthTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUCensusTrackingInfo@123@AEA_N2PEBG@Z @ 0x140062D78 (--$WriteInfo@UCensusTrackingInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@A.c)
 *     ??$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@123@AEAUHealthEvaluationInfo@123@AEA_N2PEBG@Z @ 0x140062EB0 (--$WriteInfo@UHealthEvaluationInfo@details@Health@OOBE@@@OOBEScenarioEvents@details@Health@OOBE@.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::~OOBEScenarioEvents(
        OOBE::Health::details::OOBEScenarioEvents *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8

  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthTrackingInfo>(
    this,
    this,
    a3,
    (char *)this + 200,
    (char *)this + 201);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::CensusTrackingInfo>(
    v4,
    (char *)this + 172,
    v5,
    (char *)this + 202,
    (char *)this + 203);
  OOBE::Health::details::OOBEScenarioEvents::WriteInfo<OOBE::Health::details::HealthEvaluationInfo>(
    v6,
    (char *)this + 188,
    v7,
    (char *)this + 204,
    (char *)this + 205);
}
