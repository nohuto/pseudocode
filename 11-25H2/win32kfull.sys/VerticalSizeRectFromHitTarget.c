/*
 * XREFs of ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 * Callers:
 *     ?HandleNoTargetToDockTargetSizing@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@1W4THRESHOLD_MARGIN_DIRECTION@@PEAK@Z
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?IsDockTargetActive@@YAEPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     _lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall VerticalSizeRectFromHitTarget(__int64 a1, __int64 a2, int a3, __int64 a4, LONG a5)
{
  unsigned int v7; // esi
  __int64 v8; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // r12d
  char v10; // bl
  __int64 UserSessionState; // rax
  LONG v12; // r15d
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct tagRECT *v20; // rax
  LONG top; // edi
  __int64 v22; // rax
  unsigned __int32 v23; // edx
  __int32 v24; // r14d
  __int64 v25; // rcx
  __int32 v26; // r9d
  __int32 v27; // eax
  char v28; // bl
  __int64 v29; // rax
  LONG v30; // r15d
  __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  struct tagRECT *v37; // rax
  LONG bottom; // edi
  __int64 v39; // rax
  unsigned __int32 v40; // edx
  __int32 v41; // r14d
  __int64 v42; // rcx
  __int32 v43; // edi
  __int32 v44; // eax
  __int32 v45; // eax
  _QWORD v47[2]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v48; // [rsp+50h] [rbp-30h]
  struct tagRECT v49; // [rsp+60h] [rbp-20h] BYREF
  struct tagRECT v50; // [rsp+70h] [rbp-10h] BYREF
  __int64 v51; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v52; // [rsp+D8h] [rbp+58h] BYREF

  v51 = a1;
  v52 = (unsigned __int64)&v51;
  v47[0] = 0LL;
  v7 = 0;
  lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v52, &v49, a2);
  v48 = (__m128i)v49;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( a3 )
  {
    if ( a3 != 3 )
    {
      return v7;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      LOBYTE(v7) = 1;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v10 = 0;
    }
    if ( (_BYTE)v7 || v10 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v10,
        *(void **)(UserSessionState + 56744),
        5u,
        1u,
        0x13u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
    v7 = 0;
    v12 = a5;
    v13 = *(_QWORD *)(v51 + 240);
    while ( 1 )
    {
      v49 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v52, &v50, v13);
      if ( IsDockTargetActive(v51, 0LL) && v49.left <= v12 && v12 < v49.right )
      {
        break;
      }
      v16 = *(_QWORD *)(v13 + 96);
      v18 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 44480) + 152LL;
      if ( v16 == v18 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 44480) + 152LL);
      }
      v13 = v16 - 96;
      if ( v13 == *(_QWORD *)(v51 + 240) )
      {
        return v7;
      }
    }
    v19 = v51;
    v7 = 1;
    v47[0] = v13;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v13 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      top = v49.top;
      v48.m128i_i32[1] = v49.top;
    }
    else
    {
      v47[0] = a2;
      v20 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v52, &v50, a2);
      v19 = v51;
      v13 = a2;
      v48 = *(__m128i *)v20;
      top = _mm_cvtsi128_si32(_mm_srli_si128(v48, 4));
    }
    v22 = *(_QWORD *)(v19 + 16);
    v23 = *(_DWORD *)(v19 + 40);
    v24 = *(_DWORD *)(v19 + 48);
    v48.m128i_i32[0] = v23;
    v25 = *(_QWORD *)(v22 + 40);
    v48.m128i_i32[2] = v24;
    if ( (*(_DWORD *)(v25 + 288) & 0xF) != 2 && v13 != *(_QWORD *)(v19 + 216) )
    {
      v52 = v23;
      LogicalToPhysicalDPIPoint((__int64)&v52, (__int64)&v52, CurrentThreadDpiAwarenessContext, v19 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v52, (__int64)&v52, CurrentThreadDpiAwarenessContext, (__int64)v47);
      v48.m128i_i32[0] = (__int16)v52;
      LODWORD(v52) = v24;
      LogicalToPhysicalDPIPoint((__int64)&v52, (__int64)&v52, CurrentThreadDpiAwarenessContext, v51 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v52, (__int64)&v52, CurrentThreadDpiAwarenessContext, (__int64)v47);
      v19 = v51;
      v48.m128i_i32[2] = (__int16)v52;
    }
    v26 = *(_DWORD *)(v19 + 108);
    if ( v48.m128i_i32[3] - top < v26 )
    {
      v48.m128i_i32[1] = v48.m128i_i32[3] - v26;
    }
    v27 = *(_DWORD *)(v19 + 116);
    if ( v48.m128i_i32[3] - top >= v27 )
    {
      v48.m128i_i32[1] = v48.m128i_i32[3] - v27;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      LOBYTE(v7) = 1;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v28 = 0;
    }
    if ( (_BYTE)v7 || v28 )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v28,
        *(void **)(v29 + 56744),
        5u,
        1u,
        0x12u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
    v7 = 0;
    v30 = a5;
    v31 = *(_QWORD *)(v51 + 240);
    while ( 1 )
    {
      v49 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v52, &v50, v31);
      if ( IsDockTargetActive(v51, 3LL) && v49.left <= v30 && v30 < v49.right )
      {
        break;
      }
      v34 = *(_QWORD *)(v31 + 96);
      v36 = *(_QWORD *)(W32GetUserSessionState(v33, v32) + 44480) + 152LL;
      if ( v34 == v36 )
      {
        v34 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36, v35) + 44480) + 152LL);
      }
      v31 = v34 - 96;
      if ( v31 == *(_QWORD *)(v51 + 240) )
      {
        return v7;
      }
    }
    v19 = v51;
    v7 = 1;
    v47[0] = v31;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v31 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      bottom = v49.bottom;
      v48.m128i_i32[3] = v49.bottom;
    }
    else
    {
      v47[0] = a2;
      v37 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v52, &v50, a2);
      v19 = v51;
      v31 = a2;
      v48 = *(__m128i *)v37;
      bottom = _mm_cvtsi128_si32(_mm_srli_si128(v48, 12));
    }
    v39 = *(_QWORD *)(v19 + 16);
    v40 = *(_DWORD *)(v19 + 40);
    v41 = *(_DWORD *)(v19 + 48);
    v48.m128i_i32[0] = v40;
    v42 = *(_QWORD *)(v39 + 40);
    v48.m128i_i32[2] = v41;
    if ( (*(_DWORD *)(v42 + 288) & 0xF) != 2 && v31 != *(_QWORD *)(v19 + 216) )
    {
      v52 = v40;
      LogicalToPhysicalDPIPoint((__int64)&v52, (__int64)&v52, CurrentThreadDpiAwarenessContext, v19 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v52, (__int64)&v52, CurrentThreadDpiAwarenessContext, (__int64)v47);
      v48.m128i_i32[0] = (__int16)v52;
      LODWORD(v52) = v41;
      LogicalToPhysicalDPIPoint((__int64)&v52, (__int64)&v52, CurrentThreadDpiAwarenessContext, v51 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v52, (__int64)&v52, CurrentThreadDpiAwarenessContext, (__int64)v47);
      v19 = v51;
      v48.m128i_i32[2] = (__int16)v52;
    }
    v43 = bottom - v48.m128i_i32[1];
    v44 = *(_DWORD *)(v19 + 108);
    if ( v43 < v44 )
    {
      v48.m128i_i32[3] = v48.m128i_i32[1] + v44;
    }
    v45 = *(_DWORD *)(v19 + 116);
    if ( v43 >= v45 )
    {
      v48.m128i_i32[3] = v48.m128i_i32[1] + v45;
    }
  }
  if ( (*(_DWORD *)(v19 + 200) & 0x80000) != 0 )
  {
    *(__m128i *)(v19 + 72) = v48;
  }
  else
  {
    *(__m128i *)(v19 + 40) = v48;
  }
  return v7;
}
