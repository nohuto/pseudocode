/*
 * XREFs of TransformRectBetweenCoordinateSpaces
 * Callers:
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ?ExpandedMonitorRect@@YA?AUtagRECT@@PEAUtagMONITOR@@K@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _MonitorFromRect
 *     HMValidateSharedHandleNoRip
 *     Is_GetTopLevelWindowSupported
 *     Is_MonitorFromRectSupported
 *     IsDpiAwarenessBoundaryInParentChain
 *     LogicalToPhysicalDPIRect
 *     PhysicalToLogicalDPIRect
 *     TransformOffscreenAdjacentRect
 *     TransformRectBetweenCoordinateSpacesPerMonitor
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall TransformRectBetweenCoordinateSpaces(struct tagRECT *a1, struct tagRECT *a2, __int64 a3, __int64 a4)
{
  unsigned int CurrentThreadDpiAwarenessContext; // r12d
  unsigned int v9; // r14d
  struct tagRECT v10; // xmm1
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 bottom; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 left; // r9
  struct tagMONITOR *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r9
  int v23; // ebx
  int v24; // eax
  LONG v26; // ebx
  int v27; // r15d
  int v28; // r13d
  struct tagRECT *v29; // rax
  LONG right; // r10d
  __m128i v31; // xmm0
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // xmm0_8
  LONG top; // ecx
  unsigned __int64 v35; // rax
  int v36; // ebx
  int v37; // eax
  int v38; // eax
  struct tagRECT v39; // kr00_16
  __int64 v40; // rax
  LONG v41; // eax
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 (__fastcall *TopLevelWindow)(__int64); // rax
  __int64 v46; // r8
  __int64 v47; // rax
  int v48; // eax
  int v49; // eax
  LONG v50; // eax
  LONG v51; // eax
  LONG v52; // eax
  int v53; // eax
  int v54; // [rsp+30h] [rbp-89h]
  unsigned int v55; // [rsp+38h] [rbp-81h]
  int v56; // [rsp+40h] [rbp-79h]
  __int64 (__fastcall *v57)(__int64, __int64, _QWORD); // [rsp+50h] [rbp-69h] BYREF
  __int64 v58; // [rsp+58h] [rbp-61h]
  __m128i *v59; // [rsp+60h] [rbp-59h]
  struct tagRECT v60; // [rsp+68h] [rbp-51h] BYREF
  __m128i v61; // [rsp+80h] [rbp-39h] BYREF
  __m128i v62; // [rsp+90h] [rbp-29h] BYREF
  __m128i v63; // [rsp+A0h] [rbp-19h] BYREF
  struct tagRECT v64; // [rsp+B0h] [rbp-9h] BYREF

  v59 = (__m128i *)a1;
  if ( a3 )
  {
    CurrentThreadDpiAwarenessContext = *(_DWORD *)(*(_QWORD *)(a3 + 40) + 288LL);
  }
  else
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( a4 )
  {
    v9 = *(_DWORD *)(*(_QWORD *)(a4 + 40) + 288LL);
  }
  else
  {
    v9 = W32GetCurrentThreadDpiAwarenessContext();
  }
  v10 = *a2;
  v55 = 0;
  v11 = 0;
  v63 = 0LL;
  v64 = v10;
  v62 = 0LL;
  if ( (((unsigned __int16)(CurrentThreadDpiAwarenessContext >> 8) ^ (unsigned __int16)(v9 >> 8)) & 0x1FF) == 0
    || IsRectEmptyInl(a2) && !a2->left && !a2->top )
  {
    *a1 = v10;
    return 0LL;
  }
  if ( !a3
    || (int)Is_GetTopLevelWindowSupported(v13, v12, v14, v15) < 0
    || (TopLevelWindow = GetTopLevelWindow(a3, v12, v43, v44)) == 0LL
    || TopLevelWindow == (__int64 (__fastcall *)(__int64))a3
    || !(unsigned int)IsDpiAwarenessBoundaryInParentChain(a3)
    || (v47 = HMValidateSharedHandleNoRip(*(_QWORD *)(*(_QWORD *)(a3 + 40) + 256LL), v12, v46)) == 0 )
  {
    v17 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 44480);
    v20 = *(struct tagMONITOR **)(v17 + 112);
    v58 = (__int64)v20;
    if ( !v20 )
    {
      goto LABEL_9;
    }
    v26 = v62.m128i_i32[2];
    v27 = v62.m128i_i32[3];
    v28 = v62.m128i_i32[1];
    v54 = v62.m128i_i32[2];
    v56 = v62.m128i_i32[0];
    do
    {
      v61 = 0LL;
      v29 = ExpandedMonitorRect(&v60, v20, v9);
      left = (unsigned int)a2->left;
      right = a2->right;
      v31 = *(__m128i *)v29;
      v32 = *(_QWORD *)&v29->left;
      v33 = _mm_srli_si128(v31, 8).m128i_u64[0];
      v18 = v33;
      if ( (int)v32 > (int)left )
      {
        left = (unsigned int)v32;
      }
      v61.m128i_i32[0] = left;
      if ( (int)v33 < right )
      {
        right = v33;
      }
      v61.m128i_i32[2] = right;
      if ( (int)left >= right )
      {
        goto LABEL_24;
      }
      top = a2->top;
      bottom = (unsigned int)a2->bottom;
      v35 = HIDWORD(v32);
      if ( (int)v35 > top )
      {
        top = v35;
      }
      v18 = HIDWORD(v33);
      v61.m128i_i32[1] = top;
      if ( SHIDWORD(v33) < (int)bottom )
      {
        bottom = HIDWORD(v33);
      }
      v61.m128i_i32[3] = bottom;
      if ( top < (int)bottom )
      {
        if ( v55 )
        {
          v49 = v56;
          if ( v56 >= (int)left )
          {
            v49 = left;
          }
          v56 = v49;
          if ( v28 >= top )
          {
            v28 = top;
          }
          v62.m128i_i64[0] = __PAIR64__(v28, v49);
          if ( v26 <= right )
          {
            v26 = right;
          }
          v54 = v26;
          if ( v27 <= (int)bottom )
          {
            v27 = bottom;
          }
          v62.m128i_i64[1] = __PAIR64__(v27, v26);
        }
        else
        {
          v62 = v61;
          v27 = _mm_cvtsi128_si32(_mm_srli_si128(v61, 12));
          v28 = _mm_cvtsi128_si32(_mm_srli_si128(v61, 4));
          v54 = _mm_cvtsi128_si32(_mm_srli_si128(v61, 8));
          v56 = _mm_cvtsi128_si32(v61);
        }
        v57 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))v58;
        v36 = LogicalToPhysicalDPIRect((__int64)&v61, &v61, v9, (__int64 *)&v57);
        v37 = PhysicalToLogicalDPIRect((__int64)&v61, &v61, CurrentThreadDpiAwarenessContext, (__int64 *)&v57);
        v17 = v55;
        v38 = v36 | v37;
        v26 = v54;
        v11 |= v38;
        if ( v55 )
        {
          v50 = v63.m128i_i32[0];
          if ( v63.m128i_i32[0] >= v61.m128i_i32[0] )
          {
            v50 = v61.m128i_i32[0];
          }
          v63.m128i_i32[0] = v50;
          v51 = v63.m128i_i32[1];
          if ( v63.m128i_i32[1] >= v61.m128i_i32[1] )
          {
            v51 = v61.m128i_i32[1];
          }
          v63.m128i_i32[1] = v51;
          v52 = v63.m128i_i32[2];
          if ( v63.m128i_i32[2] <= v61.m128i_i32[2] )
          {
            v52 = v61.m128i_i32[2];
          }
          v63.m128i_i32[2] = v52;
          if ( v63.m128i_i32[3] <= v61.m128i_i32[3] )
          {
            v63.m128i_i32[3] = v61.m128i_i32[3];
          }
        }
        else
        {
          v17 = 1LL;
          v63 = v61;
          v55 = 1;
        }
      }
      else
      {
LABEL_24:
        v17 = v55;
        v61 = 0LL;
      }
      v20 = *(struct tagMONITOR **)(v58 + 56);
      v58 = (__int64)v20;
    }
    while ( v20 );
    if ( (_DWORD)v17 )
    {
      v39 = v64;
      v40 = v62.m128i_i64[0] - *(_QWORD *)&v64.left;
      if ( v62.m128i_i64[0] == *(_QWORD *)&v64.left )
      {
        v40 = v62.m128i_i64[1] - *(_QWORD *)&v64.right;
      }
      if ( !v40 )
      {
        goto LABEL_12;
      }
      if ( v56 > v64.left )
      {
        v61.m128i_i32[2] = v56;
        v61.m128i_i32[3] = v64.bottom;
        v61.m128i_i64[0] = *(_QWORD *)&v64.left;
        v48 = TransformOffscreenAdjacentRect(
                v62.m128i_i32,
                v63.m128i_i32,
                (struct tagRECT *)&v61,
                CurrentThreadDpiAwarenessContext,
                v9);
        v27 = v62.m128i_i32[3];
        v11 |= v48;
        v41 = v62.m128i_i32[2];
        v28 = v62.m128i_i32[1];
      }
      else
      {
        v41 = v54;
      }
      if ( v41 < v39.right )
      {
        v61.m128i_i32[0] = v41;
        v61.m128i_i32[1] = v64.top;
        v61.m128i_i32[3] = v64.bottom;
        v61.m128i_i32[2] = v39.right;
        v42 = TransformOffscreenAdjacentRect(
                v62.m128i_i32,
                v63.m128i_i32,
                (struct tagRECT *)&v61,
                CurrentThreadDpiAwarenessContext,
                v9);
        v27 = v62.m128i_i32[3];
        v11 |= v42;
        v28 = v62.m128i_i32[1];
      }
      if ( v28 > v64.top )
      {
        v61.m128i_i32[0] = v39.left;
        v61.m128i_i32[1] = v64.top;
        v61.m128i_i32[2] = v39.right;
        v61.m128i_i32[3] = v28;
        v53 = TransformOffscreenAdjacentRect(
                v62.m128i_i32,
                v63.m128i_i32,
                (struct tagRECT *)&v61,
                CurrentThreadDpiAwarenessContext,
                v9);
        v27 = v62.m128i_i32[3];
        v11 |= v53;
      }
      if ( v27 >= v64.bottom )
      {
        goto LABEL_12;
      }
      v64.left = v39.left;
      v64.top = v27;
      v64.right = v39.right;
      v24 = TransformOffscreenAdjacentRect(v62.m128i_i32, v63.m128i_i32, &v64, CurrentThreadDpiAwarenessContext, v9);
    }
    else
    {
LABEL_9:
      if ( (int)Is_MonitorFromRectSupported(v17, bottom, v18, left) < 0 )
      {
LABEL_12:
        *v59 = v63;
        return v11;
      }
      v57 = MonitorFromRect((__int64)a2, v21, v9, v22);
      v23 = LogicalToPhysicalDPIRect((__int64)&v63, a2, v9, (__int64 *)&v57);
      v24 = v23 | PhysicalToLogicalDPIRect((__int64)&v63, &v63, CurrentThreadDpiAwarenessContext, (__int64 *)&v57);
    }
    v11 |= v24;
    goto LABEL_12;
  }
  return TransformRectBetweenCoordinateSpacesPerMonitor(a1, a2, CurrentThreadDpiAwarenessContext, v9, v47);
}
