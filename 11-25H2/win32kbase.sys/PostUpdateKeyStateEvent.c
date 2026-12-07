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

void __fastcall PostUpdateKeyStateEvent(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  _OWORD *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9

  if ( (*(_DWORD *)(a1 + 500) & 1) != 0 )
  {
    v3 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 19840);
    if ( *(_QWORD *)(a1 + 120) != v3 )
    {
      if ( !*(_QWORD *)(a1 + 40) )
      {
        UserSessionState = W32GetUserSessionState(v4, v3);
        v6 = (_OWORD *)(a1 + 312);
        ProcessUpdateKeyStateEvent(a1, UserSessionState + 15356, (_BYTE *)(a1 + 312));
LABEL_5:
        *v6 = 0LL;
        v6[1] = 0LL;
        *(_DWORD *)(a1 + 500) &= ~1u;
        return;
      }
      v7 = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)(v7 + 96) == 4 )
      {
        v14 = W32GetUserSessionState(v4, v3);
        v6 = (_OWORD *)(a1 + 312);
        CoalesceUpdateKeyStateEventMsg(v7, (_OWORD *)(v14 + 15356), (unsigned int *)(a1 + 312));
        SetWakeBit(*(_QWORD *)(a1 + 120), 8256LL, v15, v16);
        goto LABEL_5;
      }
      v10 = Win32AllocPoolZInitImpl(256LL, 0x60uLL, 1936421717LL);
      if ( v10 )
      {
        v11 = W32GetUserSessionState(v9, v8);
        v6 = (_OWORD *)(a1 + 312);
        *(_OWORD *)v10 = *(_OWORD *)(v11 + 15356);
        *(_OWORD *)(v10 + 16) = *(_OWORD *)(v11 + 15372);
        *(_OWORD *)(v10 + 32) = *(_OWORD *)(v11 + 15388);
        *(_OWORD *)(v10 + 48) = *(_OWORD *)(v11 + 15404);
        *(_OWORD *)(v10 + 64) = *(_OWORD *)(a1 + 312);
        *(_OWORD *)(v10 + 80) = *(_OWORD *)(a1 + 328);
        if ( !(unsigned int)ApiSetEditionPostUpdateKeyStateEvent(a1, v10, v12, v13) )
        {
          GreDeleteFastMutex((char *)v10);
          return;
        }
        goto LABEL_5;
      }
    }
  }
}
