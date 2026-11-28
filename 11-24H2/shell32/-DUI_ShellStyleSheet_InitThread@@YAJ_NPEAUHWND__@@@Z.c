/*
 * XREFs of ?DUI_ShellStyleSheet_InitThread@@YAJ_NPEAUHWND__@@@Z @ 0x180531AF8
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x180423980 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z @ 0x18001200C (-DUI_ReloadTheme@@YAJPEAVElement@DirectUI@@PEAUHWND__@@@Z.c)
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
