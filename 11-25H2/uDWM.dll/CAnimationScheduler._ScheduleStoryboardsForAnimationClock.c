/*
 * XREFs of ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callers:
 *     ?_OnEndAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 * Callees:
 *     ?_GetStoryboardHighestPri@CAnimationScheduler@@AEAAHW4StoryboardState@@@Z
 *     ?_ScheduleBlockedStoryboards@CAnimationScheduler@@AEAAXH@Z
 *     ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Block@CStoryboard@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CStoryboard@@QEAAKXZ
 *     ?SetupZOrder@CTransitionVisualController@@QEAAJXZ
 *     ?UpdateScene@CWindowList@@UEAAJXZ
 */

__int64 __fastcall CAnimationScheduler::_ScheduleStoryboardsForAnimationClock(
        CAnimationScheduler *this,
        struct _GUID *a2)
{
  int v4; // ebx
  char v5; // r14
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int32 StoryboardHighestPri; // r12d
  signed __int32 v10; // eax
  signed __int32 started; // eax
  CAnimationScheduler *v12; // rcx
  __int64 v13; // rax
  __m128i *v14; // rdi
  unsigned __int64 v15; // rax

  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  StoryboardHighestPri = CAnimationScheduler::_GetStoryboardHighestPri((__int64)this);
  if ( !*((_DWORD *)this + 10) )
  {
    return (unsigned int)v4;
  }
  do
  {
    v13 = *((_QWORD *)this + 2);
    v14 = *(__m128i **)(v13 + 8 * v6);
    if ( v14 )
    {
      CMILRefCountBase::AddRef(*(CMILRefCountBase **)(v13 + 8 * v6));
    }
    v15 = v14[3].m128i_i64[0] - *(_QWORD *)&a2->Data1;
    if ( !v15 )
    {
      v15 = _mm_srli_si128(v14[3], 8).m128i_u64[0] - *(_QWORD *)a2->Data4;
    }
    if ( !v15 )
    {
      if ( v4 >= 0 )
      {
        v12 = (CAnimationScheduler *)v14[1].m128i_u32[2];
        if ( (unsigned int)v12 > 1 )
        {
          goto LABEL_13;
        }
        if ( v14[4].m128i_i32[0] < StoryboardHighestPri )
        {
          CStoryboard::Block(v14, v7);
          v4 = 0;
          goto LABEL_13;
        }
        v4 = CAnimationScheduler::_ScheduleStoryboard(v12, (struct CStoryboard *)v14);
        if ( v4 >= 0 )
        {
          v5 = 1;
          CAnimationScheduler::_ScheduleBlockedStoryboards(this, v14[4].m128i_i32[0]);
          goto LABEL_13;
        }
      }
      CStoryboard::Abandon(v14);
    }
LABEL_13:
    CStoryboard::Release((CStoryboard *)v14);
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < *((_DWORD *)this + 10) );
  if ( v4 >= 0 && v5 )
  {
    v10 = CTransitionVisualController::SetupZOrder(*((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance
                                                   + 24));
    v4 = v10;
    if ( v10 >= 0 )
    {
      started = CAnimationScheduler::_ScheduleStartAnimations(this);
      v4 = started;
      if ( started < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x28Eu, 0LL);
      }
      else
      {
        CWindowList::UpdateScene(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53));
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x28Bu, 0LL);
    }
  }
  return (unsigned int)v4;
}
