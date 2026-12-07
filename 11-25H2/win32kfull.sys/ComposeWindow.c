/*
 * XREFs of ComposeWindow
 * Callers:
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecomposeWindowIfNeeded@@YAJPEAUtagWND@@@Z
 *     UpdateWindowMonitor
 *     xxxSwitchDesktop
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _SetLayeredWindowAttributes
 *     DwmAsyncChildStyleChange
 *     IsDesktopWindow
 *     UnsetLayeredWindow
 *     UpdateWindowSpriteMonitor
 *     xxxInternalInvalidate
 *     xxxSetLayeredWindow
 */

__int64 __fastcall ComposeWindow(struct tagWND *a1, char a2)
{
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // dl
  int v9; // esi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  int v16; // ebx
  void *v17; // rax
  _QWORD *v18; // rax
  _BYTE v19[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v20; // [rsp+28h] [rbp-10h]
  struct SPRITE *v21; // [rsp+50h] [rbp+18h] BYREF

  v21 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    LOBYTE(v4) = IsDesktopWindow((__int64)a1);
    if ( v4 && *((_QWORD *)a1 + 3) != *(_QWORD *)(W32GetUserSessionState(v6, v5) + 20328) )
    {
      return 0;
    }
    v7 = *((_QWORD *)a1 + 5);
    v8 = *(_BYTE *)(v7 + 26) & 8;
    if ( (((a2 & 8) == 0) & (unsigned __int8)~(*(_BYTE *)(v7 + 31) >> 4)) != 0 )
    {
      return v8 == 0 ? 0x3E0001u : 0;
    }
    else
    {
      if ( v8 )
      {
        v18 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(v7 + 256));
        UpdateWindowSpriteMonitor((Gre::Base **)a1, v18);
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 27LL) & 0x20) == 0 )
        {
          v20 = 0LL;
          v19[0] = 0;
          AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v19);
          xxxInternalInvalidate(a1, (HRGN)1, 0x485u);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v19);
        }
        return 0;
      }
      v20 = 0LL;
      v19[0] = 0;
      AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v19);
      v11 = xxxSetLayeredWindow(a1, 0, &v21);
      v9 = v11;
      if ( v19[0] )
      {
        --*(_DWORD *)(v20 + 28);
      }
      if ( v11 >= 0 )
      {
        v9 = SetLayeredWindowAttributes(a1, 0, 0xFFu, 4 * (a2 & 4 | 1u));
        if ( v9 < 0 )
        {
          UnsetLayeredWindow((__int64)a1, 3LL);
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) |= 2u;
          v14 = *((_QWORD *)a1 + 5);
          v15 = *(_QWORD *)a1;
          v16 = *(_DWORD *)(v14 + 232);
          v17 = (void *)ReferenceDwmApiPort(v13, v12);
          DwmAsyncChildStyleChange(v17, v15, -268435456, v16);
        }
      }
    }
  }
  else
  {
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 5) + 232LL) & 2) != 0 )
    {
      v9 = UnsetLayeredWindow((__int64)a1, (a2 & 0x10 | 8u) >> 3);
    }
    else
    {
      v9 = 0;
    }
    *((_DWORD *)a1 + 95) &= ~0x8000u;
  }
  return (unsigned int)v9;
}
