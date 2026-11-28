/*
 * XREFs of ?_NavigateBrowserLayoutCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1805357D0
 * Callers:
 *     <none>
 * Callees:
 *     ?AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z @ 0x1801659A8 (-AreItemsEqualByPath@@YAHPEAUIShellItem@@0@Z.c)
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18018EA00 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall _NavigateBrowserLayoutCallback(struct IUnknown *a1, IUnknown *a2)
{
  const struct _GUID *v3; // r8
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  void *v6; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem *v7; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
         &ppvOut) >= 0 )
  {
    v7 = 0LL;
    if ( (*(int (__fastcall **)(void *, GUID *, struct IShellItem **))(*(_QWORD *)ppvOut + 32LL))(
           ppvOut,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v7) >= 0 )
    {
      if ( AreItemsEqualByPath((struct IShellItem *)a2, v7) )
      {
        v6 = 0LL;
        if ( (int)_ConvertToViewResultItem(a2, 1u, v3, &v6) >= 0 )
        {
          (*(void (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v6, 0x100000LL);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
      ((void (__fastcall *)(struct IShellItem *))v7->lpVtbl->Release)(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 1;
}
