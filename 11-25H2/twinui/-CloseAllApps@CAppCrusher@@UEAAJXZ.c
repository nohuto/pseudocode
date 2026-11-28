/*
 * XREFs of ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x180147860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18009BB20 (-_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusher::CloseAllApps(IUnknown **this)
{
  HRESULT Service; // esi
  void *v3; // rbx
  int (__fastcall *v4)(void *, _QWORD, void *, GUID *, int *); // rdi
  int v5; // eax
  unsigned __int32 v6; // ebx
  unsigned int i; // r14d
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  void *v11; // [rsp+30h] [rbp-28h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *v12; // [rsp+38h] [rbp-20h] BYREF
  int v13[2]; // [rsp+40h] [rbp-18h] BYREF
  void *ppvOut[2]; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]
  void *v16; // [rsp+90h] [rbp+38h] BYREF
  int v17; // [rsp+98h] [rbp+40h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+48h] BYREF
  struct IImmersiveApplication *v19; // [rsp+A8h] [rbp+50h] BYREF

  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvOut);
  Service = IUnknown_QueryService(
              this[4],
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              ppvOut);
  if ( Service < 0 )
    goto LABEL_18;
  v3 = ppvOut[0];
  *(_QWORD *)v13 = 0LL;
  v4 = *(int (__fastcall **)(void *, _QWORD, void *, GUID *, int *))(*(_QWORD *)ppvOut[0] + 72LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13);
  if ( v4(v3, 0LL, &unk_180416DA8, &GUID_4da60c6c_717d_4a09_922c_8e6b7336f079, v13) >= 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 24LL))(*(_QWORD *)v13);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Service = IUnknown_QueryService(
              this[4],
              &SID_ViewEventDispatcher,
              &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
              (void **)&v12);
  if ( Service < 0 )
  {
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13);
LABEL_18:
    v6 = Service;
    goto LABEL_19;
  }
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  Service = IUnknown_QueryService(
              this[4],
              (const GUID *const)&SID_ProcessLifetimeManagerControl,
              &GUID_69c083b1_7f6f_490d_9d77_c0219a95b25d,
              &v11);
  if ( Service < 0 )
  {
LABEL_16:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
    goto LABEL_17;
  }
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v18 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  Service = IUnknown_QueryService(
              this[4],
              (const GUID *const)&SID_ImmersiveApplicationArrayService,
              &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
              &v16);
  if ( Service >= 0 )
    Service = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  if ( Service < 0 )
  {
LABEL_15:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    goto LABEL_16;
  }
  LODWORD(v16) = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v18 + 24LL))(v18, &v16);
  v6 = v5;
  if ( v5 >= 0 )
  {
    for ( i = 0; i < (unsigned int)v16; ++i )
    {
      v8 = v18;
      v19 = 0LL;
      v9 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v18 + 32LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      if ( v9(v8, i, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v19) >= 0 )
      {
        v17 = 0;
        (*(void (__fastcall **)(void *, struct IImmersiveApplication *, __int64, int *))(*(_QWORD *)v11 + 96LL))(
          v11,
          v19,
          10LL,
          &v17);
        CAppCrusher::_PerformPostTerminationTasks(
          this,
          (int (__fastcall ***)(struct IImmersiveApplication *, GUID *, __int64 *))v19,
          v12);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    }
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13C,
    (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
    (const char *)(unsigned int)v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v13);
LABEL_19:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)ppvOut);
  return v6;
}
