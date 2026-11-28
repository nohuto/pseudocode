/*
 * XREFs of ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18037B390
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x1800648DC (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    ((void (__fastcall *)(IUnknown **, __int64, struct tagPOINT, __int64))v10[7].__vftable)(v3, v7, a3, 4LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (__int64)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)(unsigned int)updated);
    return v8;
  }
}
