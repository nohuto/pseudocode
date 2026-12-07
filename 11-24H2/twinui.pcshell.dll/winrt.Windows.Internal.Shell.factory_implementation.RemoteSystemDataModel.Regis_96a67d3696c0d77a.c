/*
 * XREFs of ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHIPEAX@Z
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXIAEBUUri@Foundation@56@@Z
 *     ?RestoreRemoteSystemsDataAndNotifyOnRemote@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@AEBV?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@Z
 * Callees:
 *     ??$?RURemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@URemoteDesktopStateChangedEventArgs@2345@@?$event@U?$EventHandler@URemoteDesktopStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBURemoteSessionWindowManager@implementation@Shell@Internal@Windows@1@AEBURemoteDesktopStateChangedEventArgs@4561@@Z
 *     ??$make_shared@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@AEAIAEAUhstring@6@U76@AEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_N@std@@YA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@0@AEAIAEAUhstring@winrt@@$$QEAU23@0AEA_N33333@Z
 *     ??$RemoteDesktopProcessRegistered@AEAIIPEBGPEBG@CloudPCTelemetryCore@@SAXAEAI$$QEAI$$QEAPEBG2@Z
 *     ??0?$heap_implements@UProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@@impl@winrt@@QEAA@AEBUhstring@2@AEBIAEB_N@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CorrelationId@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 *     ?GetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@AEBU76@@Z
 *     ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 *     ?GetProcessData@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@I@Z
 *     ?IsCapabilitySupported@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBW4LocalCapabilities@3456@@Z
 *     ?IsCapabilitySupported@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@QEBA_NAEBW4LocalCapabilities@3456@@Z
 *     ?RemoteDesktopId@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SaveProcessData@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?SetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@0@Z
 *     ?SetIsImmersiveRemoteSession@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RegisterRemoteDesktopProcess(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        unsigned int a2,
        const struct winrt::Windows::Foundation::Uri *a3,
        char a4)
{
  unsigned int v6; // edi
  __int64 v8; // rcx
  signed int v9; // eax
  char v10; // bl
  struct winrt::hstring *v11; // rbx
  volatile signed __int32 *v12; // rdx
  unsigned int *v13; // r14
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  bool *v21; // r15
  __int64 v22; // r8
  __int64 v23; // r9
  bool *v24; // r13
  __int64 v25; // r8
  __int64 v26; // r9
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v27; // r15
  volatile signed __int32 **v28; // rax
  volatile signed __int32 *v29; // rdx
  winrt::hstring *v30; // rax
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rcx
  signed int v43; // eax
  winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper *v44; // rdi
  winrt::hstring *CorrelationId; // rax
  unsigned int **v46; // rax
  winrt::hstring *v47; // rax
  int v48; // eax
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rax
  char v52[8]; // [rsp+60h] [rbp-29h] BYREF
  volatile signed __int32 *v53; // [rsp+68h] [rbp-21h] BYREF
  const WCHAR *v54; // [rsp+70h] [rbp-19h] BYREF
  struct winrt::hstring *v55; // [rsp+78h] [rbp-11h] BYREF
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v56; // [rsp+80h] [rbp-9h] BYREF
  std::_Ref_count_base *v57[2]; // [rsp+88h] [rbp-1h]
  RTL_SRWLOCK *v58; // [rsp+98h] [rbp+Fh] BYREF
  const WCHAR *v59[8]; // [rsp+A0h] [rbp+17h] BYREF
  volatile signed __int32 *v60; // [rsp+F0h] [rbp+67h] BYREF
  unsigned int v61; // [rsp+F8h] [rbp+6Fh] BYREF

  v61 = a2;
  v6 = a2;
  winrt::hstring::hstring((winrt::hstring *)&v53, (const struct winrt::hstring *)&c_hostSystemId);
  winrt::Windows::Internal::Shell::implementation::LaunchUriData::GetForLaunchUri(
    (volatile signed __int32 **)&v55,
    (__int64 *)a3);
  v52[0] = 0;
  wil::AcquireSRWLockExclusive(&v58, (RTL_SRWLOCK *)this + 16);
  LOBYTE(v60) = 0;
  v8 = *((_QWORD *)this + 32);
  LODWORD(v56) = 0;
  *(_OWORD *)v57 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, volatile signed __int32 **))(*(_QWORD *)v8 + 64LL))(v8, v6, &v60);
  winrt::check_hresult((signed int *)&v54, v9, (unsigned int *)&v56);
  v10 = 0;
  if ( (_BYTE)v60 )
  {
    v13 = (unsigned int *)((char *)this + 48);
    goto LABEL_23;
  }
  v11 = v55;
  if ( v55 )
  {
    winrt::hstring::hstring((winrt::hstring *)&v60, v55);
    v12 = v60;
    v60 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(&v53, v12);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v60);
    v13 = (unsigned int *)((char *)this + 48);
    *((_DWORD *)this + 12) = *((_DWORD *)v11 + 4);
    winrt::hstring::hstring((winrt::hstring *)&v60, (struct winrt::hstring *)((char *)v11 + 8));
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetCorrelationId(
      this,
      (const struct winrt::hstring *)&v53,
      (const struct winrt::hstring *)&v60);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v60);
    *((_BYTE *)this + 264) = *((_BYTE *)v11 + 24);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
      1u,
      3u,
      v14);
    LODWORD(v60) = 1;
    *((_BYTE *)this + 265) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                               v11,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v60,
                               v15,
                               v16);
    LODWORD(v60) = 2;
    *((_BYTE *)this + 266) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                               v11,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v60,
                               v17,
                               v18);
    LODWORD(v60) = 4;
    *((_BYTE *)this + 267) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                               v11,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v60,
                               v19,
                               v20);
    LODWORD(v60) = 3;
    v21 = (bool *)this + 268;
    *((_BYTE *)this + 268) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                               v11,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v60,
                               v22,
                               v23);
    LODWORD(v60) = 5;
    v24 = (bool *)this + 269;
    *((_BYTE *)this + 269) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                               v11,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v60,
                               v25,
                               v26);
    goto LABEL_12;
  }
  if ( !a4 )
  {
    v24 = (bool *)this + 269;
    v21 = (bool *)this + 268;
    v13 = (unsigned int *)((char *)this + 48);
LABEL_18:
    v44 = (winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper *)*((_QWORD *)this + 4);
    CorrelationId = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetCorrelationId(
                      (RTL_SRWLOCK *)this,
                      (winrt::hstring *)&v60,
                      (__int64 *)&v53);
    v46 = (unsigned int **)std::make_shared<winrt::Windows::Internal::Shell::implementation::HostProcessData,unsigned int &,winrt::hstring &,winrt::hstring,unsigned int &,bool &,bool &,bool &,bool &,bool &,bool &>(
                             v59,
                             &v61,
                             (const struct winrt::hstring *)&v53,
                             CorrelationId,
                             v13,
                             (bool *)this + 264,
                             (bool *)this + 265,
                             (bool *)this + 266,
                             (bool *)this + 267,
                             v21,
                             v24);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::SaveProcessData(v44, v46);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v60);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
      1u,
      3u);
    v54 = winrt::hstring::c_str((winrt::hstring *)&v53);
    v47 = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetCorrelationId(
            (RTL_SRWLOCK *)this,
            (winrt::hstring *)&v56,
            (__int64 *)&v53);
    v59[0] = winrt::hstring::c_str(v47);
    if ( v11 )
    {
      v48 = *((_DWORD *)v11 + 5);
    }
    else
    {
      v48 = 0;
    }
    LODWORD(v60) = v48;
    CloudPCTelemetryCore::RemoteDesktopProcessRegistered<unsigned int &,unsigned int,unsigned short const *,unsigned short const *>(
      (int *)v13,
      (int *)&v60,
      v59,
      &v54);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v56);
    v6 = v61;
    goto LABEL_10;
  }
  winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetProcessData(
    *((RTL_SRWLOCK **)this + 4),
    &v56,
    v6);
  v27 = v56;
  if ( v56 )
  {
    v28 = (volatile signed __int32 **)winrt::Windows::Internal::Shell::implementation::HostProcessData::RemoteDesktopId(
                                        (__int64)v56,
                                        (winrt::hstring *)&v60);
    if ( &v53 != v28 )
    {
      v29 = *v28;
      *v28 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach(&v53, v29);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v60);
    v13 = (unsigned int *)((char *)this + 48);
    *((_DWORD *)this + 12) = *((_DWORD *)v27 + 6);
    v30 = winrt::Windows::Internal::Shell::implementation::HostProcessData::CorrelationId(
            (__int64)v27,
            (winrt::hstring *)&v60);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetCorrelationId(
      this,
      (const struct winrt::hstring *)&v53,
      v30);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v60);
    *((_BYTE *)this + 264) = *((_BYTE *)v27 + 28);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
      1u,
      3u,
      v31);
    LODWORD(v60) = 1;
    *((_BYTE *)this + 265) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                               v27,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v60,
                               v32,
                               v33);
    LODWORD(v60) = 2;
    *((_BYTE *)this + 266) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                               v27,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v60,
                               v34,
                               v35);
    LODWORD(v60) = 4;
    *((_BYTE *)this + 267) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                               v27,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v60,
                               v36,
                               v37);
    LODWORD(v60) = 3;
    *((_BYTE *)this + 268) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                               v27,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v60,
                               v38,
                               v39);
    LODWORD(v60) = 5;
    v24 = (bool *)this + 269;
    *((_BYTE *)this + 269) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                               v27,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v60,
                               v40,
                               v41);
    if ( v57[0] )
    {
      std::_Ref_count_base::_Decref(v57[0]);
      goto LABEL_10;
    }
    v21 = (bool *)this + 268;
LABEL_12:
    if ( !a4 )
    {
      goto LABEL_18;
    }
LABEL_10:
    LOBYTE(v60) = 0;
    v42 = *((_QWORD *)this + 32);
    LODWORD(v56) = 0;
    *(_OWORD *)v57 = 0LL;
    v43 = (*(__int64 (__fastcall **)(__int64, _QWORD, volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v42 + 80LL))(
            v42,
            v6,
            v53,
            &v60);
    winrt::check_hresult((signed int *)&v54, v43, (unsigned int *)&v56);
    v52[0] = 1;
    v10 = 1;
LABEL_23:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v58);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetIsImmersiveRemoteSession(
      this,
      1u,
      v49,
      v50);
    if ( v10 && !*v13 )
    {
      v60 = (volatile signed __int32 *)operator new(40LL);
      v51 = winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs>::heap_implements<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs>(
              (__int64)v60,
              (__int64)&v53,
              &v61,
              v52);
      v60 = (volatile signed __int32 *)((v51 + 16) & -(__int64)(v51 != 0));
      winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager,winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs>(
        (RTL_SRWLOCK *)this + 34,
        (__int64)this,
        (__int64 *)&v60);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v60);
    }
    goto LABEL_26;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( v57[0] )
  {
    std::_Ref_count_base::_Decref(v57[0]);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v58);
LABEL_26:
  std::unique_ptr<winrt::Windows::Internal::Shell::implementation::LaunchUriData>::~unique_ptr<winrt::Windows::Internal::Shell::implementation::LaunchUriData>((volatile signed __int32 ***)&v55);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
}
