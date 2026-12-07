/*
 * XREFs of ?SetCornerStyle@CWindowList@@UEAAJPEAUIDwmWindow@@W4CORNER_STYLE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?OnColorizationUpdated@CWindowData@@QEAAXXZ
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SetCornerStyle(CWindowList *a1, struct IDwmWindow *a2, int a3)
{
  struct CWindowData *v6; // rbx
  CProjectionBorderVisualShim *v7; // rcx
  struct CWindowData *v9; // [rsp+58h] [rbp+20h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v9 = 0LL;
  CWindowList::GetSyncedWindowData(a1, a2, 1, &v9);
  v6 = v9;
  if ( v9 )
  {
    if ( *((_DWORD *)v9 + 46) != a3 )
    {
      *((_DWORD *)v9 + 46) = a3;
      CWindowData::OnColorizationUpdated(v6);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
      {
        v7 = (CProjectionBorderVisualShim *)*((_QWORD *)v6 + 58);
        if ( v7 )
        {
          CProjectionBorderVisualShim::UpdateRectFromWindow(v7, v6);
        }
      }
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
