/*
 * XREFs of ?_CreateFrameWindow@CDataTransferBrokerCallbacks@@AEAAJPEBGPEAPEAUHWND__@@PEAPEAUIPopupWindow@@@Z
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?DebugStringPopupHwnd@@YAPEBDAEAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_qdsq
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_CreateFrameWindow(
        CDataTransferBrokerCallbacks *this,
        const unsigned __int16 *a2,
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
  __int64 v19; // rdx
  __int64 v20; // r8
  LPVOID *ppv; // [rsp+20h] [rbp-40h]
  LPVOID v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+40h] BYREF
  void *v27; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  v8 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &v23);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v23 + 24LL))(v23, 12288LL);
    if ( v8 >= 0 )
    {
      v25[0] = 0LL;
      v9 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(v25);
      v8 = SHCreateItemInKnownFolder(
             &FOLDERID_AppsFolder,
             0x4000u,
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             (void **)v9);
      if ( v8 < 0 )
      {
LABEL_17:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v25);
        goto LABEL_18;
      }
      v10 = v23;
      v26 = 0LL;
      v11 = *(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD)))(*(_QWORD *)v23 + 96LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      v8 = v11(v10, 1LL, v25[0], (__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD))&v26);
      if ( v8 < 0 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
        goto LABEL_17;
      }
      v12 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v26;
      v24 = 0LL;
      v13 = **v26;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      v8 = v13(v12, &GUID_00000114_0000_0000_c000_000000000046, &v24);
      if ( v8 < 0 || (v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v24 + 24LL))(v24, a3), v8 < 0) )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
        goto LABEL_16;
      }
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
      v14 = (struct IAgileReference *)*((_QWORD *)this + 29);
      if ( v14 )
      {
        v8 = wil::details::agile_query_policy::query(v14, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v27);
        if ( v8 < 0 )
        {
LABEL_14:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
          goto LABEL_15;
        }
        v15 = v27;
      }
      else
      {
        v15 = 0LL;
        v27 = 0LL;
      }
      v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), void *))(*v26)[18])(v26, v15);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v26)[34])(v26);
        if ( v8 >= 0 )
        {
          v16 = (struct IPopupWindow *)v26;
          v26 = 0LL;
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
    LODWORD(ppv) = v8;
    WPP_SF_qdsq(*((_QWORD *)WPP_GLOBAL_Control + 12), v19, v20, this, ppv, v18, v17);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v8;
}
