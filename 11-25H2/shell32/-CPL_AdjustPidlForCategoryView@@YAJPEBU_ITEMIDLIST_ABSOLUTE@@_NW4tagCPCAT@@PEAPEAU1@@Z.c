/*
 * XREFs of ?CPL_AdjustPidlForCategoryView@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@_NW4tagCPCAT@@PEAPEAU1@@Z @ 0x18032A630
 * Callers:
 *     ?AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ @ 0x1803614E0 (-AdjustAppletPidlForCategoryView@CControlPanelLink@@QEAAJXZ.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x1803CB974 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180073FB8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800BFFCC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x18021D824 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032B740 (-CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPL_AdjustPidlForCategoryView(
        const ITEMIDLIST *a1,
        char a2,
        unsigned int a3,
        struct _ITEMIDLIST_RELATIVE **a4)
{
  int Int32ArrayProperty; // ebx
  struct IBindCtx *v9; // r8
  const struct _tagpropertykey *v10; // r8
  __int64 v11; // rdx
  unsigned int v13; // [rsp+20h] [rbp-39h]
  void *ppv; // [rsp+30h] [rbp-29h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-21h] BYREF
  struct _ITEMIDLIST_RELATIVE *v16; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-11h] BYREF
  int v18[12]; // [rsp+50h] [rbp-9h] BYREF

  if ( a4 )
    *a4 = 0LL;
  ppidlLast = 0LL;
  ppv = 0LL;
  Int32ArrayProperty = SHBindToParent(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast);
  if ( Int32ArrayProperty >= 0 )
  {
    if ( !(unsigned int)SHGetAttributesWithBindCtx((struct IShellFolder *)ppv, ppidlLast, v9, 671088640) )
    {
      if ( a4 )
        Int32ArrayProperty = SHILClone(a1, a4);
      goto LABEL_15;
    }
    v16 = 0LL;
    if ( a2 && a3 )
    {
      v17 = 0;
      Int32ArrayProperty = GetInt32ArrayProperty(
                             (struct IShellFolder2 *)ppv,
                             (const struct _ITEMID_CHILD *)ppidlLast,
                             v10,
                             v18,
                             v13,
                             &v17);
      if ( Int32ArrayProperty < 0 )
        goto LABEL_11;
      v11 = (unsigned int)v18[0];
    }
    else
    {
      v11 = a3;
    }
    Int32ArrayProperty = CreateFullPidlForApplet(ppv, v11, ppidlLast, &v16);
LABEL_11:
    if ( a4 )
      *a4 = v16;
LABEL_15:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Int32ArrayProperty;
}
