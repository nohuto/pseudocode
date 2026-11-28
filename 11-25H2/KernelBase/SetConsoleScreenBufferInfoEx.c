/*
 * XREFs of SetConsoleScreenBufferInfoEx @ 0x18015C330
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFEA0 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

BOOL __stdcall SetConsoleScreenBufferInfoEx(
        HANDLE hConsoleOutput,
        PCONSOLE_SCREEN_BUFFER_INFOEX lpConsoleScreenBufferInfoEx)
{
  ULONG v4; // eax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int16 v8; // ax
  __int128 v9; // xmm0
  COORD dwMaximumWindowSize; // eax
  __int128 v11; // xmm1
  int v12; // eax
  int v13; // ebx
  ULONG v14; // eax
  _DWORD v15[5]; // [rsp+20h] [rbp-19h] BYREF
  WORD wAttributes; // [rsp+34h] [rbp-5h]
  __int16 v17; // [rsp+36h] [rbp-3h]
  __int16 v18; // [rsp+38h] [rbp-1h]
  COORD v19; // [rsp+3Ah] [rbp+1h]
  WORD wPopupAttributes; // [rsp+3Eh] [rbp+5h]
  __int128 v21; // [rsp+44h] [rbp+Bh]
  __int128 v22; // [rsp+54h] [rbp+1Bh]
  __int128 v23; // [rsp+64h] [rbp+2Bh]
  __int128 v24; // [rsp+74h] [rbp+3Bh]

  memset_0(v15, 0, 0x64uLL);
  if ( lpConsoleScreenBufferInfoEx->cbSize == 96 )
  {
    v6 = *(_OWORD *)lpConsoleScreenBufferInfoEx->ColorTable;
    v15[2] = lpConsoleScreenBufferInfoEx->dwSize;
    v7 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[4];
    v15[3] = lpConsoleScreenBufferInfoEx->dwCursorPosition;
    wAttributes = lpConsoleScreenBufferInfoEx->wAttributes;
    wPopupAttributes = lpConsoleScreenBufferInfoEx->wPopupAttributes;
    v17 = lpConsoleScreenBufferInfoEx->srWindow.Right - lpConsoleScreenBufferInfoEx->srWindow.Left;
    v8 = lpConsoleScreenBufferInfoEx->srWindow.Bottom - lpConsoleScreenBufferInfoEx->srWindow.Top;
    v21 = v6;
    v18 = v8;
    v9 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[8];
    dwMaximumWindowSize = lpConsoleScreenBufferInfoEx->dwMaximumWindowSize;
    v22 = v7;
    v19 = dwMaximumWindowSize;
    v11 = *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[12];
    v23 = v9;
    v24 = v11;
    v12 = ConsoleCallServer((__int64)hConsoleOutput, v15, 33554440, 92);
    v13 = v12;
    if ( v12 < 0 )
    {
      v14 = RtlNtStatusToDosError(v12);
      RtlSetLastWin32Error(v14);
    }
    return v13 >= 0;
  }
  else
  {
    v4 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v4);
    return 0;
  }
}
