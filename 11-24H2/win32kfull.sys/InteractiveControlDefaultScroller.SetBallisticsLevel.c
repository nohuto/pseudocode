/*
 * XREFs of ?SetBallisticsLevel@InteractiveControlDefaultScroller@@AEAAXKH@Z
 * Callers:
 *     ?Reset@InteractiveControlDefaultScroller@@AEAAXPEAUtagWND@@@Z
 *     ?UpdateBallistics@InteractiveControlDefaultScroller@@AEAAJXZ
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

void __fastcall InteractiveControlDefaultScroller::SetBallisticsLevel(
        InteractiveControlDefaultScroller *this,
        unsigned int a2,
        int a3)
{
  __int64 v3; // rdi
  struct InteractiveControlManager *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // ecx

  v3 = 3LL;
  if ( *((_DWORD *)this + 14) != 2 )
  {
    v3 = a2;
  }
  if ( *((_DWORD *)this + 6) != (_DWORD)v3 || a3 )
  {
    *((_DWORD *)this + 6) = v3;
    v5 = InteractiveControlManager::Instance((__int64)this);
    v7 = *((unsigned int *)InteractiveControlManager::Instance(v6) + 44);
    if ( *((_DWORD *)v5 + 43) == (_DWORD)v7 )
    {
      v8 = *(_DWORD *)(W32GetUserSessionState(v7) + 8 * v3 + 18188);
    }
    else
    {
      v8 = *((_DWORD *)InteractiveControlManager::Instance(v7) + 43);
    }
    *((_DWORD *)this + 7) = v8;
  }
}
