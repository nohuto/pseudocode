/*
 * XREFs of ??_ECApplicabilityCacheMonitor@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicabilityCacheMonitor@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CApplicabilityCacheMonitor *__fastcall CApplicabilityCacheMonitor::`vector deleting destructor'(
        CApplicabilityCacheMonitor *this,
        struct wil::details::event_watcher_state *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CApplicabilityCacheMonitor::~CApplicabilityCacheMonitor(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
