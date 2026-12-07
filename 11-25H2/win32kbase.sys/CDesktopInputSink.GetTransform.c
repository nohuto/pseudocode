/*
 * XREFs of ?GetTransform@CDesktopInputSink@@SA_NPEAUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer
 * Callees:
 *     ?QueryTransform@CompositionInputObject@@QEBAJPEAUtagINPUT_TRANSFORM@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMLockShared
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

char __fastcall CDesktopInputSink::GetTransform(struct tagINPUT_TRANSFORM *a1, __int64 a2)
{
  unsigned __int64 *v3; // rdi
  __int64 v4; // rdx
  CompositionInputObject *v5; // rcx
  char v6; // bl
  char v7; // si
  void *v8; // r9
  __int64 v9; // rdx
  char v10; // bl
  char v11; // si
  void *v12; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // esi
  char v18; // bl
  char v19; // di
  __int64 UserSessionState; // rax
  __m128 v21; // xmm2
  __m128 v22; // xmm2
  char v23; // di
  char v24; // bp
  __int64 v25; // rax

  v3 = *(unsigned __int64 **)(W32GetUserSessionState(a1, a2) + 20304);
  RIMLockShared(v3);
  v5 = (CompositionInputObject *)v3[2];
  if ( !v5 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v4) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        v8,
        3u,
        2u,
        0xBu,
        &WPP_476bf90e779730ded759a21f7207b574_Traceguids);
    }
LABEL_19:
    CPushLock::ReleaseLock(v3);
    return 0;
  }
  if ( (int)CompositionInputObject::QueryTransform(v5, a1) < 0 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v9) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        v12,
        3u,
        2u,
        0xCu,
        &WPP_476bf90e779730ded759a21f7207b574_Traceguids);
    }
    goto LABEL_19;
  }
  CPushLock::ReleaseLock(v3);
  v17 = *(_DWORD *)(W32GetUserSessionState(v15, v14) + 58752);
  if ( !v17 )
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(UserSessionState + 56728),
        2u,
        2u,
        0xDu,
        &WPP_476bf90e779730ded759a21f7207b574_Traceguids);
    }
    return 0;
  }
  v21 = (__m128)LODWORD(FLOAT_1_0);
  v21.m128_f32[0] = 1.0 / (float)((float)v17 / 96.0);
  v22 = _mm_shuffle_ps(v21, v21, 0);
  *(__m128 *)&a1->_11 = _mm_mul_ps(*(__m128 *)&a1->_11, v22);
  *(__m128 *)&a1->m[1][0] = _mm_mul_ps(*(__m128 *)&a1->m[1][0], v22);
  v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      *(void **)(v25 + 56728),
      4u,
      2u,
      0xFu,
      &WPP_476bf90e779730ded759a21f7207b574_Traceguids,
      v17);
  }
  return 1;
}
