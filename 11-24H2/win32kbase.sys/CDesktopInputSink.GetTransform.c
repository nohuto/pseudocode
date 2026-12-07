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

char __fastcall CDesktopInputSink::GetTransform(struct tagINPUT_TRANSFORM *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  CompositionInputObject *v7; // rcx
  char v8; // bl
  char v9; // si
  void *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // bl
  char v14; // si
  void *v15; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  int v21; // esi
  __int64 v22; // r8
  char v23; // bl
  char v24; // di
  __int64 UserSessionState; // rax
  __m128 v26; // xmm2
  __m128 v27; // xmm2
  char v28; // di
  char v29; // bp
  __int64 v30; // rax

  v4 = *(unsigned __int64 **)(W32GetUserSessionState(a1, a2, a3) + 20304);
  RIMLockShared(v4);
  v7 = (CompositionInputObject *)v4[2];
  if ( !v7 )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v5, v6) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        v10,
        3u,
        2u,
        0xBu,
        &WPP_476bf90e779730ded759a21f7207b574_Traceguids);
    }
LABEL_19:
    CPushLock::ReleaseLock(v4);
    return 0;
  }
  if ( (int)CompositionInputObject::QueryTransform(v7, a1) < 0 )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        v15,
        3u,
        2u,
        0xCu,
        &WPP_476bf90e779730ded759a21f7207b574_Traceguids);
    }
    goto LABEL_19;
  }
  CPushLock::ReleaseLock(v4);
  v21 = *(_DWORD *)(W32GetUserSessionState(v18, v17, v19) + 58752);
  if ( !v21 )
  {
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(UserSessionState + 56728),
        2u,
        2u,
        0xDu,
        &WPP_476bf90e779730ded759a21f7207b574_Traceguids);
    }
    return 0;
  }
  v26 = (__m128)LODWORD(FLOAT_1_0);
  v26.m128_f32[0] = 1.0 / (float)((float)v21 / 96.0);
  v27 = _mm_shuffle_ps(v26, v26, 0);
  *(__m128 *)&a1->_11 = _mm_mul_ps(*(__m128 *)&a1->_11, v27);
  *(__m128 *)&a1->m[1][0] = _mm_mul_ps(*(__m128 *)&a1->m[1][0], v27);
  v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v22);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v28,
      v29,
      *(void **)(v30 + 56728),
      4u,
      2u,
      0xFu,
      &WPP_476bf90e779730ded759a21f7207b574_Traceguids,
      v21);
  }
  return 1;
}
