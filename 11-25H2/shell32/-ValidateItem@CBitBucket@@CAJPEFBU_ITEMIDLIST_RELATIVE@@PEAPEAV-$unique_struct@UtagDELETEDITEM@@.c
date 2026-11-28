/*
 * XREFs of ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x1800213F0
 * Callers:
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18001E524 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180130E00 (-GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18013A000 (-GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x18013A2C8 (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18021340C (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x1803EBFD4 (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z @ 0x18002165C (-Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180022244 (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x180138034 (-Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x18014296C (--1-$out_param_t@V-$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U-$default_delete@UHIDDENRECYCLEBINDATA.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBitBucket::ValidateItem(const ITEMIDLIST *a1, _QWORD *a2)
{
  const struct _ITEMIDLIST_RELATIVE *ID; // rax
  const struct _HIDDENITEMID *HiddenID; // r10
  unsigned __int16 *v5; // r11
  unsigned __int64 v6; // r11
  const struct _HIDDENITEMID *v7; // rcx
  char *v8; // rdx
  int inited; // edi
  char *v10; // rbx
  _OWORD *v11; // rax
  _QWORD *v12; // rbx
  char *v13; // rbx
  void **v15; // [rsp+20h] [rbp-30h] BYREF
  struct HIDDENRECYCLEBINDATAV21 *v16; // [rsp+28h] [rbp-28h] BYREF
  char v17; // [rsp+30h] [rbp-20h]
  void *v18[2]; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( !a1 )
    return (unsigned int)-2147467259;
  v18[0] = 0LL;
  if ( !a1->mkid.cb )
    goto LABEL_13;
  ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a1);
  HiddenID = ILFindFirstHiddenID(ID);
  v6 = (unsigned __int64)v5 + *v5;
  if ( !HiddenID )
    goto LABEL_13;
  while ( *((_DWORD *)HiddenID + 1) != -1091633144 )
  {
    v7 = 0LL;
    if ( (unsigned __int64)HiddenID + 8 > v6
      || (v8 = (char *)HiddenID + *(unsigned __int16 *)HiddenID, (unsigned __int64)v8 > v6)
      || (v7 = (const struct _HIDDENITEMID *)((char *)HiddenID + *(unsigned __int16 *)HiddenID), v8 != (char *)v6)
      && (unsigned __int64)(v8 + 8) <= v6
      && HIWORD(*((_DWORD *)v8 + 1)) == 0xBEEF
      && (unsigned __int64)v7 + *(unsigned __int16 *)v7 <= v6
      && v7 >= (const struct _HIDDENITEMID *)((char *)HiddenID + 8) )
    {
      HiddenID = v7;
      if ( v7 )
        continue;
    }
    goto LABEL_13;
  }
  if ( !*((_WORD *)HiddenID + 1) )
  {
    v15 = v18;
    v16 = 0LL;
    v17 = 1;
    inited = HIDDENRECYCLEBINDATAV21::Initialize(HiddenID, &v16);
    wil::details::out_param_t<wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>>::~out_param_t<wistd::unique_ptr<HIDDENRECYCLEBINDATAV21,wistd::default_delete<HIDDENRECYCLEBINDATAV21>>>(&v15);
    goto LABEL_19;
  }
  if ( *((_WORD *)HiddenID + 1) != 1 )
  {
LABEL_13:
    inited = -2147418113;
    goto LABEL_28;
  }
  v15 = v18;
  v16 = 0LL;
  v17 = 1;
  inited = HIDDENRECYCLEBINDATAV21::Deserialize((BYTE *)HiddenID, *(_WORD *)HiddenID, &v16);
  if ( v17 )
  {
    v10 = (char *)*v15;
    *v15 = v16;
    if ( v10 )
    {
      UnInitDeletedItem((struct tagDELETEDITEM *)(v10 + 8));
      operator delete(v10, (const struct std::nothrow_t *)0x28);
    }
  }
LABEL_19:
  if ( inited >= 0 )
  {
    v11 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      *v11 = 0LL;
      v11[1] = 0LL;
    }
    else
    {
      v12 = 0LL;
    }
    v18[1] = v12;
    if ( v12 )
    {
      *v12 = *((_QWORD *)v18[0] + 1);
      v12[1] = *((_QWORD *)v18[0] + 2);
      inited = InitDeletedItem(
                 *((const unsigned __int16 **)v18[0] + 3),
                 *((const unsigned __int16 **)v18[0] + 4),
                 (struct tagDELETEDITEM *)v12);
      if ( inited < 0 )
        goto LABEL_26;
      *a2 = v12;
    }
    else
    {
      inited = -2147024882;
    }
    v12 = 0LL;
LABEL_26:
    if ( v12 )
    {
      UnInitDeletedItem((struct tagDELETEDITEM *)v12);
      operator delete(v12, (const struct std::nothrow_t *)0x20);
    }
  }
LABEL_28:
  v13 = (char *)v18[0];
  v18[0] = 0LL;
  if ( v13 )
  {
    UnInitDeletedItem((struct tagDELETEDITEM *)(v13 + 8));
    operator delete(v13, (const struct std::nothrow_t *)0x28);
  }
  return (unsigned int)inited;
}
