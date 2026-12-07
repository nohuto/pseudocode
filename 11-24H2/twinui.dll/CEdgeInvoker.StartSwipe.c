/*
 * XREFs of ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEdgeInvoker::StartSwipe(IUnknown **this, __int64 a2, struct tagPOINT a3)
{
  IUnknown **v3; // rsi
  int updated; // eax
  __int64 v7; // rdx
  unsigned int v8; // edi
  IUnknown *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = this - 5;
  updated = CEdgeInvoker::_UpdateMonitorState(this - 5);
  v8 = updated;
  if ( updated >= 0 )
  {
    v10 = *v3;
    *((_BYTE *)this + 41) = 1;
    LOBYTE(v7) = 1;
    ((void (__fastcall *)(IUnknown **, __int64, struct tagPOINT, __int64))v10[7].lpVtbl)(v3, v7, a3, 4LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      165LL,
      (__int64)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)(unsigned int)updated);
    return v8;
  }
}
