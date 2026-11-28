/*
 * XREFs of ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x1800404A0
 * Callers:
 *     ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18004074C (-_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPE.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180041100 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180041C70 (-GetAttributesOf@CMergedFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1800E7174 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1800E7740 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetCategory@CMergedCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803EB740 (-GetCategory@CMergedCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetFlagsForChild@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAK@Z @ 0x1803EB950 (-GetFlagsForChild@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAK@Z.c)
 *     ?GetNameSpaceGroupID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1803EBA70 (-GetNameSpaceGroupID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAI@Z.c)
 *     ?GetNameSpaceID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAU_GUID@@@Z @ 0x1803EBAD0 (-GetNameSpaceID@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAU_GUID@@@Z.c)
 *     ?UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@PEAJ@Z @ 0x1803ED3E0 (-UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_A.c)
 *     ?_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z @ 0x1803EE7F0 (-_Merge@CMergedFolder@@CAPEBXIPEBX0_J@Z.c)
 *     ?_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z @ 0x1803EECD4 (-_WrapRemoveIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAPEAU2@@Z.c)
 *     ?_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z @ 0x1803F44A4 (-_GetOverlayInfo@CCDBurnFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAHK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 */

__int64 __fastcall CMergedFolder::_GetSubPidl(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned __int16 *a5,
        struct _ITEMID_CHILD **a6,
        struct CMergedFldrNamespace **a7)
{
  CMergedFolder *v9; // rdx
  char *i; // rsi
  unsigned int v11; // ebx
  __int64 v12; // rdi
  int v13; // ecx
  int v14; // edx
  bool v15; // sf
  unsigned __int16 v16; // ax
  int v17; // eax
  struct _DPA *v18; // rcx
  struct CMergedFldrNamespace *Ptr; // rax
  struct _ITEMID_CHILD *v20; // rax
  int v22; // eax
  unsigned int v23; // eax
  unsigned int v25; // [rsp+70h] [rbp+18h]

  v25 = a3;
  v9 = this;
  if ( a4 )
    *a4 = -1;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  i = 0LL;
  if ( a2 && *(_WORD *)a2 >= 0x10u && *((_DWORD *)a2 + 1) == 1298625857 && *((_DWORD *)a2 + 2) >= 3u )
  {
    if ( a3 >= *((_DWORD *)a2 + 3) )
      return (unsigned int)-2147024809;
    for ( i = (char *)a2 + 16;
          ;
          i += (-(__int64)(*((_DWORD *)a2 + 2) < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + *((unsigned __int16 *)i + 2) + 6 )
    {
      v11 = *((_DWORD *)a2 + 2);
      v12 = *((unsigned __int16 *)i + 2);
      if ( &i[(-(__int64)(v11 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 + v12] > (char *)a2 + ILGetSize((LPCITEMIDLIST)a2) )
        break;
      v13 = 0;
      v22 = v25--;
      v14 = 0;
      if ( !v22 )
        goto LABEL_17;
    }
    v13 = -2147467261;
    v14 = -2147467261;
LABEL_17:
    v15 = v14 < 0;
    v9 = this;
    if ( v15 )
      i = 0LL;
  }
  else
  {
    v13 = -2147024809;
  }
  if ( v13 < 0 )
    return (unsigned int)v13;
  if ( a4 )
  {
    if ( *((_DWORD *)a2 + 2) < 4u )
      v23 = *(_DWORD *)i;
    else
      v23 = *((unsigned __int16 *)i + 1);
    *a4 = v23;
LABEL_22:
    if ( a5 )
    {
      if ( *((_DWORD *)a2 + 2) < 4u )
        v16 = 0;
      else
        v16 = *(_WORD *)i;
      *a5 = v16;
    }
    if ( !a7 )
      goto LABEL_34;
    if ( *((_DWORD *)a2 + 2) < 4u )
      v17 = *(_DWORD *)i;
    else
      v17 = *((unsigned __int16 *)i + 1);
    *a7 = 0LL;
    if ( v17 >= 0 )
    {
      v18 = (struct _DPA *)*((_QWORD *)v9 + 12);
      if ( v18 )
      {
        if ( v17 < *(_DWORD *)v18 )
        {
          Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v18, v17);
          *a7 = Ptr;
          if ( Ptr )
          {
            v13 = 0;
            goto LABEL_34;
          }
        }
      }
    }
    return (unsigned int)-2147024809;
  }
  if ( a7 || a5 )
    goto LABEL_22;
LABEL_34:
  if ( a6 )
  {
    v20 = (struct _ITEMID_CHILD *)ILCloneFirst((LPCITEMIDLIST)(i + 4));
    *a6 = v20;
    return v20 == 0LL ? 0x8007000E : 0;
  }
  return (unsigned int)v13;
}
