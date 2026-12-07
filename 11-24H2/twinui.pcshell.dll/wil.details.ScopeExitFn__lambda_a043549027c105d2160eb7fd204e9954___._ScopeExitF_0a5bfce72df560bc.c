/*
 * XREFs of wil::details::ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___::_ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___
 * Callers:
 *     _CVirtualDesktopManager::RemoveDesktopInternal_::_1_::dtor$2
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___::_ScopeExitFn__lambda_a043549027c105d2160eb7fd204e9954___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[24] )
  {
    a1[24] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 128LL) + 40LL))(
           *(_QWORD *)(*(_QWORD *)a1 + 128LL),
           **((_QWORD **)a1 + 1),
           **((_QWORD **)a1 + 2));
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1073LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
