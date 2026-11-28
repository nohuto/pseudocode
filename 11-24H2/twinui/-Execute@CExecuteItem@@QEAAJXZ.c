/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x180375FFC
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x18012BA78 (_anonymous_namespace_--s_ExecuteUriScheme.c)
 *     ??R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ @ 0x1801362B8 (--R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801B3B4C (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180222B84 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180222F48 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18022304C (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180223134 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x18022999C (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803B0360 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18004E82C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComP.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f____IUnknown___&__lambda_c0828ba839c9b98e640d08a0c85a758f__const_&_ @ 0x180375D80 (Microsoft--WRL--Details--Make_ServiceProviderImpl--Details--CServiceProviderImpl__lambda_c0828ba.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180376774 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExecuteItem::Execute(IUnknown **this)
{
  int ContextMenu; // eax
  int v3; // edi
  HMENU PopupMenu; // r14
  const CHAR *v5; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 *v7; // rax
  __int64 *v8; // rdi
  void *v9; // r8
  __int64 v10; // rbx
  UINT MenuDefaultItem; // eax
  LPWSTR v12; // rax
  const CHAR *v14; // rcx
  IUnknown *v15; // rdi
  HRESULT (__cdecl *v16)(IUnknown *__hidden, const IID *, void **); // rbx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  IUnknown *v20; // rdi
  HRESULT (__cdecl *v21)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, __int64, IUnknown *, GUID *, IUnknown **); // rdi
  int v24; // eax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, __int64, IUnknown *, GUID *, LPWSTR *); // rdi
  int v27; // eax
  IUnknown *v28; // rbx
  HRESULT (__cdecl *v29)(IUnknown *__hidden, const IID *, void **); // rdi
  int v30; // eax
  IUnknown *v31; // rbx
  HRESULT (__cdecl *v32)(IUnknown *__hidden, const IID *, void **); // rdi
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // [rsp+40h] [rbp-20h] BYREF
  int v36[2]; // [rsp+48h] [rbp-18h] BYREF
  LPWSTR v37; // [rsp+50h] [rbp-10h] BYREF
  IUnknown *punkSite; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  IUnknown *pUnk; // [rsp+A8h] [rbp+48h] BYREF
  IUnknown *punk; // [rsp+B0h] [rbp+50h] BYREF
  LPWSTR ppwsz; // [rsp+B8h] [rbp+58h] BYREF

  punk = 0LL;
  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, (struct IContextMenu **)&punk);
  v3 = ContextMenu;
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      v3 = -2147024882;
LABEL_27:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)v3;
    }
    v5 = (const CHAR *)this[2];
    ppwsz = 0LL;
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      pUnk = 0LL;
      QueryInterface = punk->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &pUnk) >= 0 )
      {
        v37 = ppwsz;
        ((void (__fastcall *)(IUnknown *, LPWSTR *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, &v37, 1LL);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    }
    punkSite = 0LL;
    v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)&punkSite);
    pUnk = this[22];
    v8 = v7;
    *v7 = 0LL;
    Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f____IUnknown______lambda_c0828ba839c9b98e640d08a0c85a758f__const___(
      &v37,
      (__int64 *)&pUnk,
      v9);
    v10 = (__int64)v37;
    if ( v37 )
      v3 = (**(__int64 (__fastcall ***)(LPWSTR, GUID *, __int64 *))v37)(
             v37,
             &GUID_00000000_0000_0000_c000_000000000046,
             v8);
    else
      v3 = -2147024882;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v3 < 0 )
    {
LABEL_26:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punkSite);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppwsz);
      goto LABEL_27;
    }
    IUnknown_SetSite(punk, punkSite);
    v3 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
           punk,
           PopupMenu,
           0LL,
           1LL,
           255,
           (this[2] != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( v3 >= 0 )
    {
      if ( this[2] )
        goto LABEL_22;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        this[2] = (IUnknown *)(unsigned __int16)(MenuDefaultItem - 1);
      if ( this[2] )
      {
LABEL_22:
        if ( (unsigned __int64)this[2] >= 0x10000 )
        {
          v12 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = (IUnknown *)v12;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        v3 = -2147467259;
        goto LABEL_25;
      }
      v3 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))punk->__vftable[1].AddRef)(punk, this);
    }
LABEL_25:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_26;
  }
  if ( ContextMenu != -2147024769 )
    return (unsigned int)v3;
  v14 = (const CHAR *)this[2];
  punkSite = 0LL;
  if ( v14 )
    SHStrDupA(v14, (LPWSTR *)&punkSite);
  v15 = this[23];
  *(_QWORD *)v36 = 0LL;
  if ( v15 )
  {
    v16 = v15->QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v36);
    v17 = ((__int64 (__fastcall *)(IUnknown *, GUID *, int *))v16)(v15, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, v36);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 379LL;
LABEL_37:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_57;
    }
  }
  else
  {
    v20 = this[21];
    v21 = v20->__vftable[1].QueryInterface;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v36);
    v17 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, int *))v21)(
            v20,
            0LL,
            &BHID_AssociationArray,
            &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
            v36);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = 383LL;
      goto LABEL_37;
    }
  }
  v22 = *(_QWORD *)v36;
  pUnk = 0LL;
  v23 = *(__int64 (__fastcall **)(__int64, __int64, IUnknown *, GUID *, IUnknown **))(**(_QWORD **)v36 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
  v24 = v23(v22, 35651600LL, punkSite, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &pUnk);
  v18 = v24;
  if ( v24 >= 0 )
  {
    IUnknown_SetSite(pUnk, this[22]);
    v25 = *(_QWORD *)v36;
    ppwsz = 0LL;
    v26 = *(__int64 (__fastcall **)(__int64, __int64, IUnknown *, GUID *, LPWSTR *))(**(_QWORD **)v36 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
    v27 = v26(v25, 35651598LL, punkSite, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &ppwsz);
    v18 = v27;
    if ( v27 >= 0 )
    {
      v28 = pUnk;
      v35 = 0LL;
      v29 = pUnk->QueryInterface;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))v29)(
             v28,
             &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
             &v35) >= 0
        && v35
        && (v30 = (*(__int64 (__fastcall **)(__int64, LPWSTR))(*(_QWORD *)v35 + 24LL))(v35, ppwsz), v18 = v30, v30 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18E,
          (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v30);
      }
      else
      {
        v31 = pUnk;
        v37 = 0LL;
        v32 = pUnk->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        if ( ((int (__fastcall *)(IUnknown *, GUID *, LPWSTR *))v32)(
               v31,
               &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
               &v37) >= 0
          && v37
          && (v33 = (*(__int64 (__fastcall **)(LPWSTR, IUnknown *))(*(_QWORD *)v37 + 24LL))(v37, this[21]),
              v18 = v33,
              v33 < 0) )
        {
          v34 = 406LL;
        }
        else
        {
          CoAllowSetForegroundWindow(pUnk, 0LL);
          v33 = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[3].QueryInterface)(pUnk);
          v18 = v33;
          if ( v33 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
            v18 = 0;
            goto LABEL_57;
          }
          v34 = 413LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v34,
          (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x187,
        (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v27);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppwsz);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
      (const char *)(unsigned int)v24);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
LABEL_57:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v36);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&punkSite);
  return v18;
}
