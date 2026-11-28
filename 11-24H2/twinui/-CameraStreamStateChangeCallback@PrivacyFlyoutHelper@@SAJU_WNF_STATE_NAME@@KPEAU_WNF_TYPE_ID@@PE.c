/*
 * XREFs of ?CameraStreamStateChangeCallback@PrivacyFlyoutHelper@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180094420
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180053FDC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800948B4 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplicationNotification@@UILockScreenAppRunningCallback@@UIDesktopVisibilityChangesNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180094990 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIImmersiveApplic.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___ @ 0x1800FB1A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     memcpy_0 @ 0x1803B62D8 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PrivacyFlyoutHelper::CameraStreamStateChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        char *a4,
        void *Src,
        ULONG cb)
{
  void *v7; // rax
  void *v8; // rsi
  size_t v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rcx
  int v12; // edi
  int v14[2]; // [rsp+20h] [rbp-38h] BYREF
  void *v15; // [rsp+28h] [rbp-30h]
  ULONG v16; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a4 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 60), a2);
  v7 = CoTaskMemAlloc(cb);
  v8 = v7;
  if ( v7 )
  {
    v9 = CTCoAllocPolicy::_CoTaskMemSize(v7);
    memset_0(v8, 0, v9);
    memcpy_0(v8, Src, cb);
    *(_QWORD *)v14 = a4;
    if ( a4 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(a4 + 60), v10);
    v15 = v8;
    v16 = cb;
    v12 = ((__int64 (__fastcall *)(__int64, volatile int *, _QWORD, int *))Windows::Internal::ComTaskPool::QueueTask__lambda_ebbe4d4d341d16e85dbc6e8cdca0a164___)(
            v11,
            v10,
            *((unsigned int *)a4 + 46),
            v14);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v14);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xCA,
        (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
        (const char *)(unsigned int)v12);
      CoTaskMemFree(v8);
    }
  }
  if ( a4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IImmersiveApplicationNotification,ILockScreenAppRunningCallback,IDesktopVisibilityChangesNotification,Microsoft::WRL::FtmBase>::Release(a4);
  return 0LL;
}
