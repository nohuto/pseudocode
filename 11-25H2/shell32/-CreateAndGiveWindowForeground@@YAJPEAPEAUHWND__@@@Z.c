/*
 * XREFs of ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z @ 0x1802FFC98
 * Callers:
 *     ?DirectForVolume@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x1802FFF70 (-DirectForVolume@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180302404 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CreateAndGiveWindowForeground(HWND *a1)
{
  HWND WindowInBand; // rax
  signed int Error; // ebx
  _QWORD v5[10]; // [rsp+80h] [rbp-68h] BYREF

  v5[0] = 0LL;
  v5[2] = 0LL;
  v5[4] = 0LL;
  v5[7] = 0LL;
  v5[1] = DefWindowProcW;
  v5[3] = &_ImageBase;
  v5[6] = 16LL;
  v5[5] = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v5[8] = L"AutoPlayIntermediateWindow";
  SHRegisterClassW(v5);
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         L"AutoPlayIntermediateWindow",
                         0LL,
                         0LL,
                         0,
                         0,
                         0,
                         0,
                         0LL,
                         0LL,
                         &_ImageBase,
                         0LL,
                         4);
  *a1 = WindowInBand;
  if ( WindowInBand )
  {
    Error = 0;
LABEL_5:
    SetForegroundWindow(*a1);
    return (unsigned int)Error;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_5;
  return (unsigned int)Error;
}
