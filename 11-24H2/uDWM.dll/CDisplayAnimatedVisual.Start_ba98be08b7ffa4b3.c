/*
 * XREFs of ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?AddInstructionsForBackgroundInNewVirtualScreen@CDisplayAnimatedVisual@@IEAAJXZ
 *     ?EnsureGlobalTimeChangeNotificationRegistered@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?InitializeConfigData@CDisplayAnimatedVisual@@AEAAXXZ
 *     ?InitializeTelemetry@CDisplayAnimatedVisual@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDisplayAnimatedVisual::Start(CDisplayAnimatedVisual *this)
{
  CDisplayAnimatedVisual *v2; // rcx
  signed __int32 v3; // edi
  unsigned int v4; // eax
  __int64 v5; // rax

  CDisplayAnimatedVisual::InitializeConfigData(this);
  CDisplayAnimatedVisual::InitializeTelemetry(v2);
  CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
  v3 = CDisplayAnimatedVisual::AddInstructionsForBackgroundInNewVirtualScreen(this);
  if ( v3 < 0 )
  {
    v4 = 121;
  }
  else
  {
    v3 = CDisplayAnimatedVisual::EnsureGlobalTimeChangeNotificationRegistered(this);
    if ( v3 < 0 )
    {
      v4 = 126;
    }
    else
    {
      v3 = (*(__int64 (__fastcall **)(CDisplayAnimatedVisual *))(*(_QWORD *)this + 208LL))(this);
      if ( v3 >= 0 )
      {
        goto LABEL_8;
      }
      v4 = 128;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, v4, 0LL);
  CDisplayAnimatedVisual::Stop((__int64 *)this, 0);
LABEL_8:
  *((_QWORD *)this + 35) = 0LL;
  v5 = *((_QWORD *)this + 36);
  if ( v5 != *((_QWORD *)this + 37) )
  {
    *((_QWORD *)this + 37) = v5;
  }
  return (unsigned int)v3;
}
