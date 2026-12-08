/*
 * XREFs of UnsetLayeredWindow
 * Callers:
 *     CleanupWindowRedirection
 *     ComposeWindow
 *     DeleteFadeSprite
 *     xxxSetWindowStyle
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetLayeredWindowAttributes
 *     DwmAsyncChildStyleChange
 *     GetStyleWindow
 *     GreDeleteSprite
 *     RedirectDCEs
 *     RemoveVisRgnTracker
 *     SetOrClrWF
 *     UnsetRedirectedWindow
 *     UpdateSprite
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

__int64 __fastcall UnsetLayeredWindow(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 UserSessionState; // rax
  int v5; // ebp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  HWND v12; // rdi
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // rdi
  int v20; // ebx
  __int64 v21; // rdx
  void *v22; // rax
  __int64 StyleWindow; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v28; // rcx
  __int64 v29; // rdi
  int v30; // ebx
  void *v31; // rax
  __int64 v32; // rax
  __int64 v33; // r8
  _BYTE v34[8]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v35; // [rsp+68h] [rbp-10h]

  v2 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = GreIsDynamicModeChangeLocked(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  v8 = W32GetUserSessionState(v7, v6);
  if ( v5 )
  {
    GreLockVisRgnWithDmcLockAcquiredEx(*(_QWORD *)(*(_QWORD *)(v8 + 44480) + 48LL));
  }
  else
  {
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v8 + 44480) + 48LL));
  }
  if ( (v2 & 1) == 0
    && (unsigned int)IsWindowDesktopComposed(a1)
    && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0
    && (v17 = SetLayeredWindowAttributes((struct tagWND *)a1, 0, 0xFFu, 18), v17 >= 0) )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 232LL) |= 2u;
    v28 = *(_QWORD *)(a1 + 40);
    v29 = *(_QWORD *)a1;
    v30 = *(_DWORD *)(v28 + 232);
    v31 = (void *)ReferenceDwmApiPort(v28, v9);
    DwmAsyncChildStyleChange(v31, v29, -268435456, v30);
  }
  else
  {
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
    {
      v32 = W32GetUserSessionState(v10, v9);
      UpdateSprite(
        *(HDEV *)(*(_QWORD *)(v32 + 44480) + 48LL),
        (struct tagWND *)a1,
        v33,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0x80000000,
        0LL);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 27LL) & 0x20) != 0 )
    {
      UnsetRedirectedWindow((struct tagWND *)a1, 1LL);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 232LL) &= ~2u;
    *(_DWORD *)(a1 + 380) &= ~0x8000u;
    v11 = IsWindowDesktopComposed(a1);
    v12 = *(HWND *)a1;
    v13 = v11;
    v16 = W32GetUserSessionState(v15, v14);
    v17 = GreDeleteSprite(*(Gre::Base **)(*(_QWORD *)(v16 + 44480) + 48LL), v12, 0LL, v13);
    SetOrClrWF(0, (struct tagWND *)a1, 0xA08u, 1);
    RemoveVisRgnTracker(a1, 1);
    v18 = *(_QWORD *)(a1 + 40);
    v19 = *(_QWORD *)a1;
    v20 = *(_DWORD *)(v18 + 232);
    v22 = (void *)ReferenceDwmApiPort(v18, v21);
    DwmAsyncChildStyleChange(v22, v19, -268435456, v20);
    StyleWindow = GetStyleWindow(a1, 2848);
    if ( StyleWindow && StyleWindow != a1 )
    {
      RedirectDCEs(a1, v24);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
    {
      v35 = 0LL;
      v34[0] = 0;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v34);
      zzzLockDisplayAreaAndInvalidateDCCache((struct tagWND *)a1, 17LL, 0LL);
      if ( v34[0] )
      {
        --*(_DWORD *)(v35 + 28);
      }
    }
  }
  v26 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v25, v24) + 44480) + 48LL);
  if ( v5 )
  {
    GreUnlockVisRgnWithDmcLockAcquiredEx(v26);
  }
  else
  {
    GreUnlockVisRgn(v26);
  }
  return (unsigned int)v17;
}
