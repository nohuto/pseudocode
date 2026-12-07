/*
 * XREFs of xxxDWP_DoNCActivate
 * Callers:
 *     xxxEndMenuLoop
 *     xxxMenuWindowProc
 *     xxxRealDefWindowProc
 * Callees:
 *     ?AreNonClientAreasToBePainted@@YAIPEAUtagWND@@@Z
 *     ?xxxMenuBarDraw@Menus@@YAHPEAUtagWND@@PEAUHDC__@@HH@Z
 *     AreUserModeMenusEnabled
 *     DwmAsyncActivationChange
 *     GetWindowBorders
 *     IsModelessMenuNotificationWindow
 *     IsToplevelWindowDesktopComposed
 *     SetOrClrWF
 *     xxxDrawCaptionBar
 *     xxxMenuBarDraw
 */

__int64 __fastcall xxxDWP_DoNCActivate(struct tagWND *a1, char a2, __int64 a3)
{
  int v5; // r14d
  BOOL v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rcx
  HRGN v9; // rdi
  HDC DCEx; // rsi
  __int64 v11; // rax
  int WindowBorders; // edi
  HDC v13; // rdx
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  void *v18; // rax

  v5 = a2 & 1;
  v6 = (a2 & 1) != 0 || (a2 & 2) == 0 && (unsigned int)IsModelessMenuNotificationWindow((__int64)a1);
  SetOrClrWF(v6, a1, 0x40u, 1);
  if ( a3 != -1 )
  {
    v8 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v8 + 31) & 0x10) != 0
      && (*(_BYTE *)(v8 + 17) & 1) == 0
      && (unsigned __int16)AreNonClientAreasToBePainted(a1, v7) )
    {
      v9 = (HRGN)UserValidateCopyRgn(a3);
      DCEx = _GetDCEx((HWND)a1, v9, 0x10001u);
      if ( DCEx )
      {
        v11 = *((_QWORD *)a1 + 5);
        if ( (*(_BYTE *)(v11 + 16) & 1) != 0 )
        {
          WindowBorders = GetWindowBorders(*(_DWORD *)(v11 + 28), *(_DWORD *)(v11 + 24));
          if ( AreUserModeMenusEnabled() )
          {
            Menus::xxxMenuBarDraw(a1, (__int64)DCEx, WindowBorders, WindowBorders);
          }
          else
          {
            xxxMenuBarDraw(a1, (Gre::Base *)DCEx, WindowBorders, WindowBorders);
          }
        }
        xxxDrawCaptionBar(a1, DCEx);
        _ReleaseDC((HWND)DCEx, v13);
      }
      else
      {
        GreDeleteObject((__int64)v9);
      }
    }
  }
  result = IsToplevelWindowDesktopComposed((__int64)a1);
  if ( (_DWORD)result )
  {
    result = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(result + 26) & 8) != 0 )
    {
      v17 = *(_QWORD *)a1;
      v18 = (void *)ReferenceDwmApiPort(v16, v15);
      return DwmAsyncActivationChange(v18, v17, v5);
    }
  }
  return result;
}
