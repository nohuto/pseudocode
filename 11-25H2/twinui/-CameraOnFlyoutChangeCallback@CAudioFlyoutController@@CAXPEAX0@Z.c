/*
 * XREFs of ?CameraOnFlyoutChangeCallback@CAudioFlyoutController@@CAXPEAX0@Z @ 0x18035C210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAudioFlyoutController@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18035BE88 (--$CopyLocal@UIAudioFlyoutController@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAudioFlyoutCon.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAudioFlyoutController::CameraOnFlyoutChangeCallback(_DWORD *a1, char *a2)
{
  __int64 v3; // r8
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( (int)AgileGitPtr::CopyLocal<IAudioFlyoutController>((AgileGitPtr *)(a2 + 144), &v4) >= 0 )
  {
    if ( !*a1 )
    {
      v3 = 7LL;
LABEL_6:
      (*(void (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 6LL, v3);
      goto LABEL_7;
    }
    if ( *a1 == 1 )
    {
      v3 = 6LL;
      goto LABEL_6;
    }
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
}
