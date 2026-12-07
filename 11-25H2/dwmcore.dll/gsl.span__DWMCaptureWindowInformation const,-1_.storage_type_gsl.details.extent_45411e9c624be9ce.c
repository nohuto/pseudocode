/*
 * XREFs of ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBU_DWMCaptureWindowInformation@@$0?0@gsl@@QEAA@PEBU_DWMCaptureWindowInformation@@_K@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall gsl::span<_DWMCaptureWindowInformation const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  bool v5; // zf

  gsl::details::extent_type<-1>::extent_type<-1>(a1, a3);
  v5 = *a1 == -1LL;
  a1[1] = a2;
  if ( v5 || !a2 && *a1 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  return a1;
}
