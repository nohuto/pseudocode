/*
 * XREFs of ?_OnIncludeInLibrary@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AE8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005E7F4 (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180528320 (-s_CreateInstance@CIncludeInLibrary@@SAJPEAUIShellItem@@PEBUtagRECT@@PEAUIUnknown@@AEBU_GUID@@PE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _OnIncludeInLibrary(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  int CurrentItem; // eax
  HRESULT v5; // ebx
  const struct _GUID *v6; // r9
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-38h] BYREF
  void *v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  struct tagRECT v12; // [rsp+50h] [rbp-20h] BYREF

  v9 = 0LL;
  if ( a2 )
    CurrentItem = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                    a2,
                    0LL,
                    &v9);
  else
    CurrentItem = IUnknown_QueryCurrentItem(a1, 0LL, (void **)&v9);
  v5 = CurrentItem;
  if ( CurrentItem >= 0 )
  {
    ppvOut = 0LL;
    v5 = IUnknown_QueryService(a1, &IID_ICommandButtonInfo, &GUID_8a49a5ea_5e80_46d0_8506_285496e4592e, &ppvOut);
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v5 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v11);
      if ( v5 >= 0 )
      {
        v12 = 0LL;
        v5 = (*(__int64 (__fastcall **)(void *, struct tagRECT *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v12);
        if ( v5 >= 0 )
        {
          v10 = 0LL;
          v5 = CIncludeInLibrary::s_CreateInstance(v9, &v12, a1, v6, &v10);
          if ( v5 >= 0 )
          {
            v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v10 + 24LL))(v10, v11);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  }
  return (unsigned int)v5;
}
