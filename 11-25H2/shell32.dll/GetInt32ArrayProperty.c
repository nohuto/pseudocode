/*
 * XREFs of ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z
 *     ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetInt32ArrayProperty(
        struct IShellFolder2 *a1,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        int *a4,
        unsigned int a5,
        unsigned int *pcElem)
{
  struct IShellFolder2Vtbl *lpVtbl; // rax
  HRESULT v8; // ebx
  VARIANT var; // [rsp+30h] [rbp-38h] BYREF

  var.pRecInfo = 0LL;
  *pcElem = 0;
  lpVtbl = a1->lpVtbl;
  *(_OWORD *)&var.vt = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, VARIANT *))lpVtbl->GetDetailsEx)(
         a1,
         a2,
         &PKEY_ControlPanel_Category,
         &var);
  if ( v8 >= 0 )
  {
    v8 = VariantToInt32Array(&var, a4, 0xCu, pcElem);
    VariantClear(&var);
  }
  return (unsigned int)v8;
}
