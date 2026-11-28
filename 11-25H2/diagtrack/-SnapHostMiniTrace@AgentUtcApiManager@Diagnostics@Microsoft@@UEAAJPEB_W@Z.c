/*
 * XREFs of ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180252720
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013384 (-IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x18001A2FC (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001B970 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x18002F708 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800471EC (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006ADC8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x18006BEF0 (-RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B86CC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800BC4D8 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015EF40 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ @ 0x1801758F4 (-GetAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgent@23@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180188280 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180188280.c)
 *     ?GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180190D40 (-GetRpcImpersonationToken@ApiServer@Diagnostics@Microsoft@@IEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180223DC4 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 *     ??$_Construct_in_place@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YAXAEAUEscalationDataRequest@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180251888 (--$_Construct_in_place@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$cha.c)
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x18025381C (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 *     ?UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180258948 (-UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x180285B60 (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace(
        Microsoft::Diagnostics::AgentUtcApiManager *this,
        const wchar_t *a2,
        __int64 a3,
        const char *a4)
{
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  _QWORD *v9; // r8
  int appended; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int v15; // ebx
  char *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // rax
  __int64 v21; // r10
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  struct Microsoft::Diagnostics::Agent *Agent; // rbx
  int v26; // eax
  __int64 v27; // rdx
  unsigned int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // r8
  const char *v31; // r9
  struct Microsoft::Diagnostics::Agent *v32; // rax
  int v33; // eax
  unsigned int v34; // ebx
  __int64 v35; // rdx
  __int64 v36; // r8
  const char *v37; // r9
  struct Microsoft::Diagnostics::Agent *v38; // rax
  void **v39; // rax
  void *v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r8
  const char *v44; // r9
  struct Microsoft::Diagnostics::Agent *v45; // rax
  int v46; // ebx
  __int64 v47; // rdx
  __int64 v48; // r8
  const char *v49; // r9
  struct Microsoft::Diagnostics::Agent *v50; // rax
  int RpcImpersonationToken; // eax
  __int64 v52; // rdx
  __int64 v53; // r8
  const char *v54; // r9
  unsigned int v55; // ebx
  __int64 v56; // rdx
  __int64 v57; // r8
  const char *v58; // r9
  struct Microsoft::Diagnostics::Agent *v59; // rax
  _QWORD *v60; // r9
  __int64 v61; // rdx
  __int64 v62; // r8
  const char *v63; // r9
  Microsoft::Diagnostics::UserManager *v64; // r9
  __int64 UserContextForSid; // rbx
  int v66; // eax
  unsigned int v67; // ebx
  __int64 v68; // rdx
  __int64 v69; // r8
  const char *v70; // r9
  struct Microsoft::Diagnostics::Agent *v71; // rax
  __int64 v72; // rax
  int v73; // eax
  unsigned int v74; // ebx
  __int64 v75; // rdx
  __int64 v76; // r8
  const char *v77; // r9
  struct Microsoft::Diagnostics::Agent *v78; // rax
  __int64 v79; // rdx
  __int64 v80; // r8
  const char *v81; // r9
  struct Microsoft::Diagnostics::Agent *v82; // rax
  __m128i v83; // [rsp+40h] [rbp-238h] BYREF
  char Src; // [rsp+50h] [rbp-228h] BYREF
  char v85; // [rsp+51h] [rbp-227h] BYREF
  int v86; // [rsp+52h] [rbp-226h] BYREF
  void *v87; // [rsp+58h] [rbp-220h] BYREF
  __int128 v88; // [rsp+60h] [rbp-218h] BYREF
  void *lpMem; // [rsp+70h] [rbp-208h] BYREF
  __int64 v90; // [rsp+78h] [rbp-200h]
  char v91; // [rsp+80h] [rbp-1F8h]
  int v92[4]; // [rsp+90h] [rbp-1E8h] BYREF
  __m128i v93; // [rsp+A0h] [rbp-1D8h]
  __int128 v94; // [rsp+B0h] [rbp-1C8h] BYREF
  __int128 v95; // [rsp+C0h] [rbp-1B8h] BYREF
  _QWORD v96[2]; // [rsp+D0h] [rbp-1A8h] BYREF
  __int128 v97; // [rsp+E0h] [rbp-198h]
  __int64 v98[2]; // [rsp+F0h] [rbp-188h] BYREF
  __int128 v99; // [rsp+100h] [rbp-178h]
  __int64 v100[3]; // [rsp+110h] [rbp-168h] BYREF
  char v101; // [rsp+128h] [rbp-150h]
  __int128 v102; // [rsp+150h] [rbp-128h] BYREF
  GUID pguid; // [rsp+190h] [rbp-E8h] BYREF
  _QWORD v104[4]; // [rsp+1A0h] [rbp-D8h] BYREF
  _BYTE v105[32]; // [rsp+1C0h] [rbp-B8h] BYREF
  _BYTE v106[32]; // [rsp+1E0h] [rbp-98h] BYREF
  int v107[4]; // [rsp+200h] [rbp-78h] BYREF
  __int64 v108; // [rsp+210h] [rbp-68h]
  __int64 v109; // [rsp+218h] [rbp-60h]
  _BYTE v110[32]; // [rsp+220h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( a2 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180473080, 0LL, 0LL) )
    {
      if ( *((_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAgent(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        (__int64)a2,
                        a3,
                        a4)
           + 96) )
      {
        pguid = GUID_NULL;
        v7 = CoCreateGuid(&pguid);
        v8 = v7;
        if ( v7 >= 0 )
        {
          Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v104);
          v9 = (_QWORD *)Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v110, (__int64)&pguid, 0);
          std::operator+<wchar_t>((__int64)v105, (char *)L"hostminitrace_", v9);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v110);
          v88 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v105);
          appended = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v104, &v88);
          v11 = appended;
          if ( appended >= 0 )
          {
            v88 = *(_OWORD *)&off_18039AD20;
            v94 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v104);
            v12 = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(&v94, 0, &v88);
            v13 = v12;
            if ( v12 >= 0 )
            {
              *(_QWORD *)&v95 = v104;
              BYTE8(v95) = 1;
              std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v106, (__int64)v104);
              v94 = *(_OWORD *)&off_1803810A0;
              v14 = Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v106, &v94);
              v15 = v14;
              if ( v14 >= 0 )
              {
                v16 = (char *)operator new(0x58uLL);
                *(_QWORD *)&v88 = v16;
                *(_OWORD *)v16 = 0LL;
                *((_DWORD *)v16 + 2) = 1;
                *((_DWORD *)v16 + 3) = 1;
                *(_QWORD *)v16 = &std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationDataRequest>::`vftable';
                std::_Construct_in_place<Microsoft::Diagnostics::EscalationDataRequest,std::wstring &>(
                  (__int64)(v16 + 16),
                  (__int64)v106);
                v96[0] = v16 + 16;
                v96[1] = v16;
                Microsoft::Diagnostics::LifetimeManager::GetAgent(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v17,
                  v18,
                  v19);
                std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
                  v92,
                  v96);
                v94 = *(_OWORD *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
                if ( Microsoft::Diagnostics::IAgentIoReceiver::RegisterEscalationDataRequest(
                       v21,
                       (__int64)&pguid,
                       &v94,
                       v20) )
                {
                  v100[2] = (__int64)&pguid;
                  v101 = 1;
                  lpMem = 0LL;
                  v90 = 0LL;
                  v91 = 1;
                  Src = 2;
                  v98[0] = (__int64)L"tslty";
                  v98[1] = 5LL;
                  *(_QWORD *)&v97 = &lpMem;
                  DWORD2(v97) = 0;
                  *(_OWORD *)v92 = v97;
                  JsonBuilder::AddValue((signed __int64 *)&lpMem, &v102, 0, (__int64)v92, (char **)v98, 0xF6u, 1u, &Src);
                  v100[0] = (__int64)L"trid";
                  v100[1] = 4LL;
                  *(_QWORD *)&v99 = &lpMem;
                  DWORD2(v99) = 0;
                  *(_OWORD *)v92 = v99;
                  JsonBuilder::AddValue(
                    (signed __int64 *)&lpMem,
                    v107,
                    0,
                    (__int64)v92,
                    (char **)v100,
                    0xFBu,
                    0x10u,
                    (char *)&pguid);
                  Agent = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v22,
                            v23,
                            v24);
                  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
                    &v83,
                    (__int64)lpMem,
                    4LL * (unsigned int)v90);
                  v26 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)Agent, 13, (__int128 *)v83.m128i_i8);
                  v28 = v26;
                  if ( v26 >= 0 )
                  {
                    LOBYTE(v27) = 13;
                    v33 = Microsoft::Diagnostics::AgentUtcApiManager::WaitForHostEvent(this, v27);
                    v34 = v33;
                    if ( v33 >= 0 )
                    {
                      v39 = (void **)*((_QWORD *)v16 + 6);
                      if ( v39 )
                        v40 = *v39;
                      else
                        v40 = 0LL;
                      if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v40, 0xEA60u) )
                      {
                        v46 = *((_DWORD *)v16 + 16);
                        if ( v46 >= 0 )
                        {
                          v87 = 0LL;
                          *(_OWORD *)v107 = 0LL;
                          v108 = 0LL;
                          v109 = 7LL;
                          LOWORD(v107[0]) = 0;
                          *(_QWORD *)&v88 = 0LL;
                          RpcImpersonationToken = Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken(
                                                    v41,
                                                    (void **)&v88,
                                                    (__int64)v107);
                          v55 = RpcImpersonationToken;
                          if ( RpcImpersonationToken >= 0 )
                          {
                            Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v52,
                              v53,
                              v54);
                            v83 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v107);
                            if ( Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(v60, &v83)
                              && (Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v61,
                                    v62,
                                    v63),
                                  v83 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v107),
                                  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                                                        v64,
                                                        (__int128 *)v83.m128i_i8),
                                  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
                                    &v87,
                                    0LL),
                                  v66 = UMgrQueryUserToken(UserContextForSid, &v87),
                                  v67 = v66,
                                  v66 < 0) )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0x55,
                                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                                (const char *)(unsigned int)v66);
                              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v88);
                              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
                              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v87);
                              JsonInternal::PodVectorBase::Deallocate(lpMem);
                              v71 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                      v68,
                                      v69,
                                      v70);
                              v83 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
                              Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(
                                v71,
                                &pguid,
                                &v83);
                              std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
                              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
                              v83 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v104);
                              Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v83);
                              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
                              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
                              return v67;
                            }
                            else
                            {
                              wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v88);
                              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
                              LOWORD(v86) = 0;
                              v85 = 0;
                              v93.m128i_i64[0] = (__int64)a2;
                              v72 = -1LL;
                              do
                                ++v72;
                              while ( a2[v72] );
                              v93.m128i_i64[1] = v72;
                              v83 = v93;
                              *(_OWORD *)v92 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v104);
                              v73 = Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory(
                                      (unsigned int)v92,
                                      (unsigned int)&v83,
                                      (unsigned int)&v87,
                                      (unsigned int)&v86 + 1,
                                      (__int64)&v86,
                                      (__int64)&v85);
                              v74 = v73;
                              if ( v73 >= 0 )
                              {
                                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v87);
                                JsonInternal::PodVectorBase::Deallocate(lpMem);
                                v82 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                        v79,
                                        v80,
                                        v81);
                                v83 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
                                Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(
                                  v82,
                                  &pguid,
                                  &v83);
                                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
                                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
                                v83 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v104);
                                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v83);
                                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
                                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
                                return 0LL;
                              }
                              else
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0x61,
                                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                                  (const char *)(unsigned int)v73);
                                wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v87);
                                JsonInternal::PodVectorBase::Deallocate(lpMem);
                                v78 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                        v75,
                                        v76,
                                        v77);
                                v83 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
                                Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(
                                  v78,
                                  &pguid,
                                  &v83);
                                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
                                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
                                v83 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v104);
                                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v83);
                                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
                                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
                                return v74;
                              }
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0x50,
                              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                              (const char *)(unsigned int)RpcImpersonationToken);
                            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v88);
                            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v107);
                            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v87);
                            JsonInternal::PodVectorBase::Deallocate(lpMem);
                            v59 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v56,
                                    v57,
                                    v58);
                            v83 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
                            Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v59, &pguid, &v83);
                            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
                            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
                            v83 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v104);
                            Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v83);
                            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
                            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
                            return v55;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0x49,
                            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                            (const char *)(unsigned int)v46);
                          JsonInternal::PodVectorBase::Deallocate(lpMem);
                          v50 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                  v47,
                                  v48,
                                  v49);
                          v83 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
                          Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v50, &pguid, &v83);
                          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
                          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
                          v83 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v104);
                          Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v83);
                          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
                          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
                          return (unsigned int)v46;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x47,
                          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                          (const char *)0x800705B4LL);
                        JsonInternal::PodVectorBase::Deallocate(lpMem);
                        v45 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v42,
                                v43,
                                v44);
                        v83 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
                        Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v45, &pguid, &v83);
                        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
                        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
                        v83 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v104);
                        Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v83);
                        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
                        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
                        return 2147943860LL;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x43,
                        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                        (const char *)(unsigned int)v33);
                      JsonInternal::PodVectorBase::Deallocate(lpMem);
                      v38 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v35,
                              v36,
                              v37);
                      v83 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
                      Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v38, &pguid, &v83);
                      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
                      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
                      v83 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v104);
                      Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v83);
                      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
                      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
                      return v34;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x40,
                      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                      (const char *)(unsigned int)v26);
                    JsonInternal::PodVectorBase::Deallocate(lpMem);
                    v32 = Microsoft::Diagnostics::LifetimeManager::GetAgent(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v29,
                            v30,
                            v31);
                    v83 = *(__m128i *)&Microsoft::Diagnostics::Agent::k_hostAgentTransportId;
                    Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v32, &pguid, &v83);
                    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
                    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
                    v83 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v104);
                    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v83);
                    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
                    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
                    return v28;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x2E,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                    (const char *)0x800700B7LL);
                  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v16);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
                  *(_OWORD *)v92 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v104);
                  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v92);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
                  return 2147942583LL;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x29,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                  (const char *)(unsigned int)v14);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v106);
                v95 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v104);
                Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v95);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
                return v15;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x20,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                (const char *)(unsigned int)v12);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
              return v13;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1F,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
              (const char *)(unsigned int)appended);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v105);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
            return v11;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1A,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
            (const char *)(unsigned int)v7);
          return v8;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x16,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
          (const char *)0x80070032LL);
        return 2147942450LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
        (const char *)0x80070015LL);
      return 2147942421LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
