/*
 * XREFs of ??1CGlobalTimeTrackVisual@@MEAA@XZ
 * Callers:
 *     ??_GCGlobalTimeTrackVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall CGlobalTimeTrackVisual::~CGlobalTimeTrackVisual(void **this)
{
  __int64 *v2; // rcx

  *this = &CGlobalTimeTrackVisual::`vftable';
  v2 = (__int64 *)(this + 30);
  if ( *v2 )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(v2);
  }
  CRenderDataVisual::~CRenderDataVisual(this);
}
