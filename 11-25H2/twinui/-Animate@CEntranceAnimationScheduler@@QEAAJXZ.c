/*
 * XREFs of ?Animate@CEntranceAnimationScheduler@@QEAAJXZ @ 0x1802E1EF0
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E35E8 (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1802E7194 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x180157700 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEntranceAnimationScheduler::Animate(CEntranceAnimationScheduler *this)
{
  __int64 v1; // rbx
  char *v3; // rsi
  int v4; // ebp
  __int64 v5; // r14
  char *v6; // rcx

  v1 = 0LL;
  if ( *(_BYTE *)this )
  {
    v3 = (char *)this + 24;
    v4 = 0;
    v5 = *((_DWORD *)this + 6) & 0xFFFFFFF;
    if ( (*((_DWORD *)this + 6) & 0xFFFFFFF) != 0 )
    {
      v4 = DirectUI::DuiPVLTrigger::EnsureObject((void **)this + 2);
      if ( v4 < 0
        || (v4 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, _QWORD))(**((_QWORD **)this + 2) + 240LL))(
                   *((_QWORD *)this + 2),
                   v3,
                   (char *)this + 48,
                   0LL),
            v4 < 0) )
      {
        do
        {
          if ( (*(_DWORD *)v3 & 0x10000000) != 0 )
            v6 = (char *)*((_QWORD *)v3 + 1);
          else
            v6 = v3 + 8;
          DirectUI::Element::SetVisible(*(DirectUI::Element **)&v6[v1], 1);
          v1 += 8LL;
          --v5;
        }
        while ( v5 );
      }
      *(_DWORD *)v3 &= 0xF0000000;
      *((_DWORD *)this + 12) &= 0xF0000000;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
