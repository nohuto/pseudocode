/*
 * XREFs of ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@U?$default_delete@V?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@wistd@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z
 *     ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBitBucket::GetDetailsEx(
        unsigned __int64 this,
        const ITEMIDLIST *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int inited; // ebx
  CBitBucket *v9; // rcx
  DWORD pid; // r8d
  void **v11; // rax
  CBitBucket *v12; // rcx
  __int64 v13; // rax
  CBitBucket *v14; // rcx
  LONGLONG DeletedSize; // rax
  void **v16; // rax
  void **v17; // rax
  const unsigned __int16 *FileNameW; // rax
  void *v19; // rdi
  void **v21; // [rsp+30h] [rbp-38h] BYREF
  __int64 v22; // [rsp+38h] [rbp-30h] BYREF
  char v23; // [rsp+40h] [rbp-28h]
  FILETIME pft; // [rsp+48h] [rbp-20h] BYREF
  void *v25; // [rsp+50h] [rbp-18h] BYREF

  v25 = 0LL;
  v21 = &v25;
  v22 = 0LL;
  v23 = 1;
  inited = CBitBucket::ValidateItem(a2, &v22);
  wil::details::out_param_t<wistd::unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>>::~out_param_t<wistd::unique_ptr<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>,wistd::default_delete<wil::unique_struct<tagDELETEDITEM,void (*)(tagDELETEDITEM *),&void UnInitDeletedItem(tagDELETEDITEM *),std::nullptr_t,0>>>>((__int64)&v21);
  if ( inited >= 0 )
  {
    pid = a3->pid;
    if ( pid == 2 && IsEqualGUID(a3, PKEY_Recycle_DeletedFrom) )
    {
      pft = 0LL;
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pft);
      inited = CBitBucket::_OriginalDirectory(v12, a2, (unsigned __int16 **)v11);
      if ( inited >= 0 )
      {
        inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
      }
LABEL_27:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&pft);
      goto LABEL_30;
    }
    if ( pid == 3 )
    {
      v13 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DateDeleted;
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DateDeleted )
      {
        v13 = *(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL;
      }
      if ( !v13 )
      {
        pft = 0LL;
        CBitBucket::_GetDeletedFileTime(v9, a2, &pft);
        inited = InitVariantFromFileTime(&pft, a4);
        goto LABEL_30;
      }
    }
    switch ( pid )
    {
      case 2u:
        if ( IsEqualGUID(a3, &PKEY_ItemFolderNameDisplay) )
        {
          *(_OWORD *)&a4->vt = 0LL;
          a4->pRecInfo = 0LL;
          inited = -2147467259;
          goto LABEL_30;
        }
        break;
      case 0xCu:
        if ( IsEqualGUID(a3, &PKEY_Size) )
        {
          DeletedSize = CBitBucket::_GetDeletedSize(v14, a2);
          a4->vt = 21;
          a4->llVal = DeletedSize;
          inited = 0;
          goto LABEL_30;
        }
        break;
      case 0xAu:
        if ( IsEqualGUID(a3, &DEVPKEY_NAME) )
        {
          pft = 0LL;
          v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pft);
          inited = DisplayNameOfAsString(
                     (struct IShellFolder *)(this & -(__int64)(this != 8)),
                     a2,
                     1u,
                     (unsigned __int16 **)v16);
          if ( inited >= 0 )
          {
            inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
          }
          goto LABEL_27;
        }
        break;
      default:
        if ( pid == 100 && IsEqualGUID(a3, &PKEY_FileName) )
        {
          pft = 0LL;
          v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pft);
          inited = CBitBucket::_OriginalPath(a2, (char **)v17);
          if ( inited >= 0 )
          {
            FileNameW = PathFindFileNameW(*(LPCWSTR *)&pft);
            inited = InitVariantFromString(FileNameW, a4);
          }
          goto LABEL_27;
        }
        break;
    }
    pft = 0LL;
    inited = CBitBucket::_FolderFromIDList(
               (CBitBucket *)(this - 8),
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (void **)&pft);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(FILETIME, const ITEMIDLIST *, struct _tagpropertykey *, struct tagVARIANT *))(**(_QWORD **)&pft + 136LL))(
                 pft,
                 a2,
                 a3,
                 a4);
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&pft + 16LL))(pft);
    }
  }
LABEL_30:
  v19 = v25;
  v25 = 0LL;
  if ( v19 )
  {
    UnInitDeletedItem((__int64)v19);
    operator delete(v19, (const struct std::nothrow_t *)0x20);
  }
  return (unsigned int)inited;
}
