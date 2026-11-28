/*
 * XREFs of ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z @ 0x1805C7764
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z @ 0x1805C72F4 (-GetMountPointAfterVolumeResolution@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011B118 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18011B13C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801633F8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180191088 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x1801F1080 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??1?$_Optional_destruct_base@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@$0A@@std@@QEAA@XZ @ 0x1805C6604 (--1-$_Optional_destruct_base@V-$unique_any_t@V-$unique_storage@U-$resource_policy@P_ea_1805C6604.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
        RTL_SRWLOCK *a1,
        char *a2,
        int a3,
        char *a4,
        __int64 a5,
        _QWORD *a6,
        unsigned __int16 *a7)
{
  const WCHAR *v8; // rsi
  RTL_SRWLOCK *v9; // rbx
  _QWORD *v10; // r13
  unsigned int v11; // edi
  RTL_SRWLOCK *v12; // rbx
  int *Ptr; // rbx
  int v14; // ebx
  int v15; // r12d
  char *v16; // rsi
  char *v17; // r13
  __int64 v18; // rax
  int v20; // eax
  __int64 v21; // rax
  RTL_SRWLOCK *v23; // [rsp+30h] [rbp-40h] BYREF
  int v24; // [rsp+38h] [rbp-38h]
  RTL_SRWLOCK *v25; // [rsp+40h] [rbp-30h]
  char v26[8]; // [rsp+50h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-18h] BYREF
  char v28; // [rsp+60h] [rbp-10h]

  v24 = a3;
  v8 = (const WCHAR *)a2;
  v9 = a1;
  v25 = a1;
  v10 = a6;
  *a6 = 0LL;
  *(_WORD *)a4 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl)
    && a7 )
  {
    StringCchCopyW(a4, 260LL, (char *)a7);
  }
  v11 = 1;
  v28 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    wil::AcquireSRWLockShared(&v23, v9 + 105);
    if ( v28 )
    {
      v12 = SRWLock;
      if ( SRWLock )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)v26);
        ReleaseSRWLockShared(v12);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v26);
      }
      v9 = v25;
    }
    else
    {
      v28 = 1;
    }
    SRWLock = v23;
    v23 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v23);
  }
  Ptr = (int *)v9[104].Ptr;
  if ( Ptr )
  {
    v14 = *Ptr;
    v15 = 0;
    if ( v14 > 0 )
    {
      while ( 1 )
      {
        if ( *v10 )
        {
LABEL_20:
          v8 = (const WCHAR *)a2;
          break;
        }
        v16 = (char *)DPA_GetPtr((HDPA)v25[104].Ptr, v15);
        v17 = v16 + 520;
        if ( (unsigned int)PathIsEqualOrSubFolder(v16 + 520, a2) )
        {
          if ( (unsigned int)PathIsEqualOrSubFolder(a2, v16) )
          {
            v18 = *((_QWORD *)v16 + 130);
            *a6 = v18;
            _InterlockedIncrement((volatile signed __int32 *)(v18 + 48));
            StringCchCopyW(a4, 260LL, v17);
            v11 = 0;
            if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
              ++*((_DWORD *)v16 + 262);
          }
          else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl)
                 || *(_WORD *)a4
                 || GetVolumePathNameW((LPCWSTR)a2, (LPWSTR)a4, 0x104u)
                 || ResultFromKnownLastError() >= 0 )
          {
            v20 = StrCmpIW((PCWSTR)a4, (PCWSTR)v17);
            v10 = a6;
            if ( !v20 )
            {
              v21 = *((_QWORD *)v16 + 130);
              *a6 = v21;
              _InterlockedIncrement((volatile signed __int32 *)(v21 + 48));
              if ( v24 == 1
                && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
              {
                StringCchCopyW(v16, 260LL, a2);
              }
              v11 = 0;
            }
            goto LABEL_19;
          }
        }
        v10 = a6;
LABEL_19:
        if ( ++v15 >= v14 )
          goto LABEL_20;
      }
    }
  }
  std::_Optional_destruct_base<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>,0>::~_Optional_destruct_base<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>,0>((__int64)&SRWLock);
  if ( !*(_WORD *)a4 && !GetVolumePathNameW(v8, (LPWSTR)a4, 0x104u) )
    return (unsigned int)ResultFromKnownLastError();
  return v11;
}
