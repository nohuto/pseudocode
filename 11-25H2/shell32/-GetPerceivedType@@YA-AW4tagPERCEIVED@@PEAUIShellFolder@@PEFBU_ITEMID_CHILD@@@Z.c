/*
 * XREFs of ?GetPerceivedType@@YA?AW4tagPERCEIVED@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1801D4A08
 * Callers:
 *     ?FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1802A4470 (-FoundItem@CVerbWalkCallback@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z @ 0x1802CA414 (-GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z.c)
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180300450 (-FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180300510 (-FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsAutoPlayType@@YAJPEBG0PEAH@Z @ 0x180304AE4 (-_IsAutoPlayType@@YAJPEBG0PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetPerceivedType(struct IShellFolder *a1, const struct _ITEMID_CHILD *a2)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  VARIANT varIn; // [rsp+38h] [rbp-30h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v6 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v6) >= 0 )
  {
    memset(&varIn, 0, sizeof(varIn));
    if ( (*(int (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)v6 + 136LL))(
           v6,
           a2,
           &PKEY_PerceivedType,
           &varIn) >= 0 )
    {
      v4 = VariantToInt32WithDefault(&varIn, 0);
      VariantClear(&varIn);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
