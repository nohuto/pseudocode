/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x18022A4CC
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801CC55C (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18002E404 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180224750 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___ @ 0x18022A0FC (ServiceProviderImpl--Make__lambda_c0828ba839c9b98e640d08a0c85a758f___.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18022AC10 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExecuteItem::Execute(IUnknown **this)
{
  int ContextMenu; // eax
  int lambda_c0828ba839c9b98e640d08a0c85a758f; // ebx
  HMENU PopupMenu; // rdi
  const CHAR *v5; // rcx
  HRESULT (__cdecl *v6)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v7; // rdx
  UINT MenuDefaultItem; // eax
  LPWSTR v9; // rax
  const CHAR *v10; // rcx
  IUnknown *v11; // rdi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // rbx
  int v13; // eax
  __int64 v14; // rdx
  IUnknown *v15; // rdi
  HRESULT (__cdecl *v16)(IUnknown *__hidden, const IID *, void **); // rbx
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, LPWSTR, GUID *, IUnknown **); // rdi
  int v19; // eax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, __int64, LPWSTR, GUID *, IUnknown **); // rdi
  int v22; // eax
  IUnknown *v23; // rbx
  HRESULT (__cdecl *v24)(IUnknown *__hidden, const IID *, void **); // rdi
  int v25; // eax
  IUnknown *v26; // rbx
  HRESULT (__cdecl *v27)(IUnknown *__hidden, const IID *, void **); // rdi
  int v28; // eax
  __int64 v29; // rdx
  __int64 v31; // [rsp+40h] [rbp-20h] BYREF
  int v32[2]; // [rsp+48h] [rbp-18h] BYREF
  LPWSTR ppwsz; // [rsp+50h] [rbp-10h] BYREF
  LPWSTR v34; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  IUnknown *pUnk; // [rsp+98h] [rbp+38h] BYREF
  IUnknown *punk; // [rsp+A0h] [rbp+40h] BYREF
  IUnknown *punkSite; // [rsp+A8h] [rbp+48h] BYREF

  punk = 0LL;
  ContextMenu = CExecuteItem::_GetContextMenu((CExecuteItem *)this, (struct IContextMenu **)&punk);
  lambda_c0828ba839c9b98e640d08a0c85a758f = ContextMenu;
  if ( ContextMenu < 0 )
  {
    if ( ContextMenu != -2147024769 )
      return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
    v10 = (const CHAR *)this[2];
    v34 = 0LL;
    if ( v10 )
      SHStrDupA(v10, &v34);
    v11 = this[23];
    *(_QWORD *)v32 = 0LL;
    if ( v11 )
    {
      QueryInterface = v11->QueryInterface;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v32);
      v13 = ((__int64 (__fastcall *)(IUnknown *, GUID *, int *))QueryInterface)(
              v11,
              &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
              v32);
      lambda_c0828ba839c9b98e640d08a0c85a758f = v13;
      if ( v13 < 0 )
      {
        v14 = 379LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_51;
      }
    }
    else
    {
      v15 = this[21];
      v16 = v15->__vftable[1].QueryInterface;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v32);
      v13 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, int *))v16)(
              v15,
              0LL,
              &BHID_AssociationArray,
              &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
              v32);
      lambda_c0828ba839c9b98e640d08a0c85a758f = v13;
      if ( v13 < 0 )
      {
        v14 = 383LL;
        goto LABEL_31;
      }
    }
    v17 = *(_QWORD *)v32;
    pUnk = 0LL;
    v18 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, IUnknown **))(**(_QWORD **)v32 + 64LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
    v19 = v18(v17, 35651600LL, v34, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, &pUnk);
    lambda_c0828ba839c9b98e640d08a0c85a758f = v19;
    if ( v19 >= 0 )
    {
      IUnknown_SetSite(pUnk, this[22]);
      v20 = *(_QWORD *)v32;
      punkSite = 0LL;
      v21 = *(__int64 (__fastcall **)(__int64, __int64, LPWSTR, GUID *, IUnknown **))(**(_QWORD **)v32 + 64LL);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punkSite);
      v22 = v21(v20, 35651598LL, v34, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &punkSite);
      lambda_c0828ba839c9b98e640d08a0c85a758f = v22;
      if ( v22 >= 0 )
      {
        v23 = pUnk;
        v31 = 0LL;
        v24 = pUnk->QueryInterface;
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v31);
        if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))v24)(
               v23,
               &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
               &v31) >= 0
          && v31
          && (v25 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v31 + 24LL))(v31, punkSite),
              lambda_c0828ba839c9b98e640d08a0c85a758f = v25,
              v25 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18E,
            (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
            (const char *)(unsigned int)v25);
        }
        else
        {
          v26 = pUnk;
          ppwsz = 0LL;
          v27 = pUnk->QueryInterface;
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppwsz);
          if ( ((int (__fastcall *)(IUnknown *, GUID *, LPWSTR *))v27)(
                 v26,
                 &GUID_1c9cd5bb_98e9_4491_a60f_31aacc72b83c,
                 &ppwsz) >= 0
            && ppwsz
            && (v28 = (*(__int64 (__fastcall **)(LPWSTR, IUnknown *))(*(_QWORD *)ppwsz + 24LL))(ppwsz, this[21]),
                lambda_c0828ba839c9b98e640d08a0c85a758f = v28,
                v28 < 0) )
          {
            v29 = 406LL;
          }
          else
          {
            CoAllowSetForegroundWindow(pUnk, 0LL);
            v28 = ((__int64 (__fastcall *)(IUnknown *))pUnk->__vftable[3].QueryInterface)(pUnk);
            lambda_c0828ba839c9b98e640d08a0c85a758f = v28;
            if ( v28 >= 0 )
            {
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppwsz);
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v31);
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punkSite);
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
              lambda_c0828ba839c9b98e640d08a0c85a758f = 0;
              goto LABEL_51;
            }
            v29 = 413LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v29,
            (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
            (const char *)(unsigned int)v28);
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppwsz);
        }
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v31);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x187,
          (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
          (const char *)(unsigned int)v22);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&punkSite);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (__int64)"onecoreuap\\shell\\lib\\executeitem\\executeitem.cpp",
        (const char *)(unsigned int)v19);
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
LABEL_51:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v32);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v34);
    return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
  }
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    v5 = (const CHAR *)this[2];
    ppwsz = 0LL;
    if ( v5 && SHStrDupA(v5, &ppwsz) >= 0 )
    {
      pUnk = 0LL;
      v6 = punk->QueryInterface;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
      if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))v6)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &pUnk) >= 0 )
      {
        v34 = ppwsz;
        ((void (__fastcall *)(IUnknown *, LPWSTR *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, &v34, 1LL);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pUnk);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ServiceProviderImpl::Make__lambda_c0828ba839c9b98e640d08a0c85a758f___(
                                                (__int64)this[22],
                                                v7,
                                                &punkSite);
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f < 0 )
      goto LABEL_21;
    IUnknown_SetSite(punk, punkSite);
    lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
                                                punk,
                                                PopupMenu,
                                                0LL,
                                                1LL,
                                                255,
                                                (this[2] != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0
                                                                                           ? 2
                                                                                           : 0));
    if ( lambda_c0828ba839c9b98e640d08a0c85a758f >= 0 )
    {
      if ( this[2] )
        goto LABEL_17;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        this[2] = (IUnknown *)(unsigned __int16)(MenuDefaultItem - 1);
      if ( this[2] )
      {
LABEL_17:
        if ( (unsigned __int64)this[2] >= 0x10000 )
        {
          v9 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          this[8] = (IUnknown *)v9;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        lambda_c0828ba839c9b98e640d08a0c85a758f = -2147467259;
        goto LABEL_20;
      }
      lambda_c0828ba839c9b98e640d08a0c85a758f = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))punk->__vftable[1].AddRef)(
                                                  punk,
                                                  this);
    }
LABEL_20:
    IUnknown_SetSite(punk, 0LL);
LABEL_21:
    DestroyMenu(PopupMenu);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppwsz);
    goto LABEL_22;
  }
  lambda_c0828ba839c9b98e640d08a0c85a758f = -2147024882;
LABEL_22:
  ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
  return (unsigned int)lambda_c0828ba839c9b98e640d08a0c85a758f;
}
