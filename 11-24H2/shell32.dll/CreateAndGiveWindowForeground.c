/*
 * XREFs of ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?DirectForVolume@CAutoPlayDirect@@UEAAJPEBG@Z
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CreateAndGiveWindowForeground(HWND *a1)
{
  HWND WindowInBand; // rax
  signed int Error; // ebx
  __int64 v5; // [rsp+20h] [rbp-C8h]
  __int64 v6; // [rsp+28h] [rbp-C0h]
  __int64 v7; // [rsp+30h] [rbp-B8h]
  __int64 v8; // [rsp+38h] [rbp-B0h]
  __int64 v9; // [rsp+60h] [rbp-88h]
  _QWORD v10[10]; // [rsp+80h] [rbp-68h] BYREF

  v10[0] = 0LL;
  v10[2] = 0LL;
  v10[4] = 0LL;
  v10[7] = 0LL;
  v10[1] = DefWindowProcW;
  v10[3] = &_ImageBase;
  v10[6] = 16LL;
  v10[5] = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v10[8] = L"AutoPlayIntermediateWindow";
  SHRegisterClassW(v10);
  LODWORD(v9) = 4;
  LODWORD(v8) = 0;
  LODWORD(v7) = 0;
  LODWORD(v6) = 0;
  LODWORD(v5) = 0;
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         (__int64)L"AutoPlayIntermediateWindow",
                         0LL,
                         0LL,
                         v5,
                         v6,
                         v7,
                         v8,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         0LL,
                         v9);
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
  {
    goto LABEL_5;
  }
  return (unsigned int)Error;
}
