/*
 * XREFs of RemovePackageDependency @ 0x18011EBF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@434AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800025A0 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U1@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWrit.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180006630 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800A02B0 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800F2A2C (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800F4A40 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z @ 0x180113918 (-Remove@ProcessPackageGraphEntry@ARI@@SAJAEAPEAV12@PEAV12@1@Z.c)
 */

__int64 __fastcall RemovePackageDependency(__int64 a1)
{
  unsigned int v2; // ebx
  const char *v3; // r9
  struct ARI::ProcessPackageGraphEntry *v4; // rbx
  struct ARI::ProcessPackageGraphEntry **v5; // rsi
  const char *v7; // r9
  ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *v8; // rcx
  int v9; // r13d
  char *FullName; // rax
  struct ARI::ProcessPackageGraphEntry **v11; // rcx
  int v12; // edi
  const WCHAR *v13; // r15
  const char *v14; // rax
  const wchar_t *v15; // rdx
  __int64 v16; // rdx
  const wchar_t *v17; // rdx
  const WCHAR *v18; // rbx
  signed __int32 v19; // r12d
  char *v20; // rdi
  const wchar_t *v21; // r14
  char *v22; // rsi
  unsigned int updated; // eax
  int v24; // eax
  __int64 v25; // rcx
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *v27; // r9
  int v28; // esi
  const WCHAR *v29; // rax
  const wchar_t *v30; // [rsp+30h] [rbp-39h]
  char *v31; // [rsp+50h] [rbp-19h] BYREF
  _RTL_SRWLOCK *v32; // [rsp+58h] [rbp-11h] BYREF
  __int64 v33; // [rsp+60h] [rbp-9h] BYREF
  const WCHAR *v34; // [rsp+68h] [rbp-1h] BYREF
  const WCHAR *v35; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v37; // [rsp+D0h] [rbp+67h] BYREF
  signed __int32 v38; // [rsp+D8h] [rbp+6Fh] BYREF
  int v39; // [rsp+E0h] [rbp+77h] BYREF
  const WCHAR *v40; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( a1 )
  {
    wil::AcquireSRWLockExclusive(&v32, &ARI::Globals::s_packageInfoLock);
    v4 = ARI::Globals::ppg;
    v5 = 0LL;
    while ( 1 )
    {
      if ( !v4 )
      {
        v2 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30C,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)0x80070490LL);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v32);
        return v2;
      }
      if ( *((_QWORD *)v4 + 4) == a1 )
        break;
      v5 = (struct ARI::ProcessPackageGraphEntry **)v4;
      v4 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v4 + 1);
    }
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v31,
      *((char **)v4 + 25),
      0xFFFFFFFFFFFFFFFFuLL,
      v3);
    v8 = (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)*((_QWORD *)v4 + 12);
    v9 = *((_DWORD *)v4 + 5);
    v37 = *((_DWORD *)v4 + 4);
    if ( v8 )
      FullName = (char *)ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(v8);
    else
      FullName = 0LL;
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v40,
      FullName,
      0xFFFFFFFFFFFFFFFFuLL,
      v7);
    v12 = SRRemovePackageDependency(a1);
    if ( v12 >= 0 )
    {
      v13 = L"<alloc-error>";
      v12 = ARI::ProcessPackageGraphEntry::Remove(v11, v4, v5);
      if ( v12 >= 0 )
      {
        v18 = v40;
        v19 = _InterlockedIncrement((volatile signed __int32 *)&ARI::Globals::s_generationId);
        v20 = v31;
        v21 = L"<alloc-error>";
        v22 = (char *)L"<alloc-error>";
        if ( v40 )
          v21 = v40;
        if ( v31 )
          v22 = v31;
        updated = ARI::Globals::UpdateLoaderAlternatePath();
        v24 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x327,
                (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                (const char *)updated,
                (unsigned __int64)"Remove.Loader: PackageDependencyId:%ls PackageFullName:%ls",
                v22,
                v21);
        v28 = v24;
        if ( v24 >= 0 )
        {
          if ( (unsigned int)dword_1803ADCD8 > 4 )
          {
            v33 = 0x1000000LL;
            v29 = L"<alloc-error>";
            v38 = v19;
            if ( v18 )
              v29 = v18;
            v39 = v9;
            v34 = v29;
            if ( v20 )
              v13 = (const WCHAR *)v20;
            v35 = v13;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
              v25,
              (__int64)&unk_18036BA62,
              (__int64)v26,
              (__int64)v27,
              &v35,
              (__int64)&v39,
              (__int64)&v37,
              &v34,
              (__int64)&v38,
              (__int64)&v33);
          }
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v40);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v31);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v32);
          return 0LL;
        }
        ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
          (ARI::DependencyMiniRepository *)L"<PEB>",
          (const unsigned __int16 *)(unsigned int)v24,
          v26,
          v27);
        v12 = v28;
LABEL_29:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v40);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v31);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v32);
        return (unsigned int)v12;
      }
      v14 = "Remove.PackageGraph: PackageDependencyId:%ls PackageFullName:%ls";
      v17 = L"<alloc-error>";
      if ( v40 )
        v17 = v40;
      v30 = v17;
      v16 = 798LL;
    }
    else
    {
      v13 = L"<alloc-error>";
      v14 = "Remove.Bookkeeping: PackageDependencyId:%ls PackageFullName:%ls";
      v15 = L"<alloc-error>";
      if ( v40 )
        v15 = v40;
      v30 = v15;
      v16 = 792LL;
    }
    if ( v31 )
      v13 = (const WCHAR *)v31;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v16,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v12,
      (__int64)v14,
      (const char *)v13,
      v30);
    goto LABEL_29;
  }
  v2 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x305,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)0x80070057LL);
  return v2;
}
