/*
 * XREFs of PhysicalToLogicalDPIRect
 * Callers:
 *     NtUserGetClipCursor
 *     TransformOffscreenAdjacentRect
 *     TransformRectBetweenCoordinateSpaces
 *     TransformRectBetweenCoordinateSpacesPerMonitor
 * Callees:
 *     _guard_dispatch_icall
 *     GetMonitorRectForDpi
 *     Is_MonitorFromRectSupported
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall PhysicalToLogicalDPIRect(LPRECT a1, _OWORD *a2, __int64 a3, __int64 *a4)
{
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(_OWORD *, __int64, __int64); // rax
  unsigned __int16 v12; // di
  unsigned int v13; // ebx
  unsigned __int64 v14; // r11
  __int128 v15; // xmm1
  int v16; // r8d
  int v17; // eax
  int v18; // ecx
  signed int v19; // r10d
  unsigned __int64 v20; // rax
  int v21; // ecx
  int v22; // ecx
  signed int v23; // r10d
  unsigned __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rsi
  int v27; // ecx
  signed int v28; // ebx
  unsigned __int64 v29; // rax
  int v30; // r10d
  int v31; // ecx
  LONG v32; // edx
  signed int v33; // r10d
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v36; // [rsp+38h] [rbp-30h] BYREF
  struct tagRECT v37; // [rsp+48h] [rbp-20h]

  CurrentThreadDpiAwarenessContext = a3;
  if ( !(_DWORD)a3 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( (CurrentThreadDpiAwarenessContext & 0xF) == 2
    || (int)Is_MonitorFromRectSupported((__int64)a1, (__int64)a2, a3, (__int64)a4) < 0 )
  {
    result = 0LL;
    *a1 = *(LPRECT)a2;
  }
  else
  {
    if ( a4 && (v10 = *a4) != 0
      || ((v11 = *(__int64 (__fastcall **)(_OWORD *, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9) + 48)
                                                                      + 3960LL)) == 0LL
        ? (v10 = 0LL)
        : (v10 = v11(a2, 2LL, 18LL)),
          a4) )
    {
      *a4 = v10;
    }
    v12 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    v13 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 40) + 60LL);
    GetMonitorRectForDpi(&v35, v10, 0);
    GetMonitorRectForDpi(&v36, v10, v12);
    v14 = v13;
    v15 = *a2;
    v16 = 0x80000000;
    v17 = *a2 - v35;
    v18 = v35 - *a2;
    v19 = (v17 >> 31) & 0xFFFFFFFE;
    v37 = (struct tagRECT)*a2;
    if ( v17 >= 0 )
    {
      v18 = v17;
    }
    if ( v13
      && (v20 = (__int64)(((unsigned __int64)v13 >> 1) + v18 * (unsigned __int64)v12) / (int)v13,
          v21 = v20,
          v20 <= 0x7FFFFFFF) )
    {
      if ( v19 <= -1 )
      {
        v21 = -(int)v20;
      }
    }
    else
    {
      v21 = 0x80000000;
      if ( v19 > -1 )
      {
        v21 = 0x7FFFFFFF;
      }
    }
    a1->left = v36 + v21;
    v22 = HIDWORD(v35) - DWORD1(v15);
    v23 = ((DWORD1(v15) - HIDWORD(v35)) >> 31) & 0xFFFFFFFE;
    if ( DWORD1(v15) - HIDWORD(v35) >= 0 )
    {
      v22 = DWORD1(v15) - HIDWORD(v35);
    }
    if ( v13
      && (v24 = (__int64)(((unsigned __int64)v13 >> 1) + v22 * (unsigned __int64)v12) / (int)v13,
          v25 = v24,
          v24 <= 0x7FFFFFFF) )
    {
      if ( v23 <= -1 )
      {
        v25 = -(int)v24;
      }
    }
    else
    {
      v25 = 0x80000000;
      if ( v23 > -1 )
      {
        v25 = 0x7FFFFFFF;
      }
    }
    v26 = *(_QWORD *)&v37.right;
    a1->top = HIDWORD(v36) + v25;
    v27 = v15 - v26;
    v28 = (((int)v26 - (int)v15) >> 31) & 0xFFFFFFFE;
    if ( (int)v26 - (int)v15 >= 0 )
    {
      v27 = v26 - v15;
    }
    if ( (_DWORD)v14
      && (v29 = (__int64)((v14 >> 1) + v27 * (unsigned __int64)v12) / (int)v14, v30 = v29, v29 <= 0x7FFFFFFF) )
    {
      if ( v28 <= -1 )
      {
        v30 = -(int)v29;
      }
    }
    else
    {
      v30 = 0x80000000;
      if ( v28 > -1 )
      {
        v30 = 0x7FFFFFFF;
      }
    }
    v31 = DWORD1(v15) - HIDWORD(v26);
    v32 = v30 + a1->left;
    v33 = ((HIDWORD(v26) - DWORD1(v15)) >> 31) & 0xFFFFFFFE;
    a1->right = v32;
    if ( HIDWORD(v26) - DWORD1(v15) >= 0 )
    {
      v31 = HIDWORD(v26) - DWORD1(v15);
    }
    if ( (_DWORD)v14 && (v34 = (__int64)((v14 >> 1) + v31 * (unsigned __int64)v12) / (__int64)v14, v34 <= 0x7FFFFFFF) )
    {
      v16 = (__int64)((v14 >> 1) + v31 * (unsigned __int64)v12) / (__int64)v14;
      if ( v33 <= -1 )
      {
        v16 = -(int)v34;
      }
    }
    else if ( v33 > -1 )
    {
      v16 = 0x7FFFFFFF;
    }
    a1->bottom = v16 + a1->top;
    return 1LL;
  }
  return result;
}
