/*
 * XREFs of ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z
 * Callees:
 *     ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     ?Create@?$CDPA_Base@VCPathLookupEntry@@V?$CTContainer_PolicyUnOwned@VCPathLookupEntry@@@@@@QEAAHH@Z
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDriveLetterCache::CacheResolvedPath(
        RTL_SRWLOCK *this,
        char *a2,
        WCHAR *a3,
        struct CMountPoint *a4,
        unsigned int a5)
{
  HDPA *v9; // rdi
  int v10; // esi
  int i; // ebx
  PVOID Ptr; // rbp
  unsigned int v13; // ebx
  wil::details *v14; // rcx
  int v15; // ebx
  struct _DPA *v16; // rcx
  int v17; // eax
  CMountPoint **v18; // rax
  CPathLookupEntry *v19; // rax
  char *v20; // rax
  char *v21; // rbx
  int appended; // eax
  unsigned int v23; // edi
  _BYTE v25[4]; // [rsp+20h] [rbp-48h] BYREF
  int v26; // [rsp+24h] [rbp-44h]
  RTL_SRWLOCK *v27[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(v27, this + 105);
  if ( LODWORD(this[106].Ptr) != a5 )
  {
    goto LABEL_27;
  }
  v9 = (HDPA *)&this[104];
  if ( *v9 )
  {
    v10 = *(_DWORD *)*v9;
  }
  else
  {
    v10 = 0;
  }
  for ( i = 0; i < v10; ++i )
  {
    Ptr = DPA_GetPtr(*v9, i);
    if ( !StrCmpIW((PCWSTR)Ptr + 260, a3) && (unsigned int)PathIsEqualOrSubFolder((__int64)Ptr, (__int64)a2) )
    {
      v13 = StringCchCopyW((char *)Ptr, 260LL, a2);
      goto LABEL_28;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::GetCachedVariantState(v14, (__int64)v25);
  v15 = 64;
  if ( v26 )
  {
    v15 = v26;
  }
  v16 = *v9;
  if ( *v9 )
  {
    v17 = *(_DWORD *)v16;
  }
  else
  {
    v17 = 0;
  }
  if ( v17 == v15 )
  {
    v18 = (CMountPoint **)DPA_DeletePtr(v16, 0);
    if ( v18 )
    {
      CPathLookupEntry::`scalar deleting destructor'(v18);
    }
  }
  if ( *v9 || CDPA_Base<CPathLookupEntry,CTContainer_PolicyUnOwned<CPathLookupEntry>>::Create(v9, v15) )
  {
    v19 = (CPathLookupEntry *)operator new(0x420uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v19 || (v20 = (char *)CPathLookupEntry::CPathLookupEntry(v19, a2, (char *)a3, a4), (v21 = v20) == 0LL) )
    {
      v13 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        366LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_28;
    }
    StringCchCopyW(v20, 260LL, a2);
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v9, v21);
    v23 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        369LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
        (const char *)(unsigned int)appended);
      CPathLookupEntry::`scalar deleting destructor'((CMountPoint **)v21);
      v13 = v23;
      goto LABEL_28;
    }
LABEL_27:
    v13 = 0;
    goto LABEL_28;
  }
  v13 = -2147024882;
LABEL_28:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v27);
  return v13;
}
