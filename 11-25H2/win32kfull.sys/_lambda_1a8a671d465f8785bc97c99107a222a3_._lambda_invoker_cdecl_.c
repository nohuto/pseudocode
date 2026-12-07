/*
 * XREFs of _lambda_1a8a671d465f8785bc97c99107a222a3_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCompositeAppFrameWindow@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsForegroundWindow@@YA_NPEBUtagWND@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 */

bool __fastcall lambda_1a8a671d465f8785bc97c99107a222a3_::_lambda_invoker_cdecl_(struct tagWND *a1, _OWORD *a2)
{
  __int64 v4; // rdx
  struct tagWND *CompositeAppFrameWindow; // rdi
  __int64 v7; // rdx
  __int128 v8; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  if ( IsForegroundWindow(a1, (__int64)a2) )
  {
    CompositeAppFrameWindow = CoreWindowProp::GetCompositeAppFrameWindow(a1, v4);
    if ( IsWindowActivateable(CompositeAppFrameWindow, v7) )
    {
      *(_QWORD *)&v8 = CompositeAppFrameWindow;
      *((_QWORD *)&v8 + 1) = 6LL;
      *a2 = v8;
    }
  }
  return *(_QWORD *)a2 != 0LL;
}
