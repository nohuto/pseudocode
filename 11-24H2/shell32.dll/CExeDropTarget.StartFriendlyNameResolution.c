/*
 * XREFs of ?StartFriendlyNameResolution@CExeDropTarget@@AEAAXPEBG@Z
 * Callers:
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z
 *     ?Load@CExeDropTarget@@UEAAJPEBGK@Z
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Release@CExeDropTarget@@UEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e41615026592dc0c7b84e1c09d13641f___
 */

// Hidden C++ exception states: #wind=3
void __fastcall CExeDropTarget::StartFriendlyNameResolution(CExeDropTarget *this, char *a2)
{
  int v4; // r15d
  void *v5; // rbx
  int (__fastcall *v6)(void *, __int64, _QWORD, void **); // rdi
  void **v7; // rax
  int v8; // r10d
  char *v9; // rcx
  unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v13; // [rsp+38h] [rbp-C8h] BYREF
  void *v14[2]; // [rsp+40h] [rbp-C0h] BYREF
  CExeDropTarget *v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h]
  char v17; // [rsp+5Ch] [rbp-A4h] BYREF
  char v18[528]; // [rsp+270h] [rbp+170h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ExeDropTarget_AsyncFriendlyName_61501351>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)this + 72);
  if ( a2 && StrCmpIW((PCWSTR)this + 22, (PCWSTR)a2) )
  {
    StringCchCopyW((char *)this + 44, 260LL, a2);
    *((_DWORD *)this + 146) = 0;
    *((_WORD *)this + 294) = 0;
    ++*((_DWORD *)this + 277);
  }
  else if ( *((_DWORD *)this + 146) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
    return;
  }
  *((_DWORD *)this + 146) = 1;
  v4 = *((_DWORD *)this + 277);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
  v14[0] = 0LL;
  if ( (int)AssocElemCreateForClass(
              &CLSID_AssocApplicationElement,
              (const unsigned __int16 *)this + 22,
              &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
              v14) >= 0 )
  {
    v13 = 0LL;
    v5 = v14[0];
    v6 = *(int (__fastcall **)(void *, __int64, _QWORD, void **))(*(_QWORD *)v14[0] + 24LL);
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v13);
    if ( v6(v5, 33619999LL, 0LL, v7) >= 0 )
    {
      wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)this + 72);
      if ( *((_DWORD *)this + 277) == v4 )
      {
        if ( *v13 )
        {
          StringCchCopyW((char *)this + 588, 260LL, (char *)v13);
          v8 = 2;
        }
        else
        {
          v8 = 3;
        }
        *((_DWORD *)this + 146) = v8;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v13);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)v14);
      return;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v13);
  }
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)v14);
  StringCchCopyW(v18, 260LL, (char *)this + 44);
  if ( this )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 8);
  }
  v15 = this;
  v16 = v4;
  v9 = &v17;
  v10 = (unsigned __int16 *)v18;
  v11 = 4LL;
  do
  {
    *(_OWORD *)v9 = *(_OWORD *)v10;
    *((_OWORD *)v9 + 1) = *((_OWORD *)v10 + 1);
    *((_OWORD *)v9 + 2) = *((_OWORD *)v10 + 2);
    *((_OWORD *)v9 + 3) = *((_OWORD *)v10 + 3);
    *((_OWORD *)v9 + 4) = *((_OWORD *)v10 + 4);
    *((_OWORD *)v9 + 5) = *((_OWORD *)v10 + 5);
    *((_OWORD *)v9 + 6) = *((_OWORD *)v10 + 6);
    v9 += 128;
    *((_OWORD *)v9 - 1) = *((_OWORD *)v10 + 7);
    v10 += 64;
    --v11;
  }
  while ( v11 );
  *(_QWORD *)v9 = *(_QWORD *)v10;
  if ( (int)Windows::Internal::ComTaskPool::QueueTask__lambda_e41615026592dc0c7b84e1c09d13641f___(
              (__int64)v9,
              (__int64)&v15) < 0 )
  {
    wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)this + 72);
    *((_DWORD *)this + 146) = 3;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v12);
  }
  if ( v15 )
  {
    CExeDropTarget::Release(v15);
  }
}
