/*
 * XREFs of ?UnregisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?RegisterAccentState@CWindowList@@QEAAXPEAVCWindowData@@W4ACCENT_STATE@@@Z
 *     ?UpdateAccent@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     ?RemoveAt@?$DynArray@UAccentStateDetails@CWindowList@@$0A@@@QEAAJI@Z
 */

void __fastcall CWindowList::UnregisterAccentState(CWindowList *this, struct CWindowData *a2)
{
  __int64 *v3; // r8
  unsigned int i; // edx

  v3 = (__int64 *)((char *)this + 600);
  for ( i = 0; i < *((_DWORD *)this + 156); ++i )
  {
    if ( *(struct CWindowData **)(*v3 + 16LL * i) == a2 )
    {
      DynArray<CWindowList::AccentStateDetails,0>::RemoveAt(v3, i);
      return;
    }
  }
}
