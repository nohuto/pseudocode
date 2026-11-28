/*
 * XREFs of ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AEE50
 * Callers:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AEBD0 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z @ 0x1800AF55C (-CreateInstance@CThumbnailAdorner@@SAJPEAUIImageListImageDecorator@@00AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1800AF6D8 (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z @ 0x1800AFB10 (-CreateInstance@CIconOverlayAdorner@@SAJHW4Position@1@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AFBE0 (-QueryInterface@CAdornerBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x1803A7B70 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CThumbnailAdornerFactory::GetThumbnailAdorner(
        CThumbnailAdornerFactory *this,
        struct IShellItem2 *a2,
        int a3,
        struct IImageListImageDecorator **a4)
{
  EdpHelpers *v6; // rbx
  unsigned int *i; // rdi
  SHSTOCKICONID v9; // esi
  struct IShellItem2 *v10; // rdx
  int Instance; // edi
  const struct _GUID *v12; // r9
  __int64 v13; // rax
  HRESULT v14; // edi
  PWSTR v15; // rcx
  struct IImageListImageDecorator *v16; // rcx
  HRESULT v18; // eax
  __int64 v19; // r8
  __int64 v20; // rdx
  PWSTR v21; // rdi
  int v22; // eax
  const struct _GUID *v23; // r9
  unsigned __int64 v24; // rcx
  __int64 (__fastcall *v25)(CAdornerBase *__hidden, const struct _GUID *, void **); // rax
  struct IImageListImageDecorator *v26; // rdx
  int (__fastcall *v27)(GUID *); // rax
  HRESULT v28; // edi
  int CachedImageIndexW; // eax
  __int64 v30; // r8
  const struct _GUID *v31; // r9
  PWSTR ppszOut; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v33; // [rsp+48h] [rbp-B8h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-B0h] BYREF
  struct IImageListImageDecorator *v35; // [rsp+58h] [rbp-A8h] BYREF
  int v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  struct IImageListImageDecorator *v38; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  void *ppv; // [rsp+80h] [rbp-80h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E propvar; // [rsp+88h] [rbp-78h] BYREF
  SHSTOCKICONINFO psii; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v43[4]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __int64 v44; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  v6 = (EdpHelpers *)a2;
  *a4 = 0LL;
  ppv = 0LL;
  ppszOut = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem2 *, _QWORD, const GUID *, GUID *, PWSTR *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &ppszOut) >= 0 )
  {
    pidl = 0LL;
    if ( (*(int (__fastcall **)(PWSTR, LPCITEMIDLIST *))(*(_QWORD *)ppszOut + 32LL))(ppszOut, &pidl) >= 0 && pidl )
    {
      v28 = SHCreateItemFromIDList(pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
      ILFree((LPITEMIDLIST)pidl);
    }
    else
    {
      v28 = -2147467259;
    }
    (*(void (__fastcall **)(PWSTR))(*(_QWORD *)ppszOut + 16LL))(ppszOut);
    if ( v28 >= 0 )
      v6 = (EdpHelpers *)ppv;
  }
  v35 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  v35 = 0LL;
  v43[0] = 0x2000;
  v43[1] = -1;
  v43[2] = 0x4000000;
  v43[3] = 179;
  v33 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v33) < 0 )
    v33 = 0;
  for ( i = v43; i != (unsigned int *)&v44; i += 2 )
  {
    v9 = i[1];
    if ( v9 == -1 )
    {
      LODWORD(ppszOut) = 0;
      if ( (*(unsigned int (__fastcall **)(EdpHelpers *, _QWORD, PWSTR *))(*(_QWORD *)v6 + 48LL))(v6, *i, &ppszOut) )
        continue;
      if ( EdpHelpers::IsEdpProtected(v6, v10) )
      {
        if ( v33 != 1 )
          continue;
        v9 = SIID_DRIVEHDDVD|SIID_RECYCLERFULL|SIID_PRINTER;
      }
      else
      {
        v9 = SIID_PRINTERNET|0x80;
      }
    }
    LODWORD(ppszOut) = 0;
    if ( !(*(unsigned int (__fastcall **)(EdpHelpers *, _QWORD, PWSTR *))(*(_QWORD *)v6 + 48LL))(v6, *i, &ppszOut) )
    {
      *(_QWORD *)&psii.cbSize = 544LL;
      memset_0(&psii.hIcon, 0, 0x218uLL);
      v18 = SHGetStockIconInfo(v9, 0x4000u, &psii);
      if ( v18 >= 0 )
      {
        v18 = CIconOverlayAdorner::CreateInstance((unsigned int)psii.iSysImageIndex, 0LL, v19, &v35);
        if ( v18 >= 0 )
          break;
        v20 = 1157LL;
      }
      else
      {
        v20 = 1156LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (int)"shell\\shell32\\adorner.cpp",
        (const char *)(unsigned int)v18);
      break;
    }
  }
  v36 = 0;
  Instance = 1;
  if ( (*(unsigned int (__fastcall **)(EdpHelpers *, __int64, int *))(*(_QWORD *)v6 + 48LL))(v6, 0x20000000LL, &v36) == 1 )
  {
    v13 = *(_QWORD *)v6;
    if ( a3 )
    {
      v33 = 0;
      if ( (*(int (__fastcall **)(EdpHelpers *, const PROPERTYKEY *, unsigned int *))(v13 + 128))(
             v6,
             &PKEY_PerceivedType,
             &v33) >= 0
        && v33 == 4 )
      {
        *(_QWORD *)&psii.cbSize = 544LL;
        memset_0(&psii.hIcon, 0, 0x218uLL);
        if ( (int)GetShellIconLocation(SIID_CLUSTEREDDRIVE|SIID_RECYCLERFULL|SIID_APPLICATION, &psii) >= 0 )
        {
          CachedImageIndexW = Shell_GetCachedImageIndexW(psii.szPath, psii.iIcon, 0);
          if ( CachedImageIndexW > 0 )
          {
            pidl = 0LL;
            if ( (int)CIconOverlayAdorner::CreateInstance((unsigned int)CachedImageIndexW, 1LL, v30, &pidl) >= 0 )
              Instance = CThumbnailAdorner::CreateInstance(
                           0LL,
                           (struct IImageListImageDecorator *)pidl,
                           v35,
                           v31,
                           (void **)a4);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pidl);
          }
        }
      }
    }
    else
    {
      v39 = 0LL;
      Instance = (*(__int64 (__fastcall **)(EdpHelpers *, const PROPERTYKEY *, __int64, __int64, GUID *, __int64 *))(v13 + 80))(
                   v6,
                   &PKEY_ItemType,
                   1LL,
                   8LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v39);
      if ( Instance >= 0 )
      {
        ppszOut = 0LL;
        memset(&propvar, 0, 24);
        if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, struct $D321FDA48A4D82B6F6ABB6499405B63E *))(*(_QWORD *)v39 + 40LL))(
               v39,
               &PKEY_ItemType,
               &propvar) < 0
          || (!*(_WORD *)&propvar
            ? (v14 = -2147023728)
            : (v14 = PropVariantToStringAlloc((const PROPVARIANT *const)&propvar, &ppszOut)),
              PropVariantClear((PROPVARIANT *)&propvar),
              v14 < 0) )
        {
          Instance = 1;
          goto LABEL_17;
        }
        memset(&propvar, 0, sizeof(propvar));
        SHGetSetSettings(&propvar, 0x2000000u, 0);
        pidl = 0LL;
        v21 = ppszOut;
        v22 = LookupFileClassAdorner(ppszOut);
        if ( v22 )
        {
          v24 = (unsigned int)(v22 - 1);
          v33 = v22 - 1;
        }
        else
        {
          v33 = 1;
          v37 = 0LL;
          if ( (*(int (__fastcall **)(EdpHelpers *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 0LL,
                 &BHID_AssociationArray,
                 &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                 &v37) >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64, const wchar_t *, unsigned int *))(*(_QWORD *)v37 + 32LL))(
              v37,
              17760256LL,
              L"Treatment",
              &v33);
            SetFileClassAdorner(v21, v33 + 1);
          }
          if ( v37 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
          v24 = v33;
        }
        if ( (unsigned int)v24 < 4 )
        {
          if ( *((_QWORD *)this + (unsigned int)v24 + 1) )
            goto LABEL_34;
          v27 = (int (__fastcall *)(GUID *))funcs_1800AF295[(unsigned int)v24];
          if ( !v27 )
            goto LABEL_34;
          if ( v27(&GUID_def20f93_74e9_4beb_9b81_11002e93a2d3) >= 0 )
          {
            LODWORD(v24) = v33;
LABEL_34:
            v24 = *((_QWORD *)this + (unsigned int)v24 + 1);
            if ( v24 )
            {
              v25 = **(__int64 (__fastcall ***)(CAdornerBase *__hidden, const struct _GUID *, void **))v24;
              if ( v25 == CAdornerBase::QueryInterface )
                CAdornerBase::QueryInterface(
                  (CAdornerBase *)v24,
                  &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
                  (void **)&pidl);
              else
                v25((CAdornerBase *)v24, &GUID_def20f93_74e9_4beb_9b81_11002e93a2d3, (void **)&pidl);
            }
          }
        }
        v26 = 0LL;
        v38 = 0LL;
        if ( (*((_BYTE *)&propvar + 28) & 0x20) != 0 )
        {
          CThumbnailAdornerFactory::_BuildTypeOverlayAdorner(
            (CThumbnailAdornerFactory *)v24,
            (struct IShellItem2 *)v6,
            ppszOut,
            &v38);
          v26 = v38;
        }
        Instance = CThumbnailAdorner::CreateInstance(
                     (struct IImageListImageDecorator *)pidl,
                     v26,
                     v35,
                     v23,
                     (void **)a4);
        if ( v38 )
          (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v38 + 16LL))(v38);
        if ( pidl )
          (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&pidl->mkid.cb + 16LL))(pidl);
LABEL_17:
        v15 = ppszOut;
        ppszOut = 0LL;
        CoTaskMemFree(v15);
      }
      if ( v39 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
  }
  else if ( v35 )
  {
    Instance = CThumbnailAdorner::CreateInstance(0LL, 0LL, v35, v12, (void **)a4);
  }
  v16 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)Instance;
}
