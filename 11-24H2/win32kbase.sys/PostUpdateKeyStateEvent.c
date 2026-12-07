/*
 * XREFs of PostUpdateKeyStateEvent
 * Callers:
 *     ?ApplyFullKeyboardStates@@YAXPEAX0@Z
 *     NtUserGetKeyState
 *     UpdateAsyncKeyState
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ApiSetEditionPostUpdateKeyStateEvent
 *     CoalesceUpdateKeyStateEventMsg
 *     GreDeleteFastMutex
 *     ProcessUpdateKeyStateEvent
 *     SetWakeBit
 */

void __fastcall PostUpdateKeyStateEvent(unsigned __int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  _OWORD *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax

  if ( (*(_DWORD *)(a1 + 500) & 1) != 0 )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 19840);
    if ( *(_QWORD *)(a1 + 120) != v4 )
    {
      if ( !*(_QWORD *)(a1 + 40) )
      {
        UserSessionState = W32GetUserSessionState(v5, v4, v6);
        v8 = (_OWORD *)(a1 + 312);
        ProcessUpdateKeyStateEvent(a1, UserSessionState + 15356, a1 + 312);
LABEL_5:
        *v8 = 0LL;
        v8[1] = 0LL;
        *(_DWORD *)(a1 + 500) &= ~1u;
        return;
      }
      v9 = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)(v9 + 96) == 4 )
      {
        v17 = W32GetUserSessionState(v5, v4, v6);
        v8 = (_OWORD *)(a1 + 312);
        CoalesceUpdateKeyStateEventMsg(v9, (_OWORD *)(v17 + 15356), (unsigned int *)(a1 + 312));
        SetWakeBit(*(_QWORD *)(a1 + 120), 0x2040u);
        goto LABEL_5;
      }
      v12 = Win32AllocPoolZInitImpl(256LL, 0x60uLL, 1936421717LL);
      if ( v12 )
      {
        v14 = W32GetUserSessionState(v11, v10, v13);
        v8 = (_OWORD *)(a1 + 312);
        *(_OWORD *)v12 = *(_OWORD *)(v14 + 15356);
        *(_OWORD *)(v12 + 16) = *(_OWORD *)(v14 + 15372);
        *(_OWORD *)(v12 + 32) = *(_OWORD *)(v14 + 15388);
        *(_OWORD *)(v12 + 48) = *(_OWORD *)(v14 + 15404);
        *(_OWORD *)(v12 + 64) = *(_OWORD *)(a1 + 312);
        *(_OWORD *)(v12 + 80) = *(_OWORD *)(a1 + 328);
        if ( !(unsigned int)ApiSetEditionPostUpdateKeyStateEvent(a1, v12, v15, v16) )
        {
          GreDeleteFastMutex((char *)v12);
          return;
        }
        goto LABEL_5;
      }
    }
  }
}
