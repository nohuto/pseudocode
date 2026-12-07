/*
 * XREFs of ?CreateRootVisual@CWindowList@@AEAAJXZ
 * Callers:
 *     ?Initialize@CWindowList@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?CreateCursorVisual@CWindowList@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::CreateRootVisual(CBaseObject ***this)
{
  CVisual **v1; // rdi
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  signed __int32 CursorVisual; // eax
  signed __int32 v6; // eax
  signed __int32 v7; // eax

  v1 = (CVisual **)(this + 10);
  v3 = CContainerVisual::Create(this + 10);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x8AAu, 0LL);
  }
  else
  {
    CVisual::SetSize(*v1, 0x7FFFFFFF, 0x7FFFFFFF);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl)
      && (CursorVisual = CWindowList::CreateCursorVisual((CWindowList *)this), v4 = CursorVisual, CursorVisual < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, CursorVisual, 0x8B2u, 0LL);
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)*v1 + 48LL))(*v1);
      v4 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x8B6u, 0LL);
      }
      else
      {
        v7 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
        v4 = v7;
        if ( v7 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x8B8u, 0LL);
        }
      }
    }
  }
  return v4;
}
