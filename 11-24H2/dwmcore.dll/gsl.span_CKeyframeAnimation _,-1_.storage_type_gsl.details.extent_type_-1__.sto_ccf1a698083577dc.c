/*
 * XREFs of ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@PEAVCKeyframeAnimation@@$0?0@gsl@@QEAA@PEAPEAVCKeyframeAnimation@@_K@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall gsl::span<CKeyframeAnimation *,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  *a1 = a3;
  if ( a3 == -1 || (a1[1] = a2) == 0LL && a3 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  return a1;
}
