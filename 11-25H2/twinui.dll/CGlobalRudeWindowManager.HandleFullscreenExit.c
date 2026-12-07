/*
 * XREFs of ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CGlobalRudeWindowManager::HandleFullscreenExit(RTL_SRWLOCK *this, HWND a2)
{
  RudeWindowWin32Functions *Ptr; // rcx
  __int64 (*v5)(void); // rax
  char IsOverpanning; // al
  __int64 v7; // rcx
  unsigned __int64 i; // rdx
  __int64 v9; // rax
  _QWORD *v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  HWND v15; // [rsp+38h] [rbp+10h]

  v15 = a2;
  Ptr = (RudeWindowWin32Functions *)this[100].Ptr;
  v5 = *(__int64 (**)(void))(*(_QWORD *)Ptr + 112LL);
  if ( (char *)v5 == (char *)RudeWindowWin32Functions::IsOverpanning )
  {
    IsOverpanning = RudeWindowWin32Functions::IsOverpanning(Ptr, a2);
  }
  else
  {
    IsOverpanning = v5();
  }
  if ( !IsOverpanning )
  {
    v7 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 8; ++i )
    {
      v9 = *((unsigned __int8 *)&v15 + i);
      v7 = 0x100000001B3LL * (v9 ^ v7);
    }
    v10 = this[85].Ptr;
    v11 = this[83].Ptr;
    v12 = 2 * (v7 & (__int64)this[88].Ptr);
    v13 = (_QWORD *)v10[2 * (v7 & (__int64)this[88].Ptr) + 1];
    if ( v13 == v11 )
    {
LABEL_13:
      v13 = 0LL;
    }
    else
    {
      while ( a2 != (HWND)v13[2] )
      {
        if ( v13 == (_QWORD *)v10[v12] )
        {
          goto LABEL_13;
        }
        v13 = (_QWORD *)v13[1];
      }
    }
    if ( v13 )
    {
      if ( (_QWORD *)v10[v12 + 1] == v13 )
      {
        if ( (_QWORD *)v10[v12] == v13 )
        {
          v10[v12] = v11;
        }
        else
        {
          v11 = (_QWORD *)v13[1];
        }
        v10[v12 + 1] = v11;
      }
      else if ( (_QWORD *)v10[v12] == v13 )
      {
        v10[v12] = *v13;
      }
      v14 = *v13;
      --this[84].Ptr;
      *(_QWORD *)v13[1] = v14;
      *(_QWORD *)(v14 + 8) = v13[1];
      std::_Deallocate<16,0>(v13, (struct std::nothrow_t *)0x18);
      CGlobalRudeWindowManager::RecalculateRudeWindowState(this, 7, (__int64)a2);
    }
  }
}
