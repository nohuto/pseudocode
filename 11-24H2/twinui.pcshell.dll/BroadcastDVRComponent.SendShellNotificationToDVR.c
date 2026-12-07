/*
 * XREFs of ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z
 *     _lambda_398c59650b4848a9090526bc8733f68c_::operator()
 * Callees:
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsGameBarShowStartupPanelEnabled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::SendShellNotificationToDVR(
        __int64 a1,
        int a2,
        HWND a3,
        unsigned int a4,
        bool a5,
        _BYTE *a6,
        struct BroadcastDVRActiveAppInfo *a7)
{
  unsigned __int64 v9; // rsi
  bool v11; // bp
  int ActivationFactory; // ebx
  unsigned __int8 v13; // r13
  const unsigned __int16 *v14; // rdx
  HSTRING v15; // rbx
  BroadcastDVRComponent *v16; // rcx
  BroadcastDVRComponent *v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-80h]
  struct BroadcastDVRActiveAppInfo *v22; // [rsp+50h] [rbp-78h]
  HSTRING string; // [rsp+58h] [rbp-70h] BYREF

  v21 = a4;
  v9 = a2;
  v22 = a7;
  v20 = 0LL;
  v11 = 0;
  ActivationFactory = 0;
  v13 = a4 & 1;
  if ( BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)a1)
    && ((unsigned int)(v9 - 12) <= 0x14
     || (*(_BYTE *)(a1 + 433) || *a6)
     && (unsigned int)(v9 - 1) <= 2
     && (!*(_DWORD *)(a1 + 436) || *(_BYTE *)(a1 + 434))
     && (!*(_DWORD *)(a1 + 440) || *(_BYTE *)(a1 + 435))) )
  {
    v11 = 1;
  }
  if ( v9 >= 0x21 )
  {
    v14 = L"UNKNOWN";
  }
  else
  {
    v14 = off_18077CA90[v9];
  }
  GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(v9, v14, a3, v13, a5, v11, a4);
  if ( v11 )
  {
    v15 = *Windows::Internal::StringReference::StringReference(
             &string,
             L"Windows.Media.Capture.Internal.AppCaptureShell");
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    ActivationFactory = RoGetActivationFactory(
                          (__int64)v15,
                          (__int64)&GUID_1fc4ea77_38de_44ba_8dff_74ba9b15674d,
                          (__int64)&v20);
    if ( ActivationFactory >= 0 )
    {
      *a6 = 1;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD, _QWORD))(*(_QWORD *)v20 + 56LL))(
                            v20,
                            a3,
                            v21,
                            (unsigned int)v9);
    }
  }
  if ( BroadcastDVRComponent::IsGameDVREnabled((BroadcastDVRComponent *)a1)
    && BroadcastDVRComponent::IsGameBarShowStartupPanelEnabled(v16)
    && a3
    && a5
    && (_DWORD)v9 == 2 )
  {
    *a6 = 1;
    ActivationFactory = BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(v17, a3, v22);
  }
  v18 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)ActivationFactory;
}
