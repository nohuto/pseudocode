/*
 * XREFs of ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0AEAI@Z
 * Callers:
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCMountPoint@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CDriveLetterCache::TryLookupCachedMountPointShared(
        CDriveLetterCache *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        CMountPoint *a4,
        struct CMountPoint **a5,
        const unsigned __int16 *a6,
        unsigned int *a7)
{
  struct CMountPoint **v10; // r15
  CMountPoint *v11; // rdi
  int *v12; // rsi
  int v13; // esi
  int v14; // ebx
  unsigned __int16 *v15; // r15
  PVOID Ptr; // rbp
  RTL_SRWLOCK *v18; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int16 *v19; // [rsp+70h] [rbp+18h]
  CMountPoint *v20; // [rsp+78h] [rbp+20h] BYREF

  v20 = a4;
  v19 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  v10 = a5;
  v11 = 0LL;
  v20 = 0LL;
  *a5 = 0LL;
  *a3 = 0;
  wil::AcquireSRWLockShared(&v18, (RTL_SRWLOCK *)this + 105);
  *a7 = *((_DWORD *)this + 212);
  v12 = (int *)*((_QWORD *)this + 104);
  if ( v12 )
  {
    v13 = *v12;
    v14 = 0;
    if ( v13 > 0 )
    {
      v15 = v19;
      do
      {
        if ( v11 )
        {
          break;
        }
        Ptr = DPA_GetPtr(*((HDPA *)this + 104), v14);
        if ( (unsigned int)PathIsEqualOrSubFolder((__int64)Ptr + 520, (__int64)a2)
          && (unsigned int)PathIsEqualOrSubFolder((__int64)a2, (__int64)Ptr) )
        {
          wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::operator=(
            &v20,
            *((volatile signed __int32 **)Ptr + 130));
          StringCchCopyW((char *)v15, 260LL, (char *)Ptr + 520);
          v11 = v20;
        }
        ++v14;
      }
      while ( v14 < v13 );
      v10 = a5;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v18);
  v20 = 0LL;
  *v10 = v11;
  wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v20);
  return 0LL;
}
