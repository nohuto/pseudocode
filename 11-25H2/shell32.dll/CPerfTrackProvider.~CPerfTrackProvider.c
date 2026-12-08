/*
 * XREFs of ??1CPerfTrackProvider@@EEAA@XZ
 * Callers:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1CTrackEvents@@UEAA@XZ
 */

void __fastcall CPerfTrackProvider::~CPerfTrackProvider(CPerfTrackProvider *this)
{
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  SafeRelease<IViewSettings>((IUnknown *)this + 12);
  CTrackEvents::~CTrackEvents(this);
}
