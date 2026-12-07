/*
 * XREFs of xxxGetInputEvent
 * Callers:
 *     NtUserGetInputEvent
 *     NtUserMsgWaitForMultipleObjectsEx
 * Callees:
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     zzzCalcStartCursorHide
 *     zzzClearStartGlass
 */

__int64 __fastcall xxxGetInputEvent(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // si
  unsigned int v3; // edi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int16 v7; // r14
  int *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  _KEVENT *v15; // rcx
  __int64 v16; // rcx
  unsigned int *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  int v26; // [rsp+20h] [rbp-28h] BYREF
  int v27; // [rsp+24h] [rbp-24h] BYREF
  int v28; // [rsp+28h] [rbp-20h] BYREF
  int v29; // [rsp+2Ch] [rbp-1Ch] BYREF

  v2 = a1;
  v3 = WORD1(a1);
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = *(_QWORD *)(v5 + 488);
  v7 = v3 & 4;
  if ( (v3 & 4) != 0 )
  {
    v26 = *(_DWORD *)(v6 + 8);
    v8 = &v26;
  }
  else
  {
    v27 = 0;
    v8 = &v27;
  }
  if ( ((unsigned __int16)(*(_DWORD *)(v6 + 4) | *v8) & v2) != 0
    || (v9 = *(_QWORD *)(v5 + 1376), (v9 & 0x400) != 0 || (v3 & 8) != 0) && (v9 & 0x200) != 0
    || (v10 = *(_QWORD *)(v5 + 472), *(_QWORD *)(v10 + 88) == v5)
    && (*(_DWORD *)(v10 + 500) & 0x400) == 0
    && *(_QWORD *)(v10 + 96) == 1LL
    && *(_QWORD *)(v5 + 624) == 1LL
    && (v2 & 0x1C07) != 0 )
  {
LABEL_48:
    KeSetEvent(*(PRKEVENT *)(v5 + 776), 2, 0);
    goto LABEL_27;
  }
  if ( v5 == *(_QWORD *)(W32GetUserSessionState(v10) + 20080) )
  {
    v11 = **(_QWORD **)(v5 + 512);
    if ( ((*(_DWORD *)(v5 + 728) | *(_DWORD *)(v11 + 16)) & 0x1000) != 0 )
    {
      xxxCallHook(0LL, 0LL, 0LL, 11);
    }
  }
  if ( (v2 & 0x1C0F) != 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v5 + 464) + 344LL) = v5;
  }
  CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v11);
  v13 = (__int64)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process && !*CurrentProcessWin32Process )
  {
    v13 = 0LL;
  }
  v14 = *(_QWORD *)(v5 + 464);
  if ( !*(_QWORD *)(v14 + 344) )
  {
    *(_QWORD *)(v14 + 344) = v5;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v5 + 464) + 344LL) == v5 )
  {
    EtwTraceWakeInputIdle(0LL, v5);
    v15 = *(_KEVENT **)(v13 + 16);
    if ( !v15 )
    {
LABEL_19:
      *(_QWORD *)(v13 + 16) = -1LL;
      goto LABEL_20;
    }
    if ( v15 != (_KEVENT *)-1LL )
    {
      KeSetEvent(v15, 1, 0);
      ObfDereferenceObject(*(PVOID *)(v13 + 16));
      goto LABEL_19;
    }
  }
LABEL_20:
  if ( (*(_DWORD *)(v13 + 12) & 4) != 0 )
  {
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      zzzClearStartGlass(v13);
    }
    else
    {
      *(_DWORD *)(v13 + 12) &= ~4u;
      zzzCalcStartCursorHide(0LL, 0);
    }
  }
  v16 = *(_QWORD *)(v5 + 488);
  if ( v7 )
  {
    v28 = *(_DWORD *)(v16 + 8);
    v17 = (unsigned int *)&v28;
  }
  else
  {
    v29 = 0;
    v17 = (unsigned int *)&v29;
  }
  v18 = *(_DWORD *)(v16 + 4);
  v19 = *v17;
  LOWORD(v19) = v18 | v19;
  if ( ((unsigned __int16)v19 & v2) != 0 )
  {
    goto LABEL_48;
  }
  v20 = (__int64 *)PsGetCurrentThreadWin32Thread(v19, v17);
  if ( v20 )
  {
    v21 = *v20;
  }
  else
  {
    v21 = 0LL;
  }
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v21 + 488) + 16LL), v2 | 0x2000);
  KeClearEvent(*(PRKEVENT *)(v21 + 776));
  *(_QWORD *)(*(_QWORD *)(v5 + 528) + 8LL) = 0LL;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v5 + 536), 0, 0) & 0x400) != 0
    && (int)CheckProcessForeground((struct tagTHREADINFO *)v5) < 0 )
  {
    return 0LL;
  }
LABEL_27:
  v24 = *(_QWORD *)(v5 + 768);
  if ( v24 && ((v2 & 7) == 7 || (v2 & 6) != 0 && *(_QWORD *)(*((_QWORD *)PtiCurrent(v23, v22) + 59) + 128LL)) )
  {
    xxxUpdateInputHangInfo(0LL, 0LL);
  }
  return v24;
}
