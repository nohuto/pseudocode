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
  unsigned int CurrentThreadDpiAwarenessContext; // r12d
  char v9; // bl
  __int64 UserSessionState; // rax
  LONG v11; // r15d
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  struct tagRECT *v17; // rax
  LONG top; // edi
  __int64 v19; // rax
  unsigned __int32 v20; // edx
  __int32 v21; // r14d
  __int64 v22; // rcx
  __int32 v23; // r9d
  __int32 v24; // eax
  char v25; // bl
  __int64 v26; // rax
  LONG v27; // r15d
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rbx
  __int64 v31; // rcx
  struct tagRECT *v32; // rax
  LONG bottom; // edi
  __int64 v34; // rax
  unsigned __int32 v35; // edx
  __int32 v36; // r14d
  __int64 v37; // rcx
  __int32 v38; // edi
  __int32 v39; // eax
  __int32 v40; // eax
  _QWORD v42[2]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v43; // [rsp+50h] [rbp-30h]
  struct tagRECT v44; // [rsp+60h] [rbp-20h] BYREF
  struct tagRECT v45; // [rsp+70h] [rbp-10h] BYREF
  __int64 v46; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v47; // [rsp+D8h] [rbp+58h] BYREF

  v46 = a1;
  v47 = (unsigned __int64)&v46;
  v42[0] = 0LL;
  v7 = 0;
  lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v47, &v44, a2);
  v43 = (__m128i)v44;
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
      || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v9 = 0;
    }
    if ( (_BYTE)v7 || v9 )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v9,
        *(void **)(UserSessionState + 56744),
        5u,
        1u,
        0x13u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
    v7 = 0;
    v11 = a5;
    v12 = *(_QWORD *)(v46 + 240);
    while ( 1 )
    {
      v44 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v47, &v45, v12);
      if ( IsDockTargetActive(v46, 0) && v44.left <= v11 && v11 < v44.right )
      {
        break;
      }
      v14 = *(_QWORD *)(v12 + 96);
      v15 = *(_QWORD *)(W32GetUserSessionState(v13) + 44480) + 152LL;
      if ( v14 == v15 )
      {
        v14 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15) + 44480) + 152LL);
      }
      v12 = v14 - 96;
      if ( v12 == *(_QWORD *)(v46 + 240) )
      {
        return v7;
      }
    }
    v16 = v46;
    v7 = 1;
    v42[0] = v12;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v12 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      top = v44.top;
      v43.m128i_i32[1] = v44.top;
    }
    else
    {
      v42[0] = a2;
      v17 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v47, &v45, a2);
      v16 = v46;
      v12 = a2;
      v43 = *(__m128i *)v17;
      top = _mm_cvtsi128_si32(_mm_srli_si128(v43, 4));
    }
    v19 = *(_QWORD *)(v16 + 16);
    v20 = *(_DWORD *)(v16 + 40);
    v21 = *(_DWORD *)(v16 + 48);
    v43.m128i_i32[0] = v20;
    v22 = *(_QWORD *)(v19 + 40);
    v43.m128i_i32[2] = v21;
    if ( (*(_DWORD *)(v22 + 288) & 0xF) != 2 && v12 != *(_QWORD *)(v16 + 216) )
    {
      v47 = v20;
      LogicalToPhysicalDPIPoint((__int64)&v47, (__int64)&v47, CurrentThreadDpiAwarenessContext, v16 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v47, (__int64)&v47, CurrentThreadDpiAwarenessContext, (__int64)v42);
      v43.m128i_i32[0] = (__int16)v47;
      LODWORD(v47) = v21;
      LogicalToPhysicalDPIPoint((__int64)&v47, (__int64)&v47, CurrentThreadDpiAwarenessContext, v46 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v47, (__int64)&v47, CurrentThreadDpiAwarenessContext, (__int64)v42);
      v16 = v46;
      v43.m128i_i32[2] = (__int16)v47;
    }
    v23 = *(_DWORD *)(v16 + 108);
    if ( v43.m128i_i32[3] - top < v23 )
    {
      v43.m128i_i32[1] = v43.m128i_i32[3] - v23;
    }
    v24 = *(_DWORD *)(v16 + 116);
    if ( v43.m128i_i32[3] - top >= v24 )
    {
      v43.m128i_i32[1] = v43.m128i_i32[3] - v24;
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
      || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v25 = 0;
    }
    if ( (_BYTE)v7 || v25 )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v25,
        *(void **)(v26 + 56744),
        5u,
        1u,
        0x12u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
    v7 = 0;
    v27 = a5;
    v28 = *(_QWORD *)(v46 + 240);
    while ( 1 )
    {
      v44 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v47, &v45, v28);
      if ( IsDockTargetActive(v46, 3) && v44.left <= v27 && v27 < v44.right )
      {
        break;
      }
      v30 = *(_QWORD *)(v28 + 96);
      v31 = *(_QWORD *)(W32GetUserSessionState(v29) + 44480) + 152LL;
      if ( v30 == v31 )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v31) + 44480) + 152LL);
      }
      v28 = v30 - 96;
      if ( v28 == *(_QWORD *)(v46 + 240) )
      {
        return v7;
      }
    }
    v16 = v46;
    v7 = 1;
    v42[0] = v28;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v28 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      bottom = v44.bottom;
      v43.m128i_i32[3] = v44.bottom;
    }
    else
    {
      v42[0] = a2;
      v32 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v47, &v45, a2);
      v16 = v46;
      v28 = a2;
      v43 = *(__m128i *)v32;
      bottom = _mm_cvtsi128_si32(_mm_srli_si128(v43, 12));
    }
    v34 = *(_QWORD *)(v16 + 16);
    v35 = *(_DWORD *)(v16 + 40);
    v36 = *(_DWORD *)(v16 + 48);
    v43.m128i_i32[0] = v35;
    v37 = *(_QWORD *)(v34 + 40);
    v43.m128i_i32[2] = v36;
    if ( (*(_DWORD *)(v37 + 288) & 0xF) != 2 && v28 != *(_QWORD *)(v16 + 216) )
    {
      v47 = v35;
      LogicalToPhysicalDPIPoint((__int64)&v47, (__int64)&v47, CurrentThreadDpiAwarenessContext, v16 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v47, (__int64)&v47, CurrentThreadDpiAwarenessContext, (__int64)v42);
      v43.m128i_i32[0] = (__int16)v47;
      LODWORD(v47) = v36;
      LogicalToPhysicalDPIPoint((__int64)&v47, (__int64)&v47, CurrentThreadDpiAwarenessContext, v46 + 216);
      PhysicalToLogicalDPIPoint((__int64)&v47, (__int64)&v47, CurrentThreadDpiAwarenessContext, (__int64)v42);
      v16 = v46;
      v43.m128i_i32[2] = (__int16)v47;
    }
    v38 = bottom - v43.m128i_i32[1];
    v39 = *(_DWORD *)(v16 + 108);
    if ( v38 < v39 )
    {
      v43.m128i_i32[3] = v43.m128i_i32[1] + v39;
    }
    v40 = *(_DWORD *)(v16 + 116);
    if ( v38 >= v40 )
    {
      v43.m128i_i32[3] = v43.m128i_i32[1] + v40;
    }
  }
  if ( (*(_DWORD *)(v16 + 200) & 0x80000) != 0 )
  {
    *(__m128i *)(v16 + 72) = v43;
  }
  else
  {
    *(__m128i *)(v16 + 40) = v43;
  }
  return v7;
}
