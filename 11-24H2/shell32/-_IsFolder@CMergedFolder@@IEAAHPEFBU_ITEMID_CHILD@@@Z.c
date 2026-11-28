/*
 * XREFs of ?_IsFolder@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18004217C
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180042D50 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z @ 0x1800431BC (-_New@CMergedFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAV1@@Z.c)
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803EBF60 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EDDB8 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180041C70 (-GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMergedFolder::_IsFolder(CMergedFolder *this, const struct _ITEMID_CHILD *a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  __int64 (__fastcall *v4)(CMergedFolder *, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *); // rax
  int AttributesOf; // eax
  struct _ITEMID_CHILD *v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-20h] BYREF

  v2 = *(_QWORD *)this;
  v7 = a2;
  v8 = 541065216;
  v3 = 1;
  v4 = *(__int64 (__fastcall **)(CMergedFolder *, unsigned int, const struct _ITEMID_CHILD *const *, unsigned int *))(v2 + 72);
  if ( v4 == CMergedFolder::GetAttributesOf )
    AttributesOf = CMergedFolder::GetAttributesOf(this, 1u, &v7, &v8);
  else
    AttributesOf = v4(this, 1u, &v7, &v8);
  if ( AttributesOf < 0 || (v8 & 0x20400000) != 0x20000000 )
    return 0;
  return v3;
}
