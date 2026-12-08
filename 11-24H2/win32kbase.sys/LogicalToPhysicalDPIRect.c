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
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(_OWORD *, __int64, _QWORD); // rax
  __int64 v13; // rax
  unsigned __int16 v14; // bx
  int v15; // r9d
  __int128 v16; // xmm0
  unsigned int v17; // ecx
  unsigned __int64 v18; // r15
  int v19; // eax
  signed int v20; // r10d
  unsigned __int64 v21; // rax
  __int128 v22; // rtt
  int v23; // r11d
  signed int v24; // edi
  int v25; // edx
  unsigned __int64 v26; // rax
  int v27; // r10d
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rdi
  int v31; // ecx
  signed int v32; // r8d
  unsigned __int64 v33; // rax
  int v34; // r8d
  signed int v35; // r10d
  unsigned __int64 v36; // rax
  int v37; // ecx
  signed int v38; // r10d
  unsigned __int64 v39; // rax
  int v40; // r8d
  LONG v41; // edx
  int v42; // ecx
  signed int v43; // r8d
  unsigned __int64 v44; // rax
  __int64 result; // rax
  int v46; // [rsp+34h] [rbp-74h]
  __int64 v47; // [rsp+40h] [rbp-68h]
  struct tagRECT v48; // [rsp+50h] [rbp-58h]

  CurrentThreadDpiAwarenessContext = a3;
  if ( !(_DWORD)a3 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  v8 = CurrentThreadDpiAwarenessContext;
  if ( (CurrentThreadDpiAwarenessContext & 0xF) == 2
    || (LOBYTE(v8) = CurrentThreadDpiAwarenessContext & 0xF,
        (v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 48) + 3952LL)) == 0LL)
    || v9() < 0 )
  {
    result = 0LL;
    *a1 = *(struct tagRECT *)a2;
  }
  else
  {
    if ( a4 && (v11 = *a4) != 0
      || ((v12 = *(__int64 (__fastcall **)(_OWORD *, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10) + 48)
                                                                     + 3960LL)) == 0LL
        ? (v11 = 0LL)
        : (v11 = v12(a2, 2LL, CurrentThreadDpiAwarenessContext)),
          a4) )
    {
      *a4 = v11;
    }
    v13 = *(_QWORD *)(v11 + 40);
    v14 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    v15 = 0x80000000;
    v16 = *(_OWORD *)(v13 + 28);
    v18 = *(unsigned __int16 *)(v13 + 60);
    v47 = v16;
    if ( v14 )
    {
      v17 = *(unsigned __int16 *)(v13 + 62);
      v19 = -(int)v16;
      v20 = ((int)v16 >> 31) & 0xFFFFFFFE;
      if ( (int)v16 >= 0 )
      {
        v19 = v16;
      }
      if ( v17
        && (v22 = (__int64)(((unsigned __int64)v17 >> 1) + v14 * (__int64)v19),
            v21 = (__int64)(((unsigned __int64)v17 >> 1) + v14 * (__int64)v19) / (int)v17,
            v23 = v22 / (int)v17,
            v21 <= 0x7FFFFFFF) )
      {
        if ( v20 <= -1 )
        {
          v23 = -(int)v21;
        }
      }
      else
      {
        v23 = 0x80000000;
        if ( v20 > -1 )
        {
          v23 = 0x7FFFFFFF;
        }
      }
      v24 = (SDWORD1(v16) >> 31) & 0xFFFFFFFE;
      v25 = -DWORD1(v16);
      if ( SDWORD1(v16) > 0 )
      {
        v25 = DWORD1(v16);
      }
      if ( v17
        && (v26 = (__int64)(((unsigned __int64)v17 >> 1) + v14 * (__int64)v25) / v17, v27 = v26, v26 <= 0x7FFFFFFF) )
      {
        if ( v24 <= -1 )
        {
          v27 = -(int)v26;
        }
      }
      else
      {
        v27 = 0x80000000;
        if ( v24 > -1 )
        {
          v27 = 0x7FFFFFFF;
        }
      }
      if ( (_DWORD)v18 )
      {
        v28 = (v18 >> 1) / (int)v18;
        if ( v28 > 0x7FFFFFFF )
        {
          LODWORD(v28) = 0x7FFFFFFF;
        }
      }
      else
      {
        LODWORD(v28) = 0x7FFFFFFF;
      }
      LODWORD(v47) = v28 + v23;
      if ( !(_DWORD)v18 || (v29 = (__int64)(v18 >> 1) / (int)v18, v29 > 0x7FFFFFFF) )
      {
        LODWORD(v29) = 0x7FFFFFFF;
      }
      HIDWORD(v47) = v27 + v29;
    }
    v48 = (struct tagRECT)*a2;
    v30 = *(_QWORD *)a2;
    v31 = v47 - *a2;
    v32 = ((int)(*a2 - v47) >> 31) & 0xFFFFFFFE;
    v46 = HIDWORD(*(_QWORD *)(*(_QWORD *)(v11 + 40) + 28LL));
    if ( (int)(*a2 - v47) >= 0 )
    {
      v31 = *a2 - v47;
    }
    if ( v14 && (v33 = (__int64)(((unsigned __int64)v14 >> 1) + v31 * v18) / v14, v33 <= 0x7FFFFFFF) )
    {
      if ( v32 <= -1 )
      {
        LODWORD(v33) = -(int)v33;
      }
    }
    else
    {
      LODWORD(v33) = 0x80000000;
      if ( v32 > -1 )
      {
        LODWORD(v33) = 0x7FFFFFFF;
      }
    }
    a1->left = *(_OWORD *)(*(_QWORD *)(v11 + 40) + 28LL) + v33;
    v34 = HIDWORD(v47) - HIDWORD(v30);
    v35 = ((HIDWORD(v30) - HIDWORD(v47)) >> 31) & 0xFFFFFFFE;
    if ( HIDWORD(v30) - HIDWORD(v47) >= 0 )
    {
      v34 = HIDWORD(v30) - HIDWORD(v47);
    }
    if ( v14 && (v36 = (__int64)(((unsigned __int64)v14 >> 1) + v34 * v18) / v14, v36 <= 0x7FFFFFFF) )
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
    a1->top = v36 + v46;
    v37 = v30 - v48.right;
    v38 = ((v48.right - (int)v30) >> 31) & 0xFFFFFFFE;
    if ( v48.right - (int)v30 >= 0 )
    {
      v37 = v48.right - v30;
    }
    if ( v14 && (v39 = (__int64)(((unsigned __int64)v14 >> 1) + v37 * v18) / v14, v40 = v39, v39 <= 0x7FFFFFFF) )
    {
      if ( v38 <= -1 )
      {
        v40 = -(int)v39;
      }
    }
    else
    {
      v40 = 0x80000000;
      if ( v38 > -1 )
      {
        v40 = 0x7FFFFFFF;
      }
    }
    v41 = v40 + a1->left;
    v42 = HIDWORD(v30) - v48.bottom;
    v43 = ((v48.bottom - HIDWORD(v30)) >> 31) & 0xFFFFFFFE;
    a1->right = v41;
    if ( v48.bottom - HIDWORD(v30) >= 0 )
    {
      v42 = v48.bottom - HIDWORD(v30);
    }
    if ( v14 && (v44 = (__int64)(((unsigned __int64)v14 >> 1) + v42 * v18) / v14, v44 <= 0x7FFFFFFF) )
    {
      v15 = (__int64)(((unsigned __int64)v14 >> 1) + v42 * v18) / v14;
      if ( v43 <= -1 )
      {
        v15 = -(int)v44;
      }
    }
    else if ( v43 > -1 )
    {
      v15 = 0x7FFFFFFF;
    }
    a1->bottom = v15 + a1->top;
    return 1LL;
  }
  return result;
}
