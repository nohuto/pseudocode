/*
 * XREFs of ?OnExperienceReady@CXHHostAppManagerBase@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CXHHostAppManagerBase::OnExperienceReady(IUnknown **this)
{
  int v2; // eax
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CoAllowSetForegroundWindow(this[12], 0LL);
  v2 = ((__int64 (__fastcall *)(IUnknown *))this[12]->lpVtbl[1].Release)(this[12]);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      625LL,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  v3 = ((__int64 (__fastcall *)(char *))(*(this - 6))[6].lpVtbl)((char *)this - 48);
  v4 = v3;
  if ( v3 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    626LL,
    (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
