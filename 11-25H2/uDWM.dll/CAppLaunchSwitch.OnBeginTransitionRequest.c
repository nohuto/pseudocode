/*
 * XREFs of ?OnBeginTransitionRequest@CAppLaunchSwitch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 *     ?GetTrustLevel@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@MEBA?AW4TrustLevel@Foundation@Windows@3@XZ
 *     ?IsLauncherVisible@CImmersiveState@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CAppLaunchSwitch::OnBeginTransitionRequest(CAppLaunchSwitch *this)
{
  CBaseObject *v1; // rsi
  signed __int32 TrustLevel; // eax
  unsigned int v4; // ebx
  signed __int32 v5; // eax
  bool v6; // al
  CAnimationScheduler *v7; // rcx
  const int *v8; // rdx
  unsigned int v10; // [rsp+20h] [rbp-18h]
  CImmersiveState *v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  TrustLevel = winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>::GetTrustLevel((__int64)this);
  v4 = TrustLevel;
  if ( TrustLevel < 0 )
  {
    v8 = &CStoryboard::MILINSTRUMENTATIONHRESULTLIST;
    v10 = 2596;
  }
  else
  {
    if ( !(unsigned int)GetDesktopID(1LL, (__int64)&v12) )
    {
      v4 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1801103C0, 1LL, 0x80004005, 0xA2Du, 0LL);
      return v4;
    }
    v5 = CImmersiveState::Create(&v11, (const struct std::nothrow_t *)v12);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1801103C0, 1LL, v5, 0xA2Fu, 0LL);
      v1 = v11;
      goto LABEL_14;
    }
    v1 = v11;
    v6 = !CImmersiveState::IsLauncherVisible(v11);
    *((_BYTE *)this + 128) = v6;
    v7 = (CAnimationScheduler *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23);
    if ( v6 )
    {
      TrustLevel = CAnimationScheduler::OnBeginTransitionRequestFromStoryboard(v7, 0x3Bu, 0LL, this, 0LL);
      v4 = TrustLevel;
      if ( TrustLevel >= 0 )
      {
        goto LABEL_14;
      }
      v10 = 2611;
    }
    else
    {
      TrustLevel = CAnimationScheduler::OnBeginTransitionRequestFromStoryboard(v7, 0x3Au, 0LL, this, 0LL);
      v4 = TrustLevel;
      if ( TrustLevel >= 0 )
      {
        goto LABEL_14;
      }
      v10 = 2615;
    }
    v8 = &dword_1801103C0;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, v8, 1LL, TrustLevel, v10, 0LL);
LABEL_14:
  if ( v1 )
  {
    CBaseObject::Release(v1);
  }
  return v4;
}
