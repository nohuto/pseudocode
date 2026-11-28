/*
 * XREFs of ?_NamespaceForItem@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@KKPEAPEAUIShellFolder@@PEAPEAU2@PEAPEAVCMergedFldrNamespace@@H@Z @ 0x18006F2AC
 * Callers:
 *     ?GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800201C0 (-GetDetailsEx@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800718B0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180072010 (-_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z @ 0x18014C34C (-_GetFolder2@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAU2@PEAPEAUIShellFolder2@@@Z.c)
 *     ?GetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z @ 0x1803F40F0 (-GetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAGIPEAH@Z.c)
 *     ?GetResourceDisplayNameAlloc@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z @ 0x1803F41F0 (-GetResourceDisplayNameAlloc@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAGPEAH@Z.c)
 *     ?GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803F4380 (-GetUIObjectOf@CMergedFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?RemoveLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1803F4EF0 (-RemoveLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?SetLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z @ 0x1803F4FE0 (-SetLocalizedDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z @ 0x1803F50D0 (-SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z.c)
 *     ?SetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z @ 0x1803F5260 (-SetResourceDisplayName@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBGH@Z.c)
 *     ?_DeleteItemByIDList@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1803F5EB0 (-_DeleteItemByIDList@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F61D8 (-_GetContextMenu@CMergedFolder@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x1803F6830 (-_GetWhichFolderColumn@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGH@Z.c)
 * Callees:
 *     ?_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespace@@@Z @ 0x18006F000 (-_GetSubPidl@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IPEAIPEAGPEAPEAU2@PEAPEAVCMergedFldrNamespa.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z @ 0x18006FB40 (-_IsWrap@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_NamespaceForItem(
        CMergedFolder *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        int a4,
        struct IShellFolder **a5,
        struct _ITEMID_CHILD **a6,
        struct CMergedFldrNamespace **a7,
        int a8)
{
  CMergedFolder *v9; // rdx
  unsigned int v11; // edi
  _DWORD *v12; // r8
  int v13; // r12d
  struct _ITEMID_CHILD *v14; // r15
  struct CMergedFldrNamespace *v15; // r14
  char *i; // rsi
  int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdi
  __int16 v22; // bx
  int v23; // eax
  struct _DPA *v24; // rcx
  int SubPidl; // eax
  struct CMergedFldrNamespace *Ptr; // [rsp+40h] [rbp-68h] BYREF
  _DWORD *v28; // [rsp+48h] [rbp-60h]
  struct _ITEMID_CHILD *v29; // [rsp+50h] [rbp-58h] BYREF
  unsigned int v31; // [rsp+B8h] [rbp+10h]
  unsigned int v34; // [rsp+D8h] [rbp+30h]

  v9 = this;
  if ( a5 )
    *a5 = 0LL;
  if ( a7 )
    *a7 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v11 = 0;
  v12 = (_DWORD *)((char *)a2 + 8);
  v13 = -2147418113;
  while ( 1 )
  {
    v14 = 0LL;
    v31 = v11;
    v15 = 0LL;
    v28 = v12;
    i = 0LL;
    v29 = 0LL;
    Ptr = 0LL;
    v17 = -2147024809;
    v34 = v11;
    if ( a2 )
    {
      if ( *(_WORD *)a2 >= 0x10u && *((_DWORD *)a2 + 1) == 1298625857 && *v12 >= 3u )
        break;
    }
LABEL_19:
    if ( v17 < 0 )
      goto LABEL_30;
    if ( *v12 < 4u )
    {
      v23 = *(_DWORD *)i;
      LOBYTE(v22) = 0;
    }
    else
    {
      v22 = *(_WORD *)i;
      v23 = *((unsigned __int16 *)i + 1);
    }
    Ptr = 0LL;
    if ( v23 < 0 )
      goto LABEL_30;
    v24 = (struct _DPA *)*((_QWORD *)v9 + 12);
    if ( !v24 )
      goto LABEL_30;
    if ( v23 >= *(_DWORD *)v24 )
      goto LABEL_30;
    Ptr = (struct CMergedFldrNamespace *)DPA_GetPtr(v24, v23);
    v15 = Ptr;
    if ( !Ptr )
      goto LABEL_30;
    v29 = (struct _ITEMID_CHILD *)ILCloneFirst((LPCITEMIDLIST)(i + 4));
    v14 = v29;
    if ( !v29 )
      goto LABEL_30;
    if ( (v22 & 1) == 0 && (a4 & a3) == (a3 & *((_DWORD *)Ptr + 8)) )
    {
      v13 = 0;
      goto LABEL_30;
    }
    ILFree((LPITEMIDLIST)v29);
    v12 = v28;
    ++v11;
    v9 = this;
  }
  if ( (int)CMergedFolder::_IsWrap(a2) < 0 )
    v18 = 0;
  else
    v18 = *((_DWORD *)a2 + 3);
  if ( v11 < v18 )
  {
    for ( i = (char *)a2 + 16; ; i += (-(__int64)(*v28 < 4u) & 0xFFFFFFFFFFFFFFFEuLL) + *((unsigned __int16 *)i + 2) + 6 )
    {
      v19 = *v12;
      v20 = *((unsigned __int16 *)i + 2);
      if ( &i[(-(__int64)(v19 < 4) & 0xFFFFFFFFFFFFFFFEuLL) + 6 + v20] > (char *)a2 + ILGetSize((LPCITEMIDLIST)a2) )
        break;
      v17 = 0;
      v12 = v28;
      if ( !v34-- )
      {
        v11 = v31;
        v9 = this;
        goto LABEL_19;
      }
    }
  }
LABEL_30:
  if ( a8 )
  {
LABEL_40:
    if ( v13 < 0 )
      return (unsigned int)v13;
    goto LABEL_32;
  }
  if ( v13 < 0 )
  {
    SubPidl = CMergedFolder::_GetSubPidl(this, a2, 0, 0LL, 0LL, &v29, &Ptr);
    v15 = Ptr;
    v13 = SubPidl;
    v14 = v29;
    goto LABEL_40;
  }
LABEL_32:
  if ( a5 )
    *a5 = *(struct IShellFolder **)v15;
  if ( a7 )
    *a7 = v15;
  if ( a6 )
    *a6 = v14;
  else
    ILFree((LPITEMIDLIST)v14);
  return (unsigned int)v13;
}
