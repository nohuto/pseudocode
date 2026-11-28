/*
 * XREFs of ?TouchpadMediaAction_CreateInstance@@YAJW4MediaPlaybackCommands@@AEBU_GUID@@PEAPEAX@Z @ 0x18035FD24
 * Callers:
 *     ?GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAPEAUITouchpadAction@@@Z @ 0x18035EE10 (-GetAction@TouchpadActionsManager@@UEBAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTouchpadMediaAction@@V1@AEAW4MediaPlaybackCommands@@@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadMediaAction@@AEAW4MediaPlaybackCommands@@@Z @ 0x18035FA04 (--$MakeAndInitialize@VTouchpadMediaAction@@V1@AEAW4MediaPlaybackCommands@@@Details@WRL@Microsoft.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadMediaAction_CreateInstance(int a1, __int64 a2, _QWORD *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // [rsp+38h] [rbp+10h] BYREF

  v9 = a1;
  *a3 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadMediaAction,TouchpadMediaAction,enum MediaPlaybackCommands &>(
         (__int64 *)&v10,
         &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 83LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_6;
  }
  v4 = (**v10)(v10, &GUID_f4432814_d2e0_4eef_b182_7edcabc442ff, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 84LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v5;
}
