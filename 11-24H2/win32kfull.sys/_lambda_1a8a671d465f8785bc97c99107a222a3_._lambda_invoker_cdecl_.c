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
  const struct tagWND *CompositeAppFrameWindow; // rdi
  __int128 v6; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  if ( IsForegroundWindow(a1) )
  {
    CompositeAppFrameWindow = CoreWindowProp::GetCompositeAppFrameWindow(a1);
    if ( IsWindowActivateable(CompositeAppFrameWindow) )
    {
      *(_QWORD *)&v6 = CompositeAppFrameWindow;
      *((_QWORD *)&v6 + 1) = 6LL;
      *a2 = v6;
    }
  }
  return *(_QWORD *)a2 != 0LL;
}
