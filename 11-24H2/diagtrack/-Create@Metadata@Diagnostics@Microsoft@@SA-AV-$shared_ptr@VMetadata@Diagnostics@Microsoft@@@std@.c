/*
 * XREFs of ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802675B4
 * Callers:
 *     wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::InitializeStaticMetadata_::_6_::_lambda_1___ @ 0x1802201EC (wil--ResultFromException__Microsoft--Diagnostics--MetadataEngine--InitializeStaticMetadata_--_6_.c)
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeEventBasedMetadata_::_6_::_lambda_1_::operator() @ 0x180221070 (_Microsoft--Diagnostics--MetadataEngine--InitializeEventBasedMetadata_--_6_--_lambda_1_--operato.c)
 *     _Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata_::_6_::_lambda_1_::operator() @ 0x180221140 (_Microsoft--Diagnostics--MetadataEngine--InitializeRegistryBasedMetadata_--_6_--_lambda_1_--oper.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B6BC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180219640 (--1-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0VLastBootTimeMetadata@Diagnostics@Microsoft@@$0A@@?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$shared_ptr@VLastBootTimeMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180267178 (--$-0VLastBootTimeMetadata@Diagnostics@Microsoft@@$0A@@-$shared_ptr@VMetadata@Diagnostics@Micros.c)
 *     ??$_Construct_in_place@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVAppIdMetadata@Diagnostics@Microsoft@@@Z @ 0x1802671BC (--$_Construct_in_place@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVAppIdMetadata@Diagn.c)
 *     ??$_Construct_in_place@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVBuildStringMetadata@Diagnostics@Microsoft@@@Z @ 0x1802671C8 (--$_Construct_in_place@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVBuildStringMe.c)
 *     ??$_Construct_in_place@VIdleDetectorMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIdleDetectorMetadata@Diagnostics@Microsoft@@@Z @ 0x1802671D4 (--$_Construct_in_place@VIdleDetectorMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIdleDetector.c)
 *     ??$_Construct_in_place@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIsACOnMetadata@Diagnostics@Microsoft@@@Z @ 0x1802671E0 (--$_Construct_in_place@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIsACOnMetadata@Dia.c)
 *     ??$_Construct_in_place@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@Z @ 0x180267204 (--$_Construct_in_place@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAV.c)
 *     ??$_Construct_in_place@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@Z @ 0x180267210 (--$_Construct_in_place@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIs.c)
 *     ??$_Construct_in_place@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@Z @ 0x180267234 (--$_Construct_in_place@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVI.c)
 *     ??$_Construct_in_place@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x180267268 (--$_Construct_in_place@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAE.c)
 *     ??$_Construct_in_place@VLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastBootTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x180267274 (--$_Construct_in_place@VLastBootTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastBootTime.c)
 *     ??$_Construct_in_place@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x1802672AC (--$_Construct_in_place@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLas.c)
 *     ??$_Construct_in_place@VLastLogonTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastLogonTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x1802672B8 (--$_Construct_in_place@VLastLogonTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastLogonTi.c)
 *     ??$_Construct_in_place@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x1802672C4 (--$_Construct_in_place@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEA.c)
 *     ??$_Construct_in_place@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x1802672D0 (--$_Construct_in_place@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXA.c)
 *     ??$_Construct_in_place@VLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x1802672DC (--$_Construct_in_place@VLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEA.c)
 *     ??$_Construct_in_place@VLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x1802672E8 (--$_Construct_in_place@VLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEA.c)
 *     ??$_Construct_in_place@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastUnlockTimeMetadata@Diagnostics@Microsoft@@@Z @ 0x1802672F4 (--$_Construct_in_place@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVLastUnlock.c)
 *     ??$_Construct_in_place@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@Z @ 0x180267300 (--$_Construct_in_place@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVTimeSi.c)
 *     ??$_Construct_in_place@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVWerUploadTimesMetadata@Diagnostics@Microsoft@@@Z @ 0x18026730C (--$_Construct_in_place@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YAXAEAVWerUploadT.c)
 *     ??0?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180267318 (--0-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::Metadata::Create_::_2_::_lambda_1_::operator() @ 0x180267358 (_Microsoft--Diagnostics--Metadata--Create_--_2_--_lambda_1_--operator().c)
 */

// Hidden C++ exception states: #wind=17
_QWORD *__fastcall Microsoft::Diagnostics::Metadata::Create(_QWORD *a1, _OWORD *a2)
{
  std::_Ref_count_base *v5[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v6; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  _DWORD *v8; // [rsp+88h] [rbp+28h]
  _DWORD *v9; // [rsp+88h] [rbp+28h]
  _DWORD *v10; // [rsp+88h] [rbp+28h]
  _DWORD *v11; // [rsp+88h] [rbp+28h]
  _DWORD *v12; // [rsp+88h] [rbp+28h]
  _DWORD *v13; // [rsp+88h] [rbp+28h]
  _DWORD *v14; // [rsp+88h] [rbp+28h]
  _DWORD *v15; // [rsp+88h] [rbp+28h]
  _DWORD *v16; // [rsp+88h] [rbp+28h]
  _DWORD *v17; // [rsp+88h] [rbp+28h]
  _DWORD *v18; // [rsp+88h] [rbp+28h]
  _DWORD *v19; // [rsp+88h] [rbp+28h]
  _DWORD *v20; // [rsp+88h] [rbp+28h]
  _DWORD *v21; // [rsp+88h] [rbp+28h]
  _DWORD *v22; // [rsp+88h] [rbp+28h]
  _DWORD *v23; // [rsp+88h] [rbp+28h]
  _DWORD *v24; // [rsp+88h] [rbp+28h]
  _DWORD *v25; // [rsp+88h] [rbp+28h]

  *(_OWORD *)v5 = *a2;
  v6 = *(_OWORD *)&off_18039D1C0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)v5) )
  {
    v8 = operator new(0x28uLL);
    *(_OWORD *)v8 = 0LL;
    v8[2] = 1;
    v8[3] = 1;
    *(_QWORD *)v8 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::LastBootTimeMetadata,>((__int64)(v8 + 4));
    v5[0] = (std::_Ref_count_base *)(v8 + 4);
    v5[1] = (std::_Ref_count_base *)v8;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D180;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v9 = operator new(0x28uLL);
    *(_OWORD *)v9 = 0LL;
    v9[2] = 1;
    v9[3] = 1;
    *(_QWORD *)v9 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::IsACOnMetadata,>((__int64)(v9 + 4));
    v5[0] = (std::_Ref_count_base *)(v9 + 4);
    v5[1] = (std::_Ref_count_base *)v9;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D190;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v10 = operator new(0x28uLL);
    *(_OWORD *)v10 = 0LL;
    v10[2] = 1;
    v10[3] = 1;
    *(_QWORD *)v10 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::IsEscalationInProgressMetadata,>((__int64)(v10 + 4));
    v5[0] = (std::_Ref_count_base *)(v10 + 4);
    v5[1] = (std::_Ref_count_base *)v10;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D1A0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v11 = operator new(0x28uLL);
    *(_OWORD *)v11 = 0LL;
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IsEscalationInProgressMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata,>((__int64)(v11 + 4));
    v5[0] = (std::_Ref_count_base *)(v11 + 4);
    v5[1] = (std::_Ref_count_base *)v11;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D1B0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v12 = operator new(0x48uLL);
    *(_OWORD *)v12 = 0LL;
    v12[2] = 1;
    v12[3] = 1;
    *(_QWORD *)v12 = &std::_Ref_count_obj2<Microsoft::Diagnostics::InlineMetricEventSettings>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata,>((Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *)(v12 + 4));
    v5[0] = (std::_Ref_count_base *)(v12 + 4);
    v5[1] = (std::_Ref_count_base *)v12;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D140;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v13 = operator new(0x208uLL);
    *(_OWORD *)v13 = 0LL;
    v13[2] = 1;
    v13[3] = 1;
    *(_QWORD *)v13 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AppIdMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::AppIdMetadata,>((Microsoft::Diagnostics::AppIdMetadata *)(v13 + 4));
    v5[0] = (std::_Ref_count_base *)(v13 + 4);
    v5[1] = (std::_Ref_count_base *)v13;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D150;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v14 = operator new(0x78uLL);
    *(_OWORD *)v14 = 0LL;
    v14[2] = 1;
    v14[3] = 1;
    *(_QWORD *)v14 = &std::_Ref_count_obj2<Microsoft::Diagnostics::BuildStringMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::BuildStringMetadata,>((Microsoft::Diagnostics::BuildStringMetadata *)(v14 + 4));
    v5[0] = (std::_Ref_count_base *)(v14 + 4);
    v5[1] = (std::_Ref_count_base *)v14;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D160;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v15 = operator new(0x30uLL);
    *(_OWORD *)v15 = 0LL;
    v15[2] = 1;
    v15[3] = 1;
    *(_QWORD *)v15 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TimeSinceOSInstallMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::TimeSinceOSInstallMetadata,>((Microsoft::Diagnostics::TimeSinceOSInstallMetadata *)(v15 + 4));
    v5[0] = (std::_Ref_count_base *)(v15 + 4);
    v5[1] = (std::_Ref_count_base *)v15;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D170;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v16 = operator new(0x40uLL);
    *(_OWORD *)v16 = 0LL;
    v16[2] = 1;
    v16[3] = 1;
    *(_QWORD *)v16 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastApplicationInstallTimeMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata,>((Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata *)(v16 + 4));
    v5[0] = (std::_Ref_count_base *)(v16 + 4);
    v5[1] = (std::_Ref_count_base *)v16;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D100;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v17 = operator new(0x40uLL);
    *(_OWORD *)v17 = 0LL;
    v17[2] = 1;
    v17[3] = 1;
    *(_QWORD *)v17 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastApplicationInstallTimeMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::LastApplicationInstallTimeMetadata,>((Microsoft::Diagnostics::LastApplicationInstallTimeMetadata *)(v17 + 4));
    v5[0] = (std::_Ref_count_base *)(v17 + 4);
    v5[1] = (std::_Ref_count_base *)v17;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D110;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v18 = operator new(0x58uLL);
    *(_OWORD *)v18 = 0LL;
    v18[2] = 1;
    v18[3] = 1;
    *(_QWORD *)v18 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::LastUnlockTimeMetadata,>((Microsoft::Diagnostics::LastUnlockTimeMetadata *)(v18 + 4));
    v5[0] = (std::_Ref_count_base *)(v18 + 4);
    v5[1] = (std::_Ref_count_base *)v18;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D120;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v19 = operator new(0x58uLL);
    *(_OWORD *)v19 = 0LL;
    v19[2] = 1;
    v19[3] = 1;
    *(_QWORD *)v19 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::LastLogonTimeMetadata,>((Microsoft::Diagnostics::LastLogonTimeMetadata *)(v19 + 4));
    v5[0] = (std::_Ref_count_base *)(v19 + 4);
    v5[1] = (std::_Ref_count_base *)v19;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D130;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v20 = operator new(0x58uLL);
    *(_OWORD *)v20 = 0LL;
    v20[2] = 1;
    v20[3] = 1;
    *(_QWORD *)v20 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata,>((Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata *)(v20 + 4));
    v5[0] = (std::_Ref_count_base *)(v20 + 4);
    v5[1] = (std::_Ref_count_base *)v20;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D0C0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v21 = operator new(0x58uLL);
    *(_OWORD *)v21 = 0LL;
    v21[2] = 1;
    v21[3] = 1;
    *(_QWORD *)v21 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata,>((Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata *)(v21 + 4));
    v5[0] = (std::_Ref_count_base *)(v21 + 4);
    v5[1] = (std::_Ref_count_base *)v21;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D0D0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v22 = operator new(0x58uLL);
    *(_OWORD *)v22 = 0LL;
    v22[2] = 1;
    v22[3] = 1;
    *(_QWORD *)v22 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata,>((Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata *)(v22 + 4));
    v5[0] = (std::_Ref_count_base *)(v22 + 4);
    v5[1] = (std::_Ref_count_base *)v22;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D0E0;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v23 = operator new(0x58uLL);
    *(_OWORD *)v23 = 0LL;
    v23[2] = 1;
    v23[3] = 1;
    *(_QWORD *)v23 = &std::_Ref_count_obj2<Microsoft::Diagnostics::LastUnlockTimeMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::IsContinuumSessionActiveMetadata,>((Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *)(v23 + 4));
    v5[0] = (std::_Ref_count_base *)(v23 + 4);
    v5[1] = (std::_Ref_count_base *)v23;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
LABEL_38:
    if ( v5[1] )
      std::_Ref_count_base::_Decref(v5[1]);
    goto LABEL_35;
  }
  v6 = *a2;
  *(_OWORD *)v5 = *(_OWORD *)&off_18039D0F0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
  {
    v6 = *a2;
    *(_OWORD *)v5 = *(_OWORD *)&off_18039D0B0;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)v5, (__int64 *)&v6) )
    {
      wil::details::in1diag3::Log_Win32(
        retaddr,
        (void *)0x5E,
        (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\metadata.cpp",
        (const char *)0x490);
      std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>(a1);
      return a1;
    }
    v25 = operator new(0x120uLL);
    *(_OWORD *)v25 = 0LL;
    v25[2] = 1;
    v25[3] = 1;
    *(_QWORD *)v25 = &std::_Ref_count_obj2<Microsoft::Diagnostics::IdleDetectorMetadata>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::IdleDetectorMetadata,>((Microsoft::Diagnostics::IdleDetectorMetadata *)(v25 + 4));
    v5[0] = (std::_Ref_count_base *)(v25 + 4);
    v5[1] = (std::_Ref_count_base *)v25;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
    goto LABEL_38;
  }
  v24 = operator new(0x148uLL);
  *(_OWORD *)v24 = 0LL;
  v24[2] = 1;
  v24[3] = 1;
  *(_QWORD *)v24 = &std::_Ref_count_obj2<Microsoft::Diagnostics::WerUploadTimesMetadata>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::WerUploadTimesMetadata,>((Microsoft::Diagnostics::WerUploadTimesMetadata *)(v24 + 4));
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>(v5);
  v5[0] = (std::_Ref_count_base *)(v24 + 4);
  v5[1] = (std::_Ref_count_base *)v24;
  std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v5);
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)v5);
LABEL_35:
  Microsoft::Diagnostics::Metadata::Create_::_2_::_lambda_1_::operator()();
  return a1;
}
