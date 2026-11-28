/*
 * XREFs of ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x1802F00C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042950 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4C4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18010CD84 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow_____lambda_17c24bfbcff896eb947fa83c08d09470___ @ 0x1802EE630 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IPopupEve.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_3b9df8745451fca8351f5da3c37d5184___1_IPopupWindow_____lambda_3b9df8745451fca8351f5da3c37d5184___ @ 0x1802EE6D8 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cd_ea_1802EE6D8.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1802EF160 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 *     ?GuidRepA@@YAPEADAEBU_GUID@@@Z @ 0x1802EFE20 (-GuidRepA@@YAPEADAEBU_GUID@@@Z.c)
 *     WPP_SF_qqs @ 0x1802F1800 (WPP_SF_qqs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDataTransferBrokerCallbacks::OnWindowHosted(CDataTransferBrokerCallbacks *this, HWND a2)
{
  LPVOID v4; // rbx
  int (__fastcall *v5)(LPVOID, SID *, GUID *, __int64 *); // rdi
  int v6; // edi
  void *v7; // rbx
  __int128 *v8; // rbx
  __int128 v9; // xmm6
  __int64 *v10; // rax
  volatile int *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 *v14; // rax
  volatile int *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rcx
  char *v18; // rax
  int v19; // edx
  int v20; // r8d
  void *v21; // [rsp+48h] [rbp-39h] BYREF
  DWORD dwProcessId; // [rsp+50h] [rbp-31h] BYREF
  void *v23; // [rsp+58h] [rbp-29h] BYREF
  __int64 v24; // [rsp+60h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-19h] BYREF
  __int64 v26; // [rsp+70h] [rbp-11h] BYREF
  __int64 v27; // [rsp+78h] [rbp-9h] BYREF
  __int128 v28; // [rsp+80h] [rbp-1h] BYREF
  __int64 v29; // [rsp+90h] [rbp+Fh] BYREF

  dwProcessId = 0;
  GetWindowThreadProcessId(a2, &dwProcessId);
  if ( dwProcessId )
  {
    ppv = 0LL;
    *((_DWORD *)this + 25) = dwProcessId;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv) >= 0 )
    {
      v4 = ppv;
      v24 = 0LL;
      v5 = *(int (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      if ( v5(v4, &SID_RunningShareManager, &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329, &v24) >= 0 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        v6 = AgileGitPtr::CopyLocal(
               (CDataTransferBrokerCallbacks *)((char *)this + 200),
               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
               &v23);
        if ( v6 >= 0 )
        {
          v7 = v23;
          if ( *((void **)this + 33) != v23 )
          {
            v21 = v23;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
            v21 = (void *)*((_QWORD *)this + 33);
            *((_QWORD *)this + 33) = v7;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
          }
          v8 = (__int128 *)((char *)this + 184);
          v6 = AddRunningShareEntry(
                 (struct _GUID *)((char *)this + 184),
                 (CDataTransferBrokerCallbacks *)((char *)this + 104),
                 *((_DWORD *)this + 24),
                 dwProcessId,
                 (__int64)a2,
                 (__int64)this + 200,
                 (__int64)this + 208,
                 (__int64)this + 216);
          if ( v6 >= 0 )
          {
            v29 = v24;
            v9 = *v8;
            v28 = *v8;
            if ( v24 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
            v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_3b9df8745451fca8351f5da3c37d5184___1_IPopupWindow_____lambda_3b9df8745451fca8351f5da3c37d5184___(
                    (__int64 *)&v21,
                    &v28);
            v12 = *v10;
            *v10 = 0LL;
            v13 = (__int64)v21;
            v27 = v12;
            if ( v21 )
            {
              v21 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                v13,
                v11);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
            if ( v12 )
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v23 + 168LL))(v23, v12);
            v29 = v24;
            v28 = v9;
            if ( v24 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
            v14 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow____::DelegateInvokeHelper_IPopupEventHandler__lambda_17c24bfbcff896eb947fa83c08d09470___1_IPopupWindow_____lambda_17c24bfbcff896eb947fa83c08d09470___(
                    (__int64 *)&v21,
                    &v28);
            v16 = *v14;
            *v14 = 0LL;
            v17 = (__int64)v21;
            v26 = v16;
            if ( v21 )
            {
              v21 = 0LL;
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
                v17,
                v15);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v29);
            if ( v16 )
              (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v23 + 320LL))(v23, v16);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
          }
        }
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          McTemplateU0q_EventWriteTransfer(
            (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
            (__int64)&SharingManager_ActivateTarget_Stop,
            (unsigned int)v6);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      v18 = GuidRepA((const struct _GUID *)((char *)this + 184));
      WPP_SF_qqs(*((_QWORD *)WPP_GLOBAL_Control + 12), v19, v20, (_DWORD)this - 56, (char)a2, (__int64)v18);
    }
    *(GUID *)((char *)this + 184) = GUID_NULL;
    AgileGitPtr::Revoke((CDataTransferBrokerCallbacks *)((char *)this + 200));
    AgileGitPtr::Revoke((CDataTransferBrokerCallbacks *)((char *)this + 208));
    AgileGitPtr::Revoke((CDataTransferBrokerCallbacks *)((char *)this + 216));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
}
