/*
 * XREFs of ??R_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@QEAAXXZ
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::operator()(_QWORD *a1)
{
  void *v2; // rbx
  int (__fastcall *v3)(void *, GUID *, struct IWICBitmapSource **); // rdi
  IStream *v4; // r8
  struct IWICBitmapSource *v6; // [rsp+40h] [rbp+8h] BYREF
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  if ( (int)CMarshaledInterface::_Unmarshal(
              (CMarshaledInterface *)(a1 + 1),
              &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
              &v7,
              0) >= 0 )
  {
    v6 = 0LL;
    v2 = v7;
    v3 = *(int (__fastcall **)(void *, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v7 + 40LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    if ( v3(v2, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, &v6) >= 0 )
    {
      _SaveImageWithWIC(0LL, v6, v4, *(const unsigned __int16 **)(*a1 + 8LL), 0LL);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
  }
  SetEvent(*(HANDLE *)(a1[2] + 8LL));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
}
