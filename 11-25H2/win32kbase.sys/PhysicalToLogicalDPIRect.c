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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(_OWORD *, __int64, __int64); // rax
  unsigned __int16 v13; // di
  unsigned int v14; // ebx
  unsigned __int64 v15; // r11
  __int128 v16; // xmm1
  int v17; // r8d
  int v18; // eax
  int v19; // ecx
  signed int v20; // r10d
  unsigned __int64 v21; // rax
  int v22; // ecx
  int v23; // ecx
  signed int v24; // r10d
  unsigned __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rsi
  int v28; // ecx
  signed int v29; // ebx
  unsigned __int64 v30; // rax
  int v31; // r10d
  int v32; // ecx
  LONG v33; // edx
  signed int v34; // r10d
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v37; // [rsp+38h] [rbp-30h] BYREF
  struct tagRECT v38; // [rsp+48h] [rbp-20h]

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
    if ( a4 && (v11 = *a4) != 0
      || ((v12 = *(__int64 (__fastcall **)(_OWORD *, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9)
                                                                                  + 48)
                                                                      + 3960LL)) == 0LL
        ? (v11 = 0LL)
        : (v11 = v12(a2, 2LL, 18LL)),
          a4) )
    {
      *a4 = v11;
    }
    v13 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    v14 = *(unsigned __int16 *)(*(_QWORD *)(v11 + 40) + 60LL);
    GetMonitorRectForDpi(&v36, v11, 0);
    GetMonitorRectForDpi(&v37, v11, v13);
    v15 = v14;
    v16 = *a2;
    v17 = 0x80000000;
    v18 = *a2 - v36;
    v19 = v36 - *a2;
    v20 = (v18 >> 31) & 0xFFFFFFFE;
    v38 = (struct tagRECT)*a2;
    if ( v18 >= 0 )
    {
      v19 = v18;
    }
    if ( v14
      && (v21 = (__int64)(((unsigned __int64)v14 >> 1) + v19 * (unsigned __int64)v13) / (int)v14,
          v22 = v21,
          v21 <= 0x7FFFFFFF) )
    {
      if ( v20 <= -1 )
      {
        v22 = -(int)v21;
      }
    }
    else
    {
      v22 = 0x80000000;
      if ( v20 > -1 )
      {
        v22 = 0x7FFFFFFF;
      }
    }
    a1->left = v37 + v22;
    v23 = HIDWORD(v36) - DWORD1(v16);
    v24 = ((DWORD1(v16) - HIDWORD(v36)) >> 31) & 0xFFFFFFFE;
    if ( DWORD1(v16) - HIDWORD(v36) >= 0 )
    {
      v23 = DWORD1(v16) - HIDWORD(v36);
    }
    if ( v14
      && (v25 = (__int64)(((unsigned __int64)v14 >> 1) + v23 * (unsigned __int64)v13) / (int)v14,
          v26 = v25,
          v25 <= 0x7FFFFFFF) )
    {
      if ( v24 <= -1 )
      {
        v26 = -(int)v25;
      }
    }
    else
    {
      v26 = 0x80000000;
      if ( v24 > -1 )
      {
        v26 = 0x7FFFFFFF;
      }
    }
    v27 = *(_QWORD *)&v38.right;
    a1->top = HIDWORD(v37) + v26;
    v28 = v16 - v27;
    v29 = (((int)v27 - (int)v16) >> 31) & 0xFFFFFFFE;
    if ( (int)v27 - (int)v16 >= 0 )
    {
      v28 = v27 - v16;
    }
    if ( (_DWORD)v15
      && (v30 = (__int64)((v15 >> 1) + v28 * (unsigned __int64)v13) / (int)v15, v31 = v30, v30 <= 0x7FFFFFFF) )
    {
      if ( v29 <= -1 )
      {
        v31 = -(int)v30;
      }
    }
    else
    {
      v31 = 0x80000000;
      if ( v29 > -1 )
      {
        v31 = 0x7FFFFFFF;
      }
    }
    v32 = DWORD1(v16) - HIDWORD(v27);
    v33 = v31 + a1->left;
    v34 = ((HIDWORD(v27) - DWORD1(v16)) >> 31) & 0xFFFFFFFE;
    a1->right = v33;
    if ( HIDWORD(v27) - DWORD1(v16) >= 0 )
    {
      v32 = HIDWORD(v27) - DWORD1(v16);
    }
    if ( (_DWORD)v15 && (v35 = (__int64)((v15 >> 1) + v32 * (unsigned __int64)v13) / (__int64)v15, v35 <= 0x7FFFFFFF) )
    {
      v17 = (__int64)((v15 >> 1) + v32 * (unsigned __int64)v13) / (__int64)v15;
      if ( v34 <= -1 )
      {
        v17 = -(int)v35;
      }
    }
    else if ( v34 > -1 )
    {
      v17 = 0x7FFFFFFF;
    }
    a1->bottom = v17 + a1->top;
    return 1LL;
  }
  return result;
}
