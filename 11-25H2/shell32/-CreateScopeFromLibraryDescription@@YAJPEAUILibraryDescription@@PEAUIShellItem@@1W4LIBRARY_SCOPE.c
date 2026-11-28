/*
 * XREFs of ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1804453DC
 * Callers:
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x180447534 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x180163C58 (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802A84A0 (-IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1802A88A0 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x180446324 (-_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateScopeFromLibraryDescription(
        __int64 *a1,
        __int64 a2,
        struct IShellItem *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        IUnknown **ppunk)
{
  HRESULT v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // edi
  __int64 v13; // rax
  struct ILocationDescription *v15; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-10h] BYREF

  ppv = 0LL;
  *ppunk = 0LL;
  v10 = CoCreateInstance(
          &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
          0LL,
          1u,
          &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
          &ppv);
  if ( v10 >= 0 )
  {
    punk = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
            ppv,
            &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
            &punk);
    if ( v10 >= 0 )
    {
      if ( (unsigned int)IShellItem_IsContainerFile(a3) )
        IsLibrary(a3);
      v11 = *a1;
      v19 = 0;
      v12 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(v11 + 104))(a1, &v19);
      if ( v10 >= 0 )
      {
        while ( v12 < v19 )
        {
          v13 = *a1;
          v15 = 0LL;
          v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, struct ILocationDescription **))(v13 + 112))(
                  a1,
                  v12,
                  &v15);
          if ( v10 >= 0 )
          {
            v17 = 0LL;
            v10 = (**(__int64 (__fastcall ***)(struct ILocationDescription *, GUID *, __int64 *))v15)(
                    v15,
                    &GUID_f8e6532b_c735_4517_bf1d_cbe30df8fe1c,
                    &v17);
            if ( v10 >= 0 )
            {
              if ( IsAccessibleLibraryLocation(v15) )
                v10 = _AddScopeForLocation(v17, punk, a3);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
            }
            (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v15 + 16LL))(v15);
          }
          ++v12;
          if ( v10 < 0 )
            goto LABEL_16;
        }
        IUnknown_Set(ppunk, punk);
      }
LABEL_16:
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v10;
}
