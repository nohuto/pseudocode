/*
 * XREFs of ??1CPerfTrackProvider@@EEAA@XZ @ 0x1802C80B0
 * Callers:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1802C84A0 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CPerfTrackProvider::~CPerfTrackProvider(CPerfTrackProvider *this)
{
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  CTrackEvents::~CTrackEvents(this);
}
