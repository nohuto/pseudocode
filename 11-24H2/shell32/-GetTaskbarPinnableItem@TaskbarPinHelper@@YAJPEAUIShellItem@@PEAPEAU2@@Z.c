/*
 * XREFs of ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1800E9868
 * Callers:
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1800E837C (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1800E8EC0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     GetPidlsFromTaskbarLayout @ 0x1804AA4C4 (GetPidlsFromTaskbarLayout.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1804B0FE0 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18018A430 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TaskbarPinHelper::GetTaskbarPinnableItem(
        __int64 (__fastcall ***this)(TaskbarPinHelper *, GUID *, __int64 *),
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  __int64 (__fastcall *v5)(TaskbarPinHelper *, GUID *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, void *, __int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v9; // rcx
  LONG lVal; // r14d
  int v11; // ebx
  int v12; // edi
  struct IShellItem **v13; // r8
  int AsShellItem; // eax
  PROPVARIANT *p_pvar; // rcx
  int v16; // eax
  struct IShellItem **v17; // r8
  __int64 v19; // rdx
  PROPVARIANT *v20; // rcx
  int v21; // eax
  __int128 v22; // [rsp+40h] [rbp-39h] BYREF
  int v23; // [rsp+50h] [rbp-29h]
  __int64 v24; // [rsp+60h] [rbp-19h] BYREF
  __int64 v25; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-9h] BYREF
  PROPVARIANT v27; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  a2->lpVtbl = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v5 = **this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  v6 = v5((TaskbarPinHelper *)this, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v25);
  if ( v6 >= 0 )
  {
    v7 = v25;
    v8 = *(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v25 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    v6 = v8(
           v7,
           &`TaskbarPinHelper::GetTaskbarPinnableItem'::`2'::propKeys,
           3LL,
           0LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v24);
  }
  v9 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  if ( v6 >= 0 )
  {
    lVal = 0;
    pvar.vt = 0;
    v22 = PKEY_AppUserModel_HostEnvironment;
    v23 = 14;
    v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v24 + 40LL))(v24, &v22, &pvar);
    v12 = -2147023728;
    if ( v11 >= 0 )
    {
      if ( pvar.vt )
      {
        if ( pvar.vt == 19 )
          lVal = pvar.lVal;
        else
          v11 = -2147352571;
      }
      else
      {
        v11 = -2147023728;
      }
    }
    PropVariantClear(&pvar);
    if ( v11 >= 0 && (unsigned int)(lVal - 1) <= 1 )
    {
      v27.vt = 0;
      v22 = PKEY_DelegateIDList;
      v23 = 32;
      if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v24 + 40LL))(v24, &v22, &v27) >= 0
        && v27.vt )
      {
        AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(
                        (TaskbarPinHelper::Impl *)&v27,
                        (struct wil::PropVariant *)a2,
                        v13);
        v6 = AsShellItem;
        if ( AsShellItem >= 0 )
          goto LABEL_14;
        v19 = 76LL;
      }
      else
      {
        AsShellItem = (**this)((TaskbarPinHelper *)this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (__int64 *)a2);
        v6 = AsShellItem;
        if ( AsShellItem >= 0 )
        {
LABEL_14:
          p_pvar = &v27;
LABEL_15:
          PropVariantClear(p_pvar);
          v6 = 0;
          goto LABEL_19;
        }
        v19 = 81LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\inc\\TaskbarPinHelper.h",
        (const char *)(unsigned int)AsShellItem);
      v20 = &v27;
LABEL_22:
      PropVariantClear(v20);
      goto LABEL_19;
    }
    pvar.vt = 0;
    v22 = PKEY_AppUserModel_BestShortcut;
    v23 = 10;
    v16 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v24 + 40LL))(v24, &v22, &pvar);
    if ( v16 < 0 )
    {
      v12 = v16;
    }
    else if ( pvar.vt )
    {
      v21 = TaskbarPinHelper::Impl::GetAsShellItem((TaskbarPinHelper::Impl *)&pvar, (struct wil::PropVariant *)a2, v17);
      v6 = v21;
      if ( v21 >= 0 )
      {
        p_pvar = &pvar;
        goto LABEL_15;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x58,
        (int)"shell\\inc\\TaskbarPinHelper.h",
        (const char *)(unsigned int)v21);
      v20 = &pvar;
      goto LABEL_22;
    }
    PropVariantClear(&pvar);
    v6 = v12;
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return (unsigned int)v6;
}
