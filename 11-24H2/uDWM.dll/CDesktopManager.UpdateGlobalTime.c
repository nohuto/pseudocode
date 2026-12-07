/*
 * XREFs of ?UpdateGlobalTime@CDesktopManager@@AEAAJNPEA_N@Z
 * Callers:
 *     ?ProcessAnimationTick@CDesktopManager@@CAJPEAT_LARGE_INTEGER@@0PEA_N@Z
 * Callees:
 *     ?AdvanceTimelines@CDesktopManager@@AEAAXN@Z
 *     ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 *     ?GetGlobalTime@CDesktopManager@@SANXZ
 *     ?IsIdle@CAnimationEngine@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnTick@CAnimationEngine@@QEAAJNPEA_N@Z
 */

__int64 __fastcall CDesktopManager::UpdateGlobalTime(CDesktopManager *this, double a2, bool *a3)
{
  CAnimationEngine **v3; // rdi
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  double GlobalTime; // xmm0_8
  CDesktopManager *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = this;
  v3 = (CAnimationEngine **)CDesktopManager::s_pDesktopManagerInstance;
  CDesktopManager::AdvanceTimelines(CDesktopManager::s_pDesktopManagerInstance, a2, (__int64)a3);
  v5 = CDesktopManager::FireTimeEvents((CDesktopManager *)v3, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x80Eu, 0LL);
  }
  else if ( !CAnimationEngine::IsIdle(v3[22]) )
  {
    LOBYTE(v9) = 0;
    GlobalTime = CDesktopManager::GetGlobalTime();
    CAnimationEngine::OnTick(v3[22], GlobalTime, (bool *)&v9);
    *a3 |= (unsigned __int8)v9;
  }
  return v6;
}
