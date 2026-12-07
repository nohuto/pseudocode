/*
 * XREFs of ??_EBaseScenarioEvents@details@Health@CreativeFramework@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BaseScenarioEvents@details@Health@CreativeFramework@@UEAA@XZ
 */

CreativeFramework::Health::details::BaseScenarioEvents *__fastcall CreativeFramework::Health::details::BaseScenarioEvents::`vector deleting destructor'(
        CreativeFramework::Health::details::BaseScenarioEvents *this,
        __int64 a2,
        HKEY a3)
{
  char v3; // bl

  v3 = a2;
  CreativeFramework::Health::details::BaseScenarioEvents::~BaseScenarioEvents(this, a2, a3);
  if ( (v3 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
