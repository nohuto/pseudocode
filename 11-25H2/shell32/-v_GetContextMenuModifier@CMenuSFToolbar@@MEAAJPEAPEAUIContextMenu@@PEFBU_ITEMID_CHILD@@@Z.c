/*
 * XREFs of ?v_GetContextMenuModifier@CMenuSFToolbar@@MEAAJPEAPEAUIContextMenu@@PEFBU_ITEMID_CHILD@@@Z @ 0x18057E7B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ @ 0x180579790 (-GetHWNDForUIObject@CMenuSFToolbar@@MEAAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetContextMenuModifier(
        CMenuSFToolbar *this,
        struct IContextMenu **a2,
        const struct _ITEMID_CHILD *a3)
{
  __int64 v3; // rax
  HRESULT v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, HWND, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IContextMenu **); // rbx
  HWND HWNDForUIObject; // rax
  __int64 v10; // rcx
  struct IContextMenu *v12; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  const struct _ITEMID_CHILD *v15; // [rsp+58h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 52);
  ppvOut = 0LL;
  v15 = a3;
  v6 = IUnknown_QueryService(
         (IUnknown *)(-(__int64)(v3 != 0) & (v3 + 40)),
         (const GUID *const)&SID_SMenuBandContextMenuModifier,
         &GUID_26b79130_4c9f_4424_aefb_52cc63f4d3c6,
         &ppvOut);
  if ( !v6 )
  {
    v14 = 0LL;
    v6 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_000214e8_0000_0000_c000_000000000046,
           &v14);
    if ( v6 >= 0 )
    {
      v7 = *((_QWORD *)this + 27);
      v12 = 0LL;
      v8 = *(__int64 (__fastcall **)(__int64, HWND, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IContextMenu **))(*(_QWORD *)v7 + 80LL);
      HWNDForUIObject = CMenuSFToolbar::GetHWNDForUIObject(this);
      v6 = v8(v7, HWNDForUIObject, 1LL, &v15, &GUID_0000010e_0000_0000_c000_000000000046, 0LL, &v12);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IContextMenu *, _QWORD))(*(_QWORD *)v14 + 24LL))(
               v14,
               0LL,
               v12,
               0LL);
        ((void (__fastcall *)(struct IContextMenu *))v12->lpVtbl->Release)(v12);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v6 >= 0 )
      {
        v12 = 0LL;
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD, struct IContextMenu **))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               *a2,
               &v12);
        if ( v6 >= 0 )
        {
          v10 = (__int64)*a2;
          *a2 = v12;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v6;
}
