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

__int64 __fastcall PhysicalToLogicalDPIRect(__int64 a1, _OWORD *a2, __int64 a3, __int64 *a4)
{
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 (__fastcall *v14)(_OWORD *, __int64, __int64); // rax
  unsigned __int16 v15; // di
  unsigned int v16; // ebx
  unsigned __int64 v17; // r11
  __int128 v18; // xmm1
  int v19; // r8d
  int v20; // eax
  int v21; // ecx
  signed int v22; // r10d
  unsigned __int64 v23; // rax
  int v24; // ecx
  int v25; // ecx
  signed int v26; // r10d
  unsigned __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rsi
  int v30; // ecx
  signed int v31; // ebx
  unsigned __int64 v32; // rax
  int v33; // r10d
  int v34; // ecx
  int v35; // edx
  signed int v36; // r10d
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v39; // [rsp+38h] [rbp-30h] BYREF
  __int128 v40; // [rsp+48h] [rbp-20h]

  CurrentThreadDpiAwarenessContext = a3;
  if ( !(_DWORD)a3 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( (CurrentThreadDpiAwarenessContext & 0xF) == 2
    || (int)Is_MonitorFromRectSupported(a1, (__int64)a2, a3, (__int64)a4) < 0 )
  {
    result = 0LL;
    *(_OWORD *)a1 = *a2;
  }
  else
  {
    if ( a4 && (v13 = *a4) != 0
      || ((v14 = *(__int64 (__fastcall **)(_OWORD *, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                      v10,
                                                                                      v9,
                                                                                      v11,
                                                                                      v12)
                                                                                  + 48)
                                                                      + 3960LL)) == 0LL
        ? (v13 = 0LL)
        : (v13 = v14(a2, 2LL, 18LL)),
          a4) )
    {
      *a4 = v13;
    }
    v15 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    v16 = *(unsigned __int16 *)(*(_QWORD *)(v13 + 40) + 60LL);
    GetMonitorRectForDpi(&v38, v13, 0);
    GetMonitorRectForDpi(&v39, v13, v15);
    v17 = v16;
    v18 = *a2;
    v19 = 0x80000000;
    v20 = *a2 - v38;
    v21 = v38 - *a2;
    v22 = (v20 >> 31) & 0xFFFFFFFE;
    v40 = *a2;
    if ( v20 >= 0 )
    {
      v21 = v20;
    }
    if ( v16
      && (v23 = (__int64)(((unsigned __int64)v16 >> 1) + v21 * (unsigned __int64)v15) / (int)v16,
          v24 = v23,
          v23 <= 0x7FFFFFFF) )
    {
      if ( v22 <= -1 )
      {
        v24 = -(int)v23;
      }
    }
    else
    {
      v24 = 0x80000000;
      if ( v22 > -1 )
      {
        v24 = 0x7FFFFFFF;
      }
    }
    *(_DWORD *)a1 = v39 + v24;
    v25 = HIDWORD(v38) - DWORD1(v18);
    v26 = ((DWORD1(v18) - HIDWORD(v38)) >> 31) & 0xFFFFFFFE;
    if ( DWORD1(v18) - HIDWORD(v38) >= 0 )
    {
      v25 = DWORD1(v18) - HIDWORD(v38);
    }
    if ( v16
      && (v27 = (__int64)(((unsigned __int64)v16 >> 1) + v25 * (unsigned __int64)v15) / (int)v16,
          v28 = v27,
          v27 <= 0x7FFFFFFF) )
    {
      if ( v26 <= -1 )
      {
        v28 = -(int)v27;
      }
    }
    else
    {
      v28 = 0x80000000;
      if ( v26 > -1 )
      {
        v28 = 0x7FFFFFFF;
      }
    }
    v29 = *((_QWORD *)&v40 + 1);
    *(_DWORD *)(a1 + 4) = HIDWORD(v39) + v28;
    v30 = v18 - v29;
    v31 = (((int)v29 - (int)v18) >> 31) & 0xFFFFFFFE;
    if ( (int)v29 - (int)v18 >= 0 )
    {
      v30 = v29 - v18;
    }
    if ( (_DWORD)v17
      && (v32 = (__int64)((v17 >> 1) + v30 * (unsigned __int64)v15) / (int)v17, v33 = v32, v32 <= 0x7FFFFFFF) )
    {
      if ( v31 <= -1 )
      {
        v33 = -(int)v32;
      }
    }
    else
    {
      v33 = 0x80000000;
      if ( v31 > -1 )
      {
        v33 = 0x7FFFFFFF;
      }
    }
    v34 = DWORD1(v18) - HIDWORD(v29);
    v35 = v33 + *(_DWORD *)a1;
    v36 = ((HIDWORD(v29) - DWORD1(v18)) >> 31) & 0xFFFFFFFE;
    *(_DWORD *)(a1 + 8) = v35;
    if ( HIDWORD(v29) - DWORD1(v18) >= 0 )
    {
      v34 = HIDWORD(v29) - DWORD1(v18);
    }
    if ( (_DWORD)v17 && (v37 = (__int64)((v17 >> 1) + v34 * (unsigned __int64)v15) / (__int64)v17, v37 <= 0x7FFFFFFF) )
    {
      v19 = (__int64)((v17 >> 1) + v34 * (unsigned __int64)v15) / (__int64)v17;
      if ( v36 <= -1 )
      {
        v19 = -(int)v37;
      }
    }
    else if ( v36 > -1 )
    {
      v19 = 0x7FFFFFFF;
    }
    *(_DWORD *)(a1 + 12) = v19 + *(_DWORD *)(a1 + 4);
    return 1LL;
  }
  return result;
}
