/*
 * XREFs of ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1800D935C
 * Callers:
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1800C8D10 (-CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ.c)
 * Callees:
 *     ?ResultFromLastError@@YAJXZ @ 0x18010F3A4 (-ResultFromLastError@@YAJXZ.c)
 *     ?_RegisterFrameClassName@CAutoPlayHandlerChooser@@CAXPEBGP6A_JPEAUHWND__@@I_K_J@Z@Z @ 0x18016C90C (-_RegisterFrameClassName@CAutoPlayHandlerChooser@@CAXPEBGP6A_JPEAUHWND__@@I_K_J@Z@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateMessageOnlyWindow(
        LONG_PTR dwNewLong,
        __int64 (*a2)(HWND, unsigned int, unsigned __int64, __int64))
{
  unsigned int v2; // ebx
  HWND Window; // rax

  v2 = 0;
  if ( !*(_QWORD *)(dwNewLong + 224) )
  {
    CAutoPlayHandlerChooser::_RegisterFrameClassName((const unsigned __int16 *)dwNewLong, a2);
    Window = CreateWindowExW(
               0,
               L"AutoplayHandlerChooser",
               0LL,
               0,
               0,
               0,
               0,
               0,
               HWND_MESSAGE,
               0LL,
               (HINSTANCE)&_ImageBase,
               0LL);
    *(_QWORD *)(dwNewLong + 224) = Window;
    if ( Window )
      SetWindowLongPtrW(Window, -21, dwNewLong);
    else
      return (unsigned int)ResultFromLastError();
  }
  return v2;
}
