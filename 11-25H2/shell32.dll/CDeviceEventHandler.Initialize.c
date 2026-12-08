/*
 * XREFs of ?Initialize@CDeviceEventHandler@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAutoplayDisabled@@YAHXZ
 *     WPP_SF_
 */

HRESULT __fastcall CDeviceEventHandler::Initialize(CDeviceEventHandler *this, const unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // eax

  v4 = IsAutoplayDisabled();
  *((_DWORD *)this + 10) = v4;
  if ( v4
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
  }
  v5 = SHWindowsPolicy((__int64)&POLID_NoAutoplayfornonVolume);
  *((_DWORD *)this + 11) = v5;
  if ( v5
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
  }
  return SHStrDupW(a2, (LPWSTR *)this + 2);
}
