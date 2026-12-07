/*
 * XREFs of ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 * Callers:
 *     ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?_LogStoryboardEvent@CStoryboard@@IEAAXXZ
 *     ?_NotifyStoryboardState@CStoryboard@@IEAAXW4DWMTRANSITION_STORYBOARD_STATE@@@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?ImmediateCancelLivePreview@CDesktopManager@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CStoryboard::ScheduleStartAnimation(__m128i *this)
{
  DWORD v2; // edi
  CAnimationEngine *v3; // rsi
  unsigned int v4; // r12d
  __int64 v5; // r14
  unsigned int v6; // edx
  __int64 v7; // r9
  unsigned int v8; // r8d
  signed __int32 v9; // r15d
  signed __int32 started; // eax
  __int64 v11; // rdx
  unsigned int v13; // eax
  unsigned int v14; // [rsp+20h] [rbp-30h]
  void *v15[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-Ch]
  unsigned int v17; // [rsp+48h] [rbp-8h]
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+88h] [rbp+38h]

  v19 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v2 = -2147467259;
  v3 = 0LL;
  if ( this[1].m128i_i32[2] == 2 )
  {
    if ( this[7].m128i_i32[2] )
    {
      v3 = CDesktopManager::AcquireAnimationEngine();
      if ( v3 )
      {
        v4 = *(_DWORD *)(*(__int64 (__fastcall **)(__m128i *))(this->m128i_i64[0] + 16))(this);
        DynArrayImpl<0>::DynArrayImpl<0>((__int64)v15, 0LL, 0);
        v5 = 0LL;
        v6 = v17;
        while ( (unsigned int)v5 < this[7].m128i_i32[2] )
        {
          v7 = *(_QWORD *)(*(_QWORD *)(this[6].m128i_i64[0] + 8 * v5) + 40LL);
          v18 = v7;
          v8 = v6 + 1;
          if ( v6 + 1 < v6 )
          {
            v2 = -2147024362;
            v9 = -2147024362;
            v13 = 179;
            goto LABEL_22;
          }
          if ( v8 <= v16 )
          {
            *((_QWORD *)v15[0] + v6++) = v7;
            v17 = v8;
          }
          else
          {
            v9 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v15, 8u, 1, &v18);
            v2 = v9;
            if ( v9 < 0 )
            {
              v13 = 190;
LABEL_22:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v13, 0LL);
              MilInstrumentationCheckHR_MaybeFailFast(
                20,
                &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
                1LL,
                v9,
                0x1684u,
                0LL);
              goto LABEL_17;
            }
            v6 = v17;
          }
          v5 = (unsigned int)(v5 + 1);
        }
        started = CAnimationEngine::ScheduleStartAnimation(
                    v3,
                    (const struct std::nothrow_t *)v4,
                    (__int64)v15,
                    &this[1].m128i_u32[3]);
        v2 = started;
        if ( started < 0 )
        {
          v14 = 5766;
        }
        else
        {
          this[1].m128i_i32[2] = 3;
          CStoryboard::_LogStoryboardEvent(this, v11);
          if ( !(*(unsigned __int8 (__fastcall **)(__m128i *))(this->m128i_i64[0] + 128))(this)
            || (started = CDesktopManager::ImmediateCancelLivePreview(CDesktopManager::s_pDesktopManagerInstance),
                v2 = started,
                started >= 0) )
          {
            DynArrayImpl<0>::~DynArrayImpl<0>(v15);
            CStoryboard::_NotifyStoryboardState((__int64)this, 3);
            (*(void (__fastcall **)(__m128i *))(this->m128i_i64[0] + 40))(this);
            goto LABEL_14;
          }
          v14 = 5771;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, started, v14, 0LL);
LABEL_17:
        DynArrayImpl<0>::~DynArrayImpl<0>(v15);
      }
    }
  }
  CStoryboard::Abandon(this);
  if ( v3 )
  {
LABEL_14:
    CAnimationEngine::Release(v3);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v2;
}
