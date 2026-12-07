/*
 * XREFs of ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 *     ?AssertW@@YAXPEBG000K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowArrangementEnd@CWindowArrangementTransition@@QEAAXXZ
 *     ?ReleaseAcrylicSheetAndOwnerIfNotUsed@CWindowList@@QEAAJ_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HideGlassSheetImmediatelyOnArrangementEnd@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RunAcrylicSheetEndArrangementAnimation@CWindowList@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::OnWindowArrangementEnd(CWindowList *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  CWindowArrangementTransition *v6; // rcx
  signed __int32 v7; // eax
  const struct std::nothrow_t *v8; // rdx
  void *v9; // rcx
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v11 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = (CWindowArrangementTransition *)*((_QWORD *)this + 70);
  if ( v6 )
  {
    CWindowArrangementTransition::OnWindowArrangementEnd(v6, v3, v4);
  }
  if ( !*((_QWORD *)this + 90) )
  {
    goto LABEL_8;
  }
  if ( !*((_QWORD *)this + 71) )
  {
    AssertW(
      0LL,
      L"m_pAcrylicSheet != nullptr",
      L"CWindowList::OnWindowArrangementEnd",
      L"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      0x208Du);
  }
  *(_BYTE *)(*((_QWORD *)this + 90) + 741LL) |= 0x80u;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HideGlassSheetImmediatelyOnArrangementEnd>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HideGlassSheetImmediatelyOnArrangementEnd>::GetImpl'::`2'::impl,
    1u,
    v4,
    v5);
  v7 = CWindowList::RunAcrylicSheetEndArrangementAnimation(this);
  v2 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x2094u, 0LL);
  }
  else
  {
LABEL_8:
    CWindowList::ReleaseAcrylicSheetAndOwnerIfNotUsed(this, 0);
    v9 = (void *)*((_QWORD *)this + 70);
    if ( v9 )
    {
      CDisplayBlackCurtainAnimatedVisual::operator delete(v9, v8);
      *((_QWORD *)this + 70) = 0LL;
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v11);
  return v2;
}
