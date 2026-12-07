/*
 * XREFs of xxxWindowFromPoint
 * Callers:
 *     NtUserWindowFromPoint
 * Callees:
 *     ?WindowFromPoint@Win32k@InputTraceLogging@@SAXAEBUtagPOINT@@PEAUtagWND@@@Z
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 */

struct tagWND *__fastcall xxxWindowFromPoint(struct tagPOINT a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWND *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r14
  __int64 *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // esi
  __int64 v17; // rdx
  __int64 v18; // rcx
  ULONG_PTR *v19; // rax
  ULONG_PTR v20; // rcx
  ULONG_PTR *v21; // rdx
  __int64 v22; // rcx
  ULONG_PTR *v23; // rax
  ULONG_PTR v24; // rcx
  ULONG_PTR *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 UserSessionState; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rcx
  struct tagWND **v36; // r14
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-20h] BYREF
  ULONG_PTR v39[2]; // [rsp+50h] [rbp-10h] BYREF
  struct tagPOINT v40; // [rsp+80h] [rbp+20h] BYREF

  v40 = a1;
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))PsGetCurrentThreadWin32Thread)(a1, a2);
  v6 = 0LL;
  if ( !v3 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)v3 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(*(_QWORD *)v3 + 512LL);
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(v7 + 24);
  if ( !v8 )
  {
    return 0LL;
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v5, v4);
  if ( CurrentThreadWin32Thread )
  {
    v10 = *CurrentThreadWin32Thread;
  }
  else
  {
    v10 = 0LL;
  }
  v39[0] = *(_QWORD *)(v10 + 456);
  *(_QWORD *)(v10 + 456) = v39;
  v39[1] = v8;
  HMLockObject(v8);
  if ( (unsigned int)IsWindowDesktopComposed(v8) )
  {
    v13 = *(_QWORD *)(v8 + 112);
    v14 = (__int64 *)PsGetCurrentThreadWin32Thread(v12, v11);
    if ( v14 )
    {
      v15 = *v14;
    }
    else
    {
      v15 = 0LL;
    }
    BugCheckParameter3[0] = *(_QWORD *)(v15 + 456);
    *(_QWORD *)(v15 + 456) = BugCheckParameter3;
    BugCheckParameter3[1] = v13;
    if ( v13 )
    {
      HMLockObject(v13);
    }
    v16 = (unsigned int)xxxDCEWindowHitTest(*(struct tagWND **)(v8 + 112), 0, 0LL, 0LL, a1, 0LL, 3);
    v19 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v18, v17);
    if ( v19 )
    {
      v20 = *v19;
    }
    else
    {
      v20 = 0LL;
    }
    v21 = *(ULONG_PTR **)(v20 + 456);
    if ( v21 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v20, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v20 + 456) = *v21;
    v22 = v21[1];
    if ( v22 )
    {
      HMUnlockObject(v22);
    }
  }
  else
  {
    v16 = xxxWindowHitTest2(v8, a1, 0LL, 1u);
  }
  v23 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v22, v21);
  if ( v23 )
  {
    v24 = *v23;
  }
  else
  {
    v24 = 0LL;
  }
  v25 = *(ULONG_PTR **)(v24 + 456);
  if ( v25 != v39 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, v24, (ULONG_PTR)v39, 0LL);
  }
  *(_QWORD *)(v24 + 456) = *v25;
  v26 = v25[1];
  if ( v26 )
  {
    HMUnlockObject(v26);
  }
  PsGetCurrentThreadWin32Thread(v26, v25);
  v30 = *(_QWORD *)(W32GetUserSessionState(v28, v27) + 21056);
  if ( (unsigned __int64)(unsigned __int16)v16 < *(_QWORD *)(v30 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v30, v29);
    v34 = *(_DWORD *)(W32GetUserSessionState(v33, v32) + 21080) * (unsigned int)(unsigned __int16)v16
        + *(_QWORD *)(UserSessionState + 21072);
    v36 = (struct tagWND **)HMPkheFromPhe(v34);
    LOWORD(v16) = HIWORD(v16) & 0x7FFF;
    if ( ((HIWORD(v16) & 0x7FFF) == *(_WORD *)(v34 + 26)
       || (_WORD)v16 == 0x7FFF
       || !(_WORD)v16 && PsGetCurrentProcessWow64Process(v35))
      && (*(_BYTE *)(v34 + 25) & 1) == 0
      && *(_BYTE *)(v34 + 24) == 1 )
    {
      v6 = *v36;
    }
  }
  InputTraceLogging::Win32k::WindowFromPoint(&v40, v6);
  return v6;
}
