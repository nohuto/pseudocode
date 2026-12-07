/*
 * XREFs of ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z
 * Callers:
 *     ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ
 *     ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::_SetPickerLocationTitle(IUnknown **this, HSTRING *a2)
{
  int Lpcwstr; // ebx
  unsigned __int16 *v6; // [rsp+20h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  Lpcwstr = 0;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)this) )
  {
    v6 = 0LL;
    Lpcwstr = Windows::Internal::String::GetLpcwstr(a2, (const unsigned __int16 **)&v6);
    if ( Lpcwstr >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      Lpcwstr = IUnknown_QueryService(
                  this[4],
                  &IID_IPickerInternal,
                  &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                  &ppvOut);
      if ( Lpcwstr >= 0 )
      {
        Lpcwstr = (*(__int64 (__fastcall **)(void *, unsigned __int16 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)Lpcwstr;
}
