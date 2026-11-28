/*
 * XREFs of wistd::__function::__func__lambda_57dc78e169f1f022b23bb105c2955625__void___cdecl(__MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const_&)_::operator() @ 0x18035C020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18035BE88 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::__function::__func__lambda_57dc78e169f1f022b23bb105c2955625__void___cdecl___MIDL___MIDL_itf_rmuiapi_0000_0000_0001_const____::operator()(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // [rsp+20h] [rbp-18h]
  void *v3; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a2;
  if ( *((_DWORD *)a2 + 2) )
  {
    v3 = 0LL;
    if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((AgileGitPtr *)(*(_QWORD *)(a1 + 8) + 144LL), &v3) >= 0 )
      (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v3 + 24LL))(
        v3,
        1LL,
        (unsigned int)((_DWORD)v2 != 0) + 3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v3);
  }
}
