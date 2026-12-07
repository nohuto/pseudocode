/*
 * XREFs of ?_EnsureCursorStateForCapture@CCaptureManager@@AEAAXXZ
 * Callers:
 *     ?StartDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StartFilteredDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StartWindowCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StopDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StopFilteredDisplayCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?StopWindowCapture@CCaptureManager@@UEAAJAEBUDWM_CAPTURE_TOKEN@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 */

void __fastcall CCaptureManager::_EnsureCursorStateForCapture(CCaptureManager *this)
{
  __int64 **v2; // rdx
  int v3; // r8d
  __int64 *v4; // rax
  int v5; // r9d
  bool v6; // zf
  __int64 **v7; // rcx
  __int64 *v8; // rax
  int v9; // r9d
  char v10; // al

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
  {
    v2 = (__int64 **)*((_QWORD *)this + 2);
    v3 = 0;
    v4 = *v2;
    while ( 1 )
    {
      v5 = v3;
      if ( v4 == (__int64 *)v2 )
      {
        break;
      }
      ++v3;
      v6 = *((_BYTE *)v4 + 57) == 0;
      v4 = (__int64 *)*v4;
      if ( v6 )
      {
        v3 = v5;
      }
    }
    v7 = (__int64 **)*((_QWORD *)this + 10);
    v8 = *v7;
    while ( 1 )
    {
      v9 = v3;
      if ( v8 == (__int64 *)v7 )
      {
        break;
      }
      ++v3;
      v6 = *((_BYTE *)v8 + 73) == 0;
      v8 = (__int64 *)*v8;
      if ( v6 )
      {
        v3 = v9;
      }
    }
    v10 = *((_BYTE *)this + 200);
    if ( v3 )
    {
      if ( !v10 )
      {
        EnableSoftwareCursorForScreenCapture(1LL);
        *((_BYTE *)this + 200) = 1;
      }
    }
    else if ( v10 )
    {
      EnableSoftwareCursorForScreenCapture(0LL);
      *((_BYTE *)this + 200) = 0;
    }
  }
}
