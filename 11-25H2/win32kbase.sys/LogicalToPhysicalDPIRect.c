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

__int64 __fastcall LogicalToPhysicalDPIRect(struct tagRECT *a1, _OWORD *a2, __int64 a3, __int64 *a4)
{
  unsigned int CurrentThreadDpiAwarenessContext; // ebx
  __int64 v8; // rcx
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 (__fastcall *v13)(_OWORD *, __int64, _QWORD); // rax
  __int64 v14; // rax
  unsigned __int16 v15; // bx
  int v16; // r9d
  __int128 v17; // xmm0
  unsigned int v18; // ecx
  unsigned __int64 v19; // r15
  int v20; // eax
  signed int v21; // r10d
  unsigned __int64 v22; // rax
  __int128 v23; // rtt
  int v24; // r11d
  signed int v25; // edi
  int v26; // edx
  unsigned __int64 v27; // rax
  int v28; // r10d
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  __int64 v31; // rdi
  int v32; // ecx
  signed int v33; // r8d
  unsigned __int64 v34; // rax
  int v35; // r8d
  signed int v36; // r10d
  unsigned __int64 v37; // rax
  int v38; // ecx
  signed int v39; // r10d
  unsigned __int64 v40; // rax
  int v41; // r8d
  LONG v42; // edx
  int v43; // ecx
  signed int v44; // r8d
  unsigned __int64 v45; // rax
  __int64 result; // rax
  int v47; // [rsp+34h] [rbp-74h]
  __int64 v48; // [rsp+40h] [rbp-68h]
  struct tagRECT v49; // [rsp+50h] [rbp-58h]

  CurrentThreadDpiAwarenessContext = a3;
  if ( !(_DWORD)a3 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  v8 = CurrentThreadDpiAwarenessContext;
  if ( (CurrentThreadDpiAwarenessContext & 0xF) == 2
    || (LOBYTE(v8) = CurrentThreadDpiAwarenessContext & 0xF,
        (v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, a2) + 48) + 3952LL)) == 0LL)
    || v9() < 0 )
  {
    result = 0LL;
    *a1 = *(struct tagRECT *)a2;
  }
  else
  {
    if ( a4 && (v12 = *a4) != 0
      || ((v13 = *(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10)
                                                                                 + 48)
                                                                     + 3960LL)) == 0LL
        ? (v12 = 0LL)
        : (v12 = v13(a2, 2LL, CurrentThreadDpiAwarenessContext)),
          a4) )
    {
      *a4 = v12;
    }
    v14 = *(_QWORD *)(v12 + 40);
    v15 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    v16 = 0x80000000;
    v17 = *(_OWORD *)(v14 + 28);
    v19 = *(unsigned __int16 *)(v14 + 60);
    v48 = v17;
    if ( v15 )
    {
      v18 = *(unsigned __int16 *)(v14 + 62);
      v20 = -(int)v17;
      v21 = ((int)v17 >> 31) & 0xFFFFFFFE;
      if ( (int)v17 >= 0 )
      {
        v20 = v17;
      }
      if ( v18
        && (v23 = (__int64)(((unsigned __int64)v18 >> 1) + v15 * (__int64)v20),
            v22 = (__int64)(((unsigned __int64)v18 >> 1) + v15 * (__int64)v20) / (int)v18,
            v24 = v23 / (int)v18,
            v22 <= 0x7FFFFFFF) )
      {
        if ( v21 <= -1 )
        {
          v24 = -(int)v22;
        }
      }
      else
      {
        v24 = 0x80000000;
        if ( v21 > -1 )
        {
          v24 = 0x7FFFFFFF;
        }
      }
      v25 = (SDWORD1(v17) >> 31) & 0xFFFFFFFE;
      v26 = -DWORD1(v17);
      if ( SDWORD1(v17) > 0 )
      {
        v26 = DWORD1(v17);
      }
      if ( v18
        && (v27 = (__int64)(((unsigned __int64)v18 >> 1) + v15 * (__int64)v26) / v18, v28 = v27, v27 <= 0x7FFFFFFF) )
      {
        if ( v25 <= -1 )
        {
          v28 = -(int)v27;
        }
      }
      else
      {
        v28 = 0x80000000;
        if ( v25 > -1 )
        {
          v28 = 0x7FFFFFFF;
        }
      }
      if ( (_DWORD)v19 )
      {
        v29 = (v19 >> 1) / (int)v19;
        if ( v29 > 0x7FFFFFFF )
        {
          LODWORD(v29) = 0x7FFFFFFF;
        }
      }
      else
      {
        LODWORD(v29) = 0x7FFFFFFF;
      }
      LODWORD(v48) = v29 + v24;
      if ( !(_DWORD)v19 || (v30 = (__int64)(v19 >> 1) / (int)v19, v30 > 0x7FFFFFFF) )
      {
        LODWORD(v30) = 0x7FFFFFFF;
      }
      HIDWORD(v48) = v28 + v30;
    }
    v49 = (struct tagRECT)*a2;
    v31 = *(_QWORD *)a2;
    v32 = v48 - *a2;
    v33 = ((int)(*a2 - v48) >> 31) & 0xFFFFFFFE;
    v47 = HIDWORD(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 28LL));
    if ( (int)(*a2 - v48) >= 0 )
    {
      v32 = *a2 - v48;
    }
    if ( v15 && (v34 = (__int64)(((unsigned __int64)v15 >> 1) + v32 * v19) / v15, v34 <= 0x7FFFFFFF) )
    {
      if ( v33 <= -1 )
      {
        LODWORD(v34) = -(int)v34;
      }
    }
    else
    {
      LODWORD(v34) = 0x80000000;
      if ( v33 > -1 )
      {
        LODWORD(v34) = 0x7FFFFFFF;
      }
    }
    a1->left = *(_OWORD *)(*(_QWORD *)(v12 + 40) + 28LL) + v34;
    v35 = HIDWORD(v48) - HIDWORD(v31);
    v36 = ((HIDWORD(v31) - HIDWORD(v48)) >> 31) & 0xFFFFFFFE;
    if ( HIDWORD(v31) - HIDWORD(v48) >= 0 )
    {
      v35 = HIDWORD(v31) - HIDWORD(v48);
    }
    if ( v15 && (v37 = (__int64)(((unsigned __int64)v15 >> 1) + v35 * v19) / v15, v37 <= 0x7FFFFFFF) )
    {
      if ( v36 <= -1 )
      {
        LODWORD(v37) = -(int)v37;
      }
    }
    else
    {
      LODWORD(v37) = 0x80000000;
      if ( v36 > -1 )
      {
        LODWORD(v37) = 0x7FFFFFFF;
      }
    }
    a1->top = v37 + v47;
    v38 = v31 - v49.right;
    v39 = ((v49.right - (int)v31) >> 31) & 0xFFFFFFFE;
    if ( v49.right - (int)v31 >= 0 )
    {
      v38 = v49.right - v31;
    }
    if ( v15 && (v40 = (__int64)(((unsigned __int64)v15 >> 1) + v38 * v19) / v15, v41 = v40, v40 <= 0x7FFFFFFF) )
    {
      if ( v39 <= -1 )
      {
        v41 = -(int)v40;
      }
    }
    else
    {
      v41 = 0x80000000;
      if ( v39 > -1 )
      {
        v41 = 0x7FFFFFFF;
      }
    }
    v42 = v41 + a1->left;
    v43 = HIDWORD(v31) - v49.bottom;
    v44 = ((v49.bottom - HIDWORD(v31)) >> 31) & 0xFFFFFFFE;
    a1->right = v42;
    if ( v49.bottom - HIDWORD(v31) >= 0 )
    {
      v43 = v49.bottom - HIDWORD(v31);
    }
    if ( v15 && (v45 = (__int64)(((unsigned __int64)v15 >> 1) + v43 * v19) / v15, v45 <= 0x7FFFFFFF) )
    {
      v16 = (__int64)(((unsigned __int64)v15 >> 1) + v43 * v19) / v15;
      if ( v44 <= -1 )
      {
        v16 = -(int)v45;
      }
    }
    else if ( v44 > -1 )
    {
      v16 = 0x7FFFFFFF;
    }
    a1->bottom = v16 + a1->top;
    return 1LL;
  }
  return result;
}
