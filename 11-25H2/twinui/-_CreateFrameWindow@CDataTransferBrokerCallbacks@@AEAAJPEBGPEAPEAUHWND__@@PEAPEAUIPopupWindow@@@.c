/*
 * XREFs of ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z @ 0x1802EFE64
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1802EDC30 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800261E4 (-query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802EE424 (-DebugStringPopupHwnd@@YAPEBDAEAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@.c)
 *     WPP_SF_qdsq @ 0x1802F0548 (WPP_SF_qdsq.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFrameWindow(
        CDataTransferBrokerCallbacks *this,
        const WCHAR *a2,
        HWND *a3,
        struct IPopupWindow **a4)
{
  HRESULT v8; // edi
  __int64 *v9; // rax
  LPVOID v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, __int64, __int64, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)); // rdi
  __int64 (__fastcall ***v12)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  struct IAgileReference *v14; // rcx
  void *v15; // rdx
  struct IPopupWindow *v16; // rax
  __int64 v17; // rbx
  char *v18; // rax
  int v19; // edx
  int v20; // r8d
  LPVOID ppv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+40h] BYREF
  void *v26; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v8 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 12288LL);
    if ( v8 >= 0 )
    {
      v24[0] = 0LL;
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(v24);
      v8 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)v9);
      if ( v8 < 0 )
      {
LABEL_17:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v24);
        goto LABEL_18;
      }
      v10 = ppv;
      v25 = 0LL;
      v11 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)ppv + 96LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
      v8 = v11(v10, 1LL, v24[0], (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v25);
      if ( v8 < 0 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
        goto LABEL_17;
      }
      v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v25;
      v23 = 0LL;
      v13 = **v25;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
      v8 = v13(v12, &GUID_00000114_0000_0000_c000_000000000046, &v23);
      if ( v8 < 0 || (v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v23 + 24LL))(v23, a3), v8 < 0) )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
        goto LABEL_16;
      }
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      v14 = (struct IAgileReference *)*((_QWORD *)this + 29);
      if ( v14 )
      {
        v8 = wil::details::agile_query_policy::query(v14, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v26);
        if ( v8 < 0 )
        {
LABEL_14:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
          goto LABEL_15;
        }
        v15 = v26;
      }
      else
      {
        v15 = 0LL;
        v26 = 0LL;
      }
      v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), void *))(*v25)[18])(v25, v15);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v25)[34])(v25);
        if ( v8 >= 0 )
        {
          v16 = (struct IPopupWindow *)v25;
          v25 = 0LL;
          *a4 = v16;
        }
      }
      goto LABEL_14;
    }
  }
LABEL_18:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v17 = (__int64)*a3;
    v18 = DebugStringPopupHwnd((struct IAgileReference **)this + 29);
    WPP_SF_qdsq(*((_QWORD *)WPP_GLOBAL_Control + 12), v19, v20, (_DWORD)this, v8, (__int64)v18, v17);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v8;
}
