/*
 * XREFs of ?Initialize@CDeviceEventHandler@@UEAAJPEBG@Z @ 0x1803016F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAutoplayDisabled@@YAHXZ @ 0x1801CC768 (-IsAutoplayDisabled@@YAHXZ.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 */

HRESULT __fastcall CDeviceEventHandler::Initialize(CDeviceEventHandler *this, const unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // eax

  v4 = IsAutoplayDisabled();
  *((_DWORD *)this + 10) = v4;
  if ( v4 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
  v5 = SHWindowsPolicy(&POLID_NoAutoplayfornonVolume);
  *((_DWORD *)this + 11) = v5;
  if ( v5 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
  return SHStrDupW(a2, (LPWSTR *)this + 2);
}
