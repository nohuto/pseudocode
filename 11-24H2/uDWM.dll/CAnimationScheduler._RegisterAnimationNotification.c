/*
 * XREFs of ?_RegisterAnimationNotification@CAnimationScheduler@@AEAAJXZ
 * Callers:
 *     ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 * Callees:
 *     ?AcquireAnimationEngine@CDesktopManager@@SAPEAVCAnimationEngine@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForAnimationCompleteNotification@CAnimationEngine@@QEAAJPEAUIAnimationListener@@@Z
 *     ?Release@CAnimationEngine@@UEAAKXZ
 */

__int64 __fastcall CAnimationScheduler::_RegisterAnimationNotification(CAnimationScheduler *this)
{
  unsigned __int32 v1; // ebx
  CAnimationEngine *v3; // rax
  CAnimationEngine *v4; // rsi
  signed __int32 v5; // eax

  v1 = 0;
  if ( !*((_BYTE *)this + 80) )
  {
    v3 = CDesktopManager::AcquireAnimationEngine();
    v4 = v3;
    if ( v3 )
    {
      v5 = CAnimationEngine::RegisterForAnimationCompleteNotification(v3, this);
      v1 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x228u, 0LL);
      }
      else
      {
        *((_BYTE *)this + 80) = 1;
      }
      CAnimationEngine::Release(v4);
    }
  }
  return v1;
}
