/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::DeferralCompletedHandler__lambda_9d170651a1f723b56553d02bf917429f___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalResolve@WeakRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::DeferralCompletedHandler__lambda_9d170651a1f723b56553d02bf917429f___::Invoke(
        __int64 a1)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v1; // rbx
  signed int v2; // eax
  __int64 result; // rax
  unsigned int v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h]
  signed int v6; // [rsp+50h] [rbp+8h] BYREF
  struct IInspectable *v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v1 = *(Microsoft::WRL::Details::WeakReferenceImpl ***)(a1 + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  v2 = Microsoft::WRL::WeakRef::InternalResolve(v1, &GUID_d4211406_e345_4633_bd48_e4e2b0cec865, &v7);
  try
  {
    winrt::check_hresult(&v6, v2, &v4);
    if ( v7 )
    {
      ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl[1].QueryInterface)(v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
