/*
 * XREFs of ?RemovePathLookupEntriesUnder@CDriveLetterCache@@QEAAXPEBG@Z @ 0x1805C7B34
 * Callers:
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18021B098 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1805C7FF8 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180094D0C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18012B9A8 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x1805C66D8 (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C94F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 */

void __fastcall CDriveLetterCache::RemovePathLookupEntriesUnder(CDriveLetterCache *this, const unsigned __int16 *a2)
{
  _DWORD *v4; // rbx
  int v5; // ebx
  INT_PTR v6; // rdi
  PVOID Ptr; // rax
  CMountPoint **v8; // rax
  RTL_SRWLOCK *v9[5]; // [rsp+20h] [rbp-28h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(v9, (RTL_SRWLOCK *)this + 105);
  ++*((_DWORD *)this + 212);
  v4 = (_DWORD *)*((_QWORD *)this + 104);
  if ( v4 )
  {
    v5 = *v4 - 1;
    if ( v5 >= 0 )
    {
      v6 = v5;
      do
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 104), v6);
        if ( (unsigned int)PathIsEqualOrSubFolder(a2, Ptr) )
        {
          v8 = (CMountPoint **)DPA_DeletePtr(*((HDPA *)this + 104), v5);
          if ( v8 )
            CPathLookupEntry::`scalar deleting destructor'(v8);
        }
        --v6;
        --v5;
      }
      while ( v5 >= 0 );
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v9);
}
