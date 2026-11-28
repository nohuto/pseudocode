/*
 * XREFs of wistd::__function::__func__lambda_14a14bcbf2254eb0f302ab2be368d383__void___cdecl(udk::MicrophoneMuteWNFData_const_&)_::operator() @ 0x18035BFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18035BE88 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wistd::__function::__func__lambda_14a14bcbf2254eb0f302ab2be368d383__void___cdecl_udk::MicrophoneMuteWNFData_const____::operator()(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int v3; // edi
  void *v5; // [rsp+40h] [rbp+8h] BYREF

  v3 = *a2;
  v5 = 0LL;
  if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((AgileGitPtr *)(*(_QWORD *)(a1 + 8) + 144LL), &v5) >= 0 )
    (*(void (__fastcall **)(void *, __int64, _QWORD, unsigned int *))(*(_QWORD *)v5 + 32LL))(v5, 7LL, v3, a2 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
}
