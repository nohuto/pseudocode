/*
 * XREFs of RefreshPackageInfo @ 0x180155040
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800026B4 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180005384 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x180006AC4 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180006B4C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180009434 (-Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000A614 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x1800488E8 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180048B20 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180048CD8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     GetCurrentPackageFullName @ 0x180048F60 (GetCurrentPackageFullName.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800662B8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180096C44 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800A02B0 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800CFB60 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z @ 0x1800F4A40 (-LogDMRRefreshPackageInfoFailed@DependencyMiniRepository@ARI@@YAXPEBGJ0@Z.c)
 *     ?IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z @ 0x1801513E4 (-IsPackageInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA_NPEBG@Z.c)
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ @ 0x180151C58 (-Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall RefreshPackageInfo(LPCWCH lpString2)
{
  unsigned __int16 **v3; // r9
  unsigned int v4; // edi
  int v5; // eax
  WCHAR *v6; // rcx
  WCHAR *v7; // rbx
  signed int v8; // eax
  struct ARI::DependencyMiniRepository::_HEADER *v9; // r15
  int v10; // eax
  ARI::DependencyMiniRepository *v11; // rcx
  ARI::ProcessPackageGraphEntry *v12; // rax
  struct ARI::ProcessPackageGraphEntry *v13; // rax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v14; // rsi
  const unsigned __int16 *v15; // rdx
  int DependencyMiniRepository; // eax
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **v17; // rcx
  signed __int32 v18; // esi
  int updated; // eax
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r9
  const char *v22; // rax
  unsigned __int16 *v23; // [rsp+28h] [rbp-D8h]
  void *v24; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v25[4]; // [rsp+48h] [rbp-B8h] BYREF
  UINT32 packageFullNameLength[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct ARI::DependencyMiniRepository::_HEADER *Src; // [rsp+58h] [rbp-A8h] BYREF
  _RTL_SRWLOCK *v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR packageFullName[128]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  if ( !ARI::Globals::packageId )
    return 2147958100LL;
  if ( lpString2 )
  {
    wil::AcquireSRWLockShared((_RTL_SRWLOCK **)v25, &ARI::Globals::s_packageInfoLock);
    if ( ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(
           *((ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)ARI::Globals::ppg + 13),
           lpString2) )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)v25);
      return 0LL;
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((_RTL_SRWLOCK **)v25);
  }
  packageFullNameLength[0] = 128;
  GetCurrentPackageFullName(packageFullNameLength, packageFullName);
  wil::AcquireSRWLockExclusive(v28, &ARI::Globals::s_packageInfoLock);
  if ( *((_QWORD *)ARI::Globals::ppg + 1) )
  {
    v4 = 50;
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      489LL,
      (__int64)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x32,
      (unsigned __int64)"RefreshPackageInfo() not supported if Dynamic Dependencies are in the package graph",
      (const char *)v23);
  }
  else
  {
    *(_QWORD *)packageFullNameLength = 0LL;
    v5 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           0LL,
           packageFullName,
           (unsigned __int16 *)packageFullNameLength,
           v3);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v7 = *(WCHAR **)packageFullNameLength;
      *(_QWORD *)v25 = 0LL;
      Src = 0LL;
      v24 = (void *)-1LL;
      v8 = ARI::DependencyMiniRepository::Open(*(WCHAR **)packageFullNameLength, v25, (unsigned __int16 **)&Src, &v24);
      v4 = v8;
      if ( v8 >= 0 )
      {
        v9 = Src;
        v10 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, *(unsigned __int64 *)v25);
        v4 = v10;
        if ( v10 >= 0 )
        {
          v12 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xD0uLL);
          if ( !v12
            || (v13 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v12),
                (v14 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH **)v13) == 0LL) )
          {
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v24);
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
            v4 = -2147024882;
            goto LABEL_36;
          }
          v15 = L"<PEB>";
          if ( v7 )
            v15 = v7;
          DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(v9, v15, v13);
          v4 = DependencyMiniRepository;
          if ( DependencyMiniRepository >= 0 )
          {
            if ( !ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::IsPackageInGraph(v14[13], lpString2) )
            {
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v14);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v24);
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
              v4 = -2147009196;
              goto LABEL_36;
            }
            ARI::ProcessPackageGraphEntry::Free((PVOID *)ARI::Globals::ppg);
            ARI::Globals::ppg = (struct ARI::ProcessPackageGraphEntry *)v14;
            ARI::Globals::ppgStatic = (ReservedForLocalUse *)v14;
            v18 = _InterlockedIncrement((volatile signed __int32 *)&ARI::Globals::s_generationId);
            updated = ARI::Globals::UpdateLoaderAlternatePath();
            v4 = updated;
            if ( updated >= 0 )
            {
              if ( (unsigned int)dword_1803ADCD8 > 4 )
              {
                Src = (struct ARI::DependencyMiniRepository::_HEADER *)0x1000000;
                v22 = L"<null>";
                packageFullNameLength[0] = v18;
                if ( lpString2 )
                  v22 = (const char *)lpString2;
                *(_QWORD *)v25 = v22;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                  (__int64)&dword_1803ADCD8,
                  (__int64)&unk_18036BB5F,
                  (__int64)v20,
                  (__int64)v21,
                  (const WCHAR **)v25,
                  (__int64)packageFullNameLength,
                  (__int64)&Src);
              }
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v24);
              AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
              v4 = 0;
              goto LABEL_36;
            }
            ARI::DependencyMiniRepository::LogDMRRefreshPackageInfoFailed(
              (ARI::DependencyMiniRepository *)v7,
              (const unsigned __int16 *)(unsigned int)updated,
              v20,
              v21);
            v17 = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1FF,
              (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
              (const char *)(unsigned int)DependencyMiniRepository);
            v17 = v14;
          }
          AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v17);
        }
        else
        {
          v11 = (ARI::DependencyMiniRepository *)L"<PEB>";
          if ( v7 )
            v11 = (ARI::DependencyMiniRepository *)v7;
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            v11,
            (const unsigned __int16 *)(unsigned int)v10,
            *(int *)v25,
            0LL,
            0x38495241u,
            (unsigned __int16 *)v9);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1F3,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v8);
      }
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v24);
      v6 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1EF,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)v5);
      v6 = *(WCHAR **)packageFullNameLength;
    }
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v6);
  }
LABEL_36:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v28);
  return v4;
}
