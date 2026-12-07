/*
 * XREFs of _lambda_1827ac219367a81127259cf39a90da23_::operator()
 * Callers:
 *     _lambda_1827ac219367a81127259cf39a90da23_::_lambda_invoker_cdecl_
 * Callees:
 *     ?ArrangementHotKey@NotifyShell@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@_J@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?PostEventMessageWindow@@YA_NPEAUtagWND@@K_K_J@Z
 */

__int64 __fastcall lambda_1827ac219367a81127259cf39a90da23_::operator()(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v4; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  struct tagTHREADINFO **CompositeAppFrameWindowOrSelf; // rax

  v4 = a2 - 16;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064) )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 20064);
    if ( *(_QWORD *)(v9 + 144) )
    {
      UserSessionState = W32GetUserSessionState(v9, v8);
      CompositeAppFrameWindowOrSelf = (struct tagTHREADINFO **)CoreWindowProp::GetCompositeAppFrameWindowOrSelf(
                                                                 *(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20064)
                                                                                         + 144LL),
                                                                 v11);
      if ( (dword_14037AE9C[8 * v4] & 1) != 0 )
      {
        PostEventMessageWindow(CompositeAppFrameWindowOrSelf, 0x11u, a2, 0LL);
      }
      else
      {
        NotifyShell::ArrangementHotKey(0, a3);
      }
    }
  }
  return 0LL;
}
