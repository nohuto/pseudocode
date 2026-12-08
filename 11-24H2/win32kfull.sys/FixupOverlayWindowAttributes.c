/*
 * XREFs of ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 * Callers:
 *     _NotifyOverlayWindow
 * Callees:
 *     ?SetWindowCompositionVideoOverlayActive@@YAJPEAUtagWND@@PEBUtagWINDOWCOMPOSITIONATTRIBDATA_UNION@@@Z
 *     _GetTopLevelWindow
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall FixupOverlayWindowAttributes(struct tagWND *a1)
{
  unsigned int v1; // ebx
  __int64 TopLevelWindow; // rax
  struct tagWND *v3; // rsi
  int v4; // eax
  int v5; // edi
  _BOOL8 v6; // rbp
  struct tagBWL *v7; // rax
  __int64 v8; // rdx
  struct tagBWL *v9; // r14
  __int64 *i; // rdi
  __int64 v11; // rax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-18h]

  v1 = 0;
  TopLevelWindow = GetTopLevelWindow((__int64)a1);
  v3 = (struct tagWND *)TopLevelWindow;
  if ( TopLevelWindow )
  {
    v4 = *(_DWORD *)(TopLevelWindow + 380);
    v5 = 0;
    v6 = (v4 & 0x10000) != 0;
    if ( (v4 & 0x10000) != 0 )
    {
      v5 = 1;
    }
    else
    {
      v7 = BuildHwndList(v3, 1, 0LL, 1);
      v9 = v7;
      if ( v7 )
      {
        for ( i = (__int64 *)((char *)v7 + 32); *i != 1; ++i )
        {
          LOBYTE(v8) = 1;
          v11 = HMValidateHandleNoSecure(*i, v8);
          if ( v11 && (*(_DWORD *)(v11 + 380) & 0x10000) != 0 )
          {
            LODWORD(v6) = 1;
            break;
          }
        }
        v5 = 1;
        FreeHwndList(v9);
      }
    }
    if ( v5 )
    {
      v13 = 0LL;
      LODWORD(v13) = v6;
      v14 = 0LL;
      LOBYTE(v1) = (int)SetWindowCompositionVideoOverlayActive(
                          v3,
                          (const struct tagWINDOWCOMPOSITIONATTRIBDATA_UNION *)&v13) >= 0;
    }
  }
  return v1;
}
