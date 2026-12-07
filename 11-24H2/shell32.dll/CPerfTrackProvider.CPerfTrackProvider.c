/*
 * XREFs of ??0CPerfTrackProvider@@QEAA@PEAUIBrowserTrackEventsCallback@@@Z
 * Callers:
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CPerfTrackProvider *__fastcall CPerfTrackProvider::CPerfTrackProvider(
        CPerfTrackProvider *this,
        struct IBrowserTrackEventsCallback *a2)
{
  *(_QWORD *)this = &CTrackEvents::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  *((_DWORD *)this + 22) = 1;
  *((_QWORD *)this + 12) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IBrowserTrackEventsCallback *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return this;
}
