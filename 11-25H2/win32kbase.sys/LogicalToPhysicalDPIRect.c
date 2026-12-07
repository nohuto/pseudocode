/*
 * XREFs of LogicalToPhysicalDPIRect
 * Callers:
 *     NtUserClipCursor
 *     NtUserLockCursor
 *     TransformOffscreenAdjacentRect
 *     TransformRectBetweenCoordinateSpaces
 *     TransformRectBetweenCoordinateSpacesPerMonitor
 * Callees:
 *     _guard_dispatch_icall
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall LogicalToPhysicalDPIRect(__int64 a1, _OWORD *a2, __int64 a3, __int64 *a4)
{
  unsigned int CurrentThreadDpiAwarenessContext; // ebx
  __int64 v8; // rcx
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(_OWORD *, __int64, _QWORD); // rax
  __int64 v16; // rax
  unsigned __int16 v17; // bx
  int v18; // r9d
  __int128 v19; // xmm0
  unsigned int v20; // ecx
  unsigned __int64 v21; // r15
  int v22; // eax
  signed int v23; // r10d
  unsigned __int64 v24; // rax
  __int128 v25; // rtt
  int v26; // r11d
  signed int v27; // edi
  int v28; // edx
  unsigned __int64 v29; // rax
  int v30; // r10d
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rdi
  int v34; // ecx
  signed int v35; // r8d
  unsigned __int64 v36; // rax
  int v37; // r8d
  signed int v38; // r10d
  unsigned __int64 v39; // rax
  int v40; // ecx
  signed int v41; // r10d
  unsigned __int64 v42; // rax
  int v43; // r8d
  int v44; // edx
  int v45; // ecx
  signed int v46; // r8d
  unsigned __int64 v47; // rax
  __int64 result; // rax
  int v49; // [rsp+34h] [rbp-74h]
  __int64 v50; // [rsp+40h] [rbp-68h]
  __int128 v51; // [rsp+50h] [rbp-58h]

  CurrentThreadDpiAwarenessContext = a3;
  if ( !(_DWORD)a3 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  v8 = CurrentThreadDpiAwarenessContext;
  if ( (CurrentThreadDpiAwarenessContext & 0xF) == 2
    || (LOBYTE(v8) = CurrentThreadDpiAwarenessContext & 0xF,
        (v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, a2, a3, a4) + 48) + 3952LL)) == 0LL)
    || v9() < 0 )
  {
    result = 0LL;
    *(_OWORD *)a1 = *a2;
  }
  else
  {
    if ( a4 && (v14 = *a4) != 0
      || ((v15 = *(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     v11,
                                                                                     v10,
                                                                                     v12,
                                                                                     v13)
                                                                                 + 48)
                                                                     + 3960LL)) == 0LL
        ? (v14 = 0LL)
        : (v14 = v15(a2, 2LL, CurrentThreadDpiAwarenessContext)),
          a4) )
    {
      *a4 = v14;
    }
    v16 = *(_QWORD *)(v14 + 40);
    v17 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    v18 = 0x80000000;
    v19 = *(_OWORD *)(v16 + 28);
    v21 = *(unsigned __int16 *)(v16 + 60);
    v50 = v19;
    if ( v17 )
    {
      v20 = *(unsigned __int16 *)(v16 + 62);
      v22 = -(int)v19;
      v23 = ((int)v19 >> 31) & 0xFFFFFFFE;
      if ( (int)v19 >= 0 )
      {
        v22 = v19;
      }
      if ( v20
        && (v25 = (__int64)(((unsigned __int64)v20 >> 1) + v17 * (__int64)v22),
            v24 = (__int64)(((unsigned __int64)v20 >> 1) + v17 * (__int64)v22) / (int)v20,
            v26 = v25 / (int)v20,
            v24 <= 0x7FFFFFFF) )
      {
        if ( v23 <= -1 )
        {
          v26 = -(int)v24;
        }
      }
      else
      {
        v26 = 0x80000000;
        if ( v23 > -1 )
        {
          v26 = 0x7FFFFFFF;
        }
      }
      v27 = (SDWORD1(v19) >> 31) & 0xFFFFFFFE;
      v28 = -DWORD1(v19);
      if ( SDWORD1(v19) > 0 )
      {
        v28 = DWORD1(v19);
      }
      if ( v20
        && (v29 = (__int64)(((unsigned __int64)v20 >> 1) + v17 * (__int64)v28) / v20, v30 = v29, v29 <= 0x7FFFFFFF) )
      {
        if ( v27 <= -1 )
        {
          v30 = -(int)v29;
        }
      }
      else
      {
        v30 = 0x80000000;
        if ( v27 > -1 )
        {
          v30 = 0x7FFFFFFF;
        }
      }
      if ( (_DWORD)v21 )
      {
        v31 = (v21 >> 1) / (int)v21;
        if ( v31 > 0x7FFFFFFF )
        {
          LODWORD(v31) = 0x7FFFFFFF;
        }
      }
      else
      {
        LODWORD(v31) = 0x7FFFFFFF;
      }
      LODWORD(v50) = v31 + v26;
      if ( !(_DWORD)v21 || (v32 = (__int64)(v21 >> 1) / (int)v21, v32 > 0x7FFFFFFF) )
      {
        LODWORD(v32) = 0x7FFFFFFF;
      }
      HIDWORD(v50) = v30 + v32;
    }
    v51 = *a2;
    v33 = *(_QWORD *)a2;
    v34 = v50 - *a2;
    v35 = ((int)(*a2 - v50) >> 31) & 0xFFFFFFFE;
    v49 = HIDWORD(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 28LL));
    if ( (int)(*a2 - v50) >= 0 )
    {
      v34 = *a2 - v50;
    }
    if ( v17 && (v36 = (__int64)(((unsigned __int64)v17 >> 1) + v34 * v21) / v17, v36 <= 0x7FFFFFFF) )
    {
      if ( v35 <= -1 )
      {
        LODWORD(v36) = -(int)v36;
      }
    }
    else
    {
      LODWORD(v36) = 0x80000000;
      if ( v35 > -1 )
      {
        LODWORD(v36) = 0x7FFFFFFF;
      }
    }
    *(_DWORD *)a1 = *(_OWORD *)(*(_QWORD *)(v14 + 40) + 28LL) + v36;
    v37 = HIDWORD(v50) - HIDWORD(v33);
    v38 = ((HIDWORD(v33) - HIDWORD(v50)) >> 31) & 0xFFFFFFFE;
    if ( HIDWORD(v33) - HIDWORD(v50) >= 0 )
    {
      v37 = HIDWORD(v33) - HIDWORD(v50);
    }
    if ( v17 && (v39 = (__int64)(((unsigned __int64)v17 >> 1) + v37 * v21) / v17, v39 <= 0x7FFFFFFF) )
    {
      if ( v38 <= -1 )
      {
        LODWORD(v39) = -(int)v39;
      }
    }
    else
    {
      LODWORD(v39) = 0x80000000;
      if ( v38 > -1 )
      {
        LODWORD(v39) = 0x7FFFFFFF;
      }
    }
    *(_DWORD *)(a1 + 4) = v39 + v49;
    v40 = v33 - DWORD2(v51);
    v41 = ((DWORD2(v51) - (int)v33) >> 31) & 0xFFFFFFFE;
    if ( DWORD2(v51) - (int)v33 >= 0 )
    {
      v40 = DWORD2(v51) - v33;
    }
    if ( v17 && (v42 = (__int64)(((unsigned __int64)v17 >> 1) + v40 * v21) / v17, v43 = v42, v42 <= 0x7FFFFFFF) )
    {
      if ( v41 <= -1 )
      {
        v43 = -(int)v42;
      }
    }
    else
    {
      v43 = 0x80000000;
      if ( v41 > -1 )
      {
        v43 = 0x7FFFFFFF;
      }
    }
    v44 = v43 + *(_DWORD *)a1;
    v45 = HIDWORD(v33) - HIDWORD(v51);
    v46 = ((HIDWORD(v51) - HIDWORD(v33)) >> 31) & 0xFFFFFFFE;
    *(_DWORD *)(a1 + 8) = v44;
    if ( HIDWORD(v51) - HIDWORD(v33) >= 0 )
    {
      v45 = HIDWORD(v51) - HIDWORD(v33);
    }
    if ( v17 && (v47 = (__int64)(((unsigned __int64)v17 >> 1) + v45 * v21) / v17, v47 <= 0x7FFFFFFF) )
    {
      v18 = (__int64)(((unsigned __int64)v17 >> 1) + v45 * v21) / v17;
      if ( v46 <= -1 )
      {
        v18 = -(int)v47;
      }
    }
    else if ( v46 > -1 )
    {
      v18 = 0x7FFFFFFF;
    }
    *(_DWORD *)(a1 + 12) = v18 + *(_DWORD *)(a1 + 4);
    return 1LL;
  }
  return result;
}
