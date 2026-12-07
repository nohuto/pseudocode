/*
 * XREFs of ?bDynamicMatchEnoughForModeChange@@YAHPEAUHDEV__@@0@Z
 * Callers:
 *     bDynamicModeChange
 * Callees:
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 *     DrvDxgkLogCodePointPacket
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall bDynamicMatchEnoughForModeChange(_DWORD *a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned int v7; // r15d
  __int64 v8; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v11; // ebx
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  int v15; // ebx
  unsigned int v16; // eax
  int v17; // eax
  __int64 v18; // rsi
  unsigned int v19; // edi
  unsigned int v20; // ebx
  unsigned int v21; // eax
  int v22; // ebx
  int v23; // edi
  int v24; // ebx
  int v25; // eax
  _DWORD *v26; // [rsp+60h] [rbp+8h] BYREF
  _DWORD *v27; // [rsp+68h] [rbp+10h] BYREF

  v26 = a2;
  v6 = 1LL;
  v27 = a1;
  if ( a1[523] == 1 || a2[523] == 1 )
  {
    v6 = 0LL;
  }
  v7 = 0;
  v8 = (unsigned int)(a2[452] ^ a1[452]);
  if ( (v8 & 0x840000) == 0 )
  {
    v7 = v6;
  }
  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v8, v6, a3, a4) + 88) + 1116LL) )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (a2[10] & 1) != 0 && (CurrentThreadDpiAwarenessContext & 0xF) - 1 > 1 )
    {
      v11 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    }
    else
    {
      v11 = a2[540];
    }
    v12 = W32GetCurrentThreadDpiAwarenessContext();
    if ( (a1[10] & 1) != 0 && (v12 & 0xF) - 1 > 1 )
    {
      v13 = (v12 >> 8) & 0x1FF;
    }
    else
    {
      v13 = a1[540];
    }
    if ( v11 != v13
      || ((v14 = W32GetCurrentThreadDpiAwarenessContext(), (a2[10] & 1) != 0) && (v14 & 0xF) - 1 > 1
        ? (v15 = (v14 >> 8) & 0x1FF)
        : (v15 = a2[541]),
          (v16 = W32GetCurrentThreadDpiAwarenessContext(), (a1[10] & 1) != 0) && (v16 & 0xF) - 1 > 1
        ? (v17 = (v16 >> 8) & 0x1FF)
        : (v17 = a1[541]),
          v15 != v17) )
    {
      v18 = (unsigned int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v26);
      v19 = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v26);
      v20 = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v27);
      v21 = PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v27);
      WdLogSingleEntry4(2LL, v21, v20, v19, v18);
      WdLogGlobalForLineNumber = 857;
      v22 = (unsigned __int16)PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v26);
      v23 = v22 + ((unsigned int)PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v26) << 16);
      v24 = (unsigned __int16)PDEVOBJ::ulLogPixelsX((PDEVOBJ *)&v27);
      v25 = PDEVOBJ::ulLogPixelsY((PDEVOBJ *)&v27);
      DrvDxgkLogCodePointPacket(95LL, v24 + (v25 << 16), v23, 0);
    }
  }
  if ( *((_QWORD *)a2 + 361)
    || *((_QWORD *)a2 + 379)
    || *((_QWORD *)a2 + 380)
    || *((_QWORD *)a2 + 386)
    || *((_QWORD *)a2 + 372) )
  {
    v7 = 0;
  }
  if ( *((_QWORD *)a1 + 361)
    || *((_QWORD *)a1 + 379)
    || *((_QWORD *)a1 + 380)
    || *((_QWORD *)a1 + 386)
    || *((_QWORD *)a1 + 372) )
  {
    return 0;
  }
  return v7;
}
