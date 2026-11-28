/*
 * XREFs of GetConsoleScreenBufferInfoEx @ 0x1800E1020
 * Callers:
 *     GetConsoleScreenBufferInfo @ 0x1800E0FA0 (GetConsoleScreenBufferInfo.c)
 * Callees:
 *     ConsoleCallServer @ 0x1800E114C (ConsoleCallServer.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

BOOL __stdcall GetConsoleScreenBufferInfoEx(
        HANDLE hConsoleOutput,
        PCONSOLE_SCREEN_BUFFER_INFOEX lpConsoleScreenBufferInfoEx)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  __int128 v6; // xmm0
  SHORT v7; // cx
  __int128 v8; // xmm1
  SHORT v9; // ax
  SHORT v10; // ax
  __int128 v11; // xmm0
  WORD v12; // ax
  __int128 v13; // xmm1
  SHORT v14; // cx
  int v15; // eax
  ULONG v17; // eax
  ULONG v18; // eax
  _BYTE v19[8]; // [rsp+20h] [rbp-19h] BYREF
  COORD v20; // [rsp+28h] [rbp-11h]
  COORD v21; // [rsp+2Ch] [rbp-Dh]
  SHORT v22; // [rsp+30h] [rbp-9h]
  SHORT v23; // [rsp+32h] [rbp-7h]
  WORD v24; // [rsp+34h] [rbp-5h]
  __int16 v25; // [rsp+36h] [rbp-3h]
  __int16 v26; // [rsp+38h] [rbp-1h]
  COORD v27; // [rsp+3Ah] [rbp+1h]
  WORD v28; // [rsp+3Eh] [rbp+5h]
  unsigned __int8 v29; // [rsp+40h] [rbp+7h]
  __int128 v30; // [rsp+44h] [rbp+Bh]
  __int128 v31; // [rsp+54h] [rbp+1Bh]
  __int128 v32; // [rsp+64h] [rbp+2Bh]
  __int128 v33; // [rsp+74h] [rbp+3Bh]

  memset_0(v19, 0, 0x64uLL);
  if ( lpConsoleScreenBufferInfoEx->cbSize == 96 )
  {
    v4 = ConsoleCallServer(hConsoleOutput, v19, 33554439LL, 92LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      v17 = RtlNtStatusToDosError(v4);
      RtlSetLastWin32Error(v17);
    }
    else
    {
      v6 = v30;
      v7 = v23;
      v8 = v31;
      lpConsoleScreenBufferInfoEx->dwSize = v20;
      lpConsoleScreenBufferInfoEx->dwCursorPosition = v21;
      lpConsoleScreenBufferInfoEx->wAttributes = v24;
      v9 = v22;
      lpConsoleScreenBufferInfoEx->srWindow.Left = v22;
      v10 = v25 + v9 - 1;
      *(_OWORD *)lpConsoleScreenBufferInfoEx->ColorTable = v6;
      lpConsoleScreenBufferInfoEx->srWindow.Right = v10;
      v11 = v32;
      lpConsoleScreenBufferInfoEx->dwMaximumWindowSize = v27;
      v12 = v28;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[4] = v8;
      lpConsoleScreenBufferInfoEx->srWindow.Top = v7;
      v13 = v33;
      v14 = v26 + v7 - 1;
      lpConsoleScreenBufferInfoEx->wPopupAttributes = v12;
      v15 = v29;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[8] = v11;
      lpConsoleScreenBufferInfoEx->bFullscreenSupported = v15;
      lpConsoleScreenBufferInfoEx->srWindow.Bottom = v14;
      *(_OWORD *)&lpConsoleScreenBufferInfoEx->ColorTable[12] = v13;
    }
    return v5 >= 0;
  }
  else
  {
    v18 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v18);
    return 0;
  }
}
