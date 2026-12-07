/*
 * XREFs of ?UpdateAccentState@CWindowList@@QEAAXXZ
 * Callers:
 *     ?OnTransparencyPolicyChanged@CWindowList@@AEAAJ_N@Z
 * Callees:
 *     ?OnAccentStateUpdated@CTopLevelWindow@@QEAAXXZ
 */

void __fastcall CWindowList::UpdateAccentState(CWindowList *this)
{
  unsigned int i; // ebx
  CTopLevelWindow *v3; // rcx

  for ( i = 0; i < *((_DWORD *)this + 156); ++i )
  {
    v3 = *(CTopLevelWindow **)(*(_QWORD *)(*((_QWORD *)this + 75) + 16LL * i) + 440LL);
    if ( v3 )
    {
      CTopLevelWindow::OnAccentStateUpdated(v3);
    }
  }
}
