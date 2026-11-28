/*
 * XREFs of ?DUI_ShellStyleSheet_InitThread@@YAJ_NPEAUHWND__@@@Z @ 0x1805420B8
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18042BE00 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x1800EE73C (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall DUI_ShellStyleSheet_InitThread(char a1, HWND a2)
{
  int inited; // ebx
  char *Value; // rdi
  __int64 v6; // rcx

  inited = 0;
  Value = (char *)TlsGetValue(g_dwSlotThreadInitCount);
  if ( Value )
  {
    if ( !a1 )
      goto LABEL_7;
    inited = DUI_ReloadTheme(0LL, a2);
    if ( inited >= 0 )
      goto LABEL_7;
  }
  else
  {
    inited = InitThread(2LL);
    if ( inited >= 0 )
    {
      inited = DUI_ReloadTheme(0LL, a2);
      if ( inited < 0 )
      {
        UnInitThread(v6);
        return (unsigned int)inited;
      }
LABEL_7:
      TlsSetValue(g_dwSlotThreadInitCount, Value + 1);
    }
  }
  return (unsigned int)inited;
}
