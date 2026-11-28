/*
 * XREFs of ?StartSwipe@TouchpadVolumeGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x18035F450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z @ 0x18035F2B8 (-GetAudioEndpoint@TouchpadVolumeGestureHandler@@AEBAJPEAPEAUIAudioEndpointVolume@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::StartSwipe(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  char v7; // di
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // esi
  __int64 v12; // rcx
  int v13; // esi
  struct IAudioEndpointVolume *v14; // rcx
  int AudioEndpoint; // eax
  unsigned int v16; // ebx
  _DWORD v17[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v19; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  v7 = 1;
  v8 = (unsigned int)a5;
  v19 = 0;
  *(_BYTE *)(a1 + 48) = ((HIDWORD(a5) - 1) & 0xFFFFFFFD) == 0;
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 32) + 24LL))(
         *(_QWORD *)(a1 + 32),
         v8,
         &v19);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( v19 == 3 )
    {
      *(_BYTE *)(a1 + 56) = 0;
    }
    else if ( v19 == 0xFFFF )
    {
      v12 = *(_QWORD *)(a1 + 32);
      v17[0] = 0;
      v13 = HIDWORD(a5);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _DWORD *))(*(_QWORD *)v12 + 48LL))(v12, v5, HIDWORD(a5), v17);
      if ( (v17[0] != 16 || v13 != 4 && v13 != 1) && (v17[0] != 17 || (unsigned int)(v13 - 2) > 1) )
        v7 = 0;
      *(_BYTE *)(a1 + 56) = v7;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
    AudioEndpoint = TouchpadVolumeGestureHandler::GetAudioEndpoint(v14, (struct IAudioEndpointVolume **)(a1 + 24));
    v16 = AudioEndpoint;
    if ( AudioEndpoint >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
        (const char *)(unsigned int)AudioEndpoint);
      return v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
