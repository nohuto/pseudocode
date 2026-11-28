/*
 * XREFs of ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180042B80
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6E8C (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1803ED5A4 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 * Callees:
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180041C70 (-GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x18004325C (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMergedFolder::_AddAllOtherNameSpacesIfNeeded(CMergedFolder *this, struct _ITEMID_CHILD **a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(CMergedFolder *, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *); // rax
  int AttributesOf; // eax
  const struct _ITEMID_CHILD *v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-20h] BYREF

  v7 = *a2;
  v2 = *(_QWORD *)this;
  v8 = 541065216;
  v5 = *(__int64 (__fastcall **)(CMergedFolder *, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *))(v2 + 72);
  if ( v5 == CMergedFolder::GetAttributesOf )
    AttributesOf = CMergedFolder::GetAttributesOf(this, 1u, &v7, &v8);
  else
    AttributesOf = v5(this, 1u, &v7, &v8);
  if ( AttributesOf >= 0 && (v8 & 0x20400000) == 0x20000000 )
    CMergedFolder::_AddAllOtherNamespaces(this, a2);
}
