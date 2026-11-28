/*
 * XREFs of ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1801525E4
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801523F0 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18039E030 (-CompareIDs@CCommandFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803A8CD0 (-CompareIDs@CControlPanelFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803C21C0 (-CompareIDs@CTasksFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803FF910 (-CompareIDs@CCommonPlaceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18041F690 (-CompareIDs@CResultsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180425310 (-CompareIDs@CLayoutFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180433970 (-CompareIDs@CAppSuggestedLocationsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18053A440 (-CompareIDs@CDelegateFolderBaseNoUI@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002178C (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180042B64 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCompareRelIDs @ 0x1801528AC (ILCompareRelIDs.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompareIDsImpl(
        struct IShellFolder2 *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned __int16 v4; // bx
  unsigned int v8; // edi
  const struct _ITEMIDLIST_RELATIVE *v9; // r9
  const struct _ITEMIDLIST_RELATIVE *v10; // r8
  const struct _ITEMIDLIST_RELATIVE *v11; // r9
  ITEMIDLIST *v12; // r15
  const ITEMIDLIST *v13; // rcx
  ITEMIDLIST *v14; // r8
  ITEMIDLIST *v15; // r12
  const ITEMIDLIST *v16; // rcx
  struct IShellFolder2Vtbl *lpVtbl; // rax
  HRESULT v18; // edi
  struct IShellFolder2Vtbl *v19; // rax
  int v20; // eax
  ITEMIDLIST *v22; // [rsp+30h] [rbp-59h]
  const struct _ITEMIDLIST_RELATIVE *v23; // [rsp+38h] [rbp-51h]
  VARIANT var2; // [rsp+48h] [rbp-41h] BYREF
  VARIANT var1; // [rsp+60h] [rbp-29h] BYREF
  __int128 v27; // [rsp+78h] [rbp-11h] BYREF
  int v28; // [rsp+88h] [rbp-1h]

  HIBYTE(v4) = 0;
  v8 = -2147024809;
  if ( a3 && a4 && !(unsigned int)ILIsEmpty(a3) && !(unsigned int)ILIsEmpty(v9) )
  {
    if ( v10 == v11 )
      return 0;
    v12 = 0LL;
    if ( (unsigned int)ILIsChild(v10) )
    {
      v22 = v14;
    }
    else
    {
      v12 = ILCloneFirst(v13);
      v22 = v12;
      v8 = v12 == 0LL ? 0x8007000E : 0;
      if ( !v12 )
        return v8;
    }
    v15 = 0LL;
    if ( (unsigned int)ILIsChild(a4) )
    {
      v23 = a4;
    }
    else
    {
      v15 = ILCloneFirst(v16);
      v23 = (const struct _ITEMIDLIST_RELATIVE *)v15;
      v8 = v15 == 0LL ? 0x8007000E : 0;
      if ( !v15 )
      {
LABEL_24:
        ILFree(v12);
        return v8;
      }
    }
    v28 = 0;
    lpVtbl = a1->lpVtbl;
    v27 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IShellFolder2 *, _QWORD, __int128 *))lpVtbl->MapColumnToSCID)(
           a1,
           (unsigned __int16)a2,
           &v27);
    if ( (v8 & 0x80000000) == 0 )
    {
      memset(&var1, 0, sizeof(var1));
      v18 = 0;
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) )
        v18 = SHCoInitialize();
      if ( ((int (__fastcall *)(struct IShellFolder2 *, ITEMIDLIST *, __int128 *, VARIANT *))a1->lpVtbl->GetDetailsEx)(
             a1,
             v22,
             &v27,
             &var1) < 0 )
        memset(&var1, 0, sizeof(var1));
      v19 = a1->lpVtbl;
      memset(&var2, 0, sizeof(var2));
      if ( ((int (__fastcall *)(struct IShellFolder2 *, const struct _ITEMIDLIST_RELATIVE *, __int128 *, VARIANT *))v19->GetDetailsEx)(
             a1,
             v23,
             &v27,
             &var2) < 0 )
        memset(&var2, 0, sizeof(var2));
      if ( (unsigned int)IsAppCompatModeEnabled(25LL) && !v18 )
        CoUninitialize();
      v20 = VariantCompare(&var1, &var2);
      if ( v20 )
      {
        if ( v20 < 0 )
          v4 = -1;
        else
          LOBYTE(v4) = v20 > 0;
        v8 = v4;
      }
      else
      {
        v8 = ILCompareRelIDs(a1, a3, a4, a2);
      }
      VariantClear(&var2);
      VariantClear(&var1);
    }
    ILFree(v15);
    goto LABEL_24;
  }
  return v8;
}
