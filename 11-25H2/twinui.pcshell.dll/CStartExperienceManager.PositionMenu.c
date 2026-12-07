/*
 * XREFs of ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 * Callers:
 *     ?InputHostHiding@CStartExperienceManager@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CStartExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnViewPropertiesChanging@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?WorkAreaMayHaveChanged@CStartExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$ReportWindowPosition@AEAJAEAJJJAEAE_NAEAW4PositionMenuFlags@CStartExperienceManager@@@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAE$$QEA_NAEAW4PositionMenuFlags@CStartExperienceManager@@@Z
 *     ??0?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?reset@?$shared_object@V?$ActivityData@VStartMenuExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@UwpWindowWrapperBase@@UEAAJPEBUtagRECT@@@Z
 *     ?StartActivity@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VStartMenuExperienceLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::PositionMenu(__int64 a1, __int64 a2, int a3)
{
  char v3; // r14
  struct CSingleViewShellExperience *v6; // rdx
  int MonitorInformation; // esi
  DWORD v8; // edx
  Geometry::CRect *v9; // rcx
  float v10; // xmm0_4
  UwpWindowWrapperBase *v12; // rcx
  __int64 (__fastcall *v13)(UwpWindowWrapperBase *, const struct tagRECT *); // rax
  int v14; // eax
  unsigned int v15; // ebx
  LONG v16; // r8d
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  LONG v20; // [rsp+54h] [rbp-ACh] BYREF
  struct tagRECT v21; // [rsp+58h] [rbp-A8h] BYREF
  int Buffer; // [rsp+68h] [rbp-98h] BYREF
  __int16 v23; // [rsp+6Ch] [rbp-94h]
  __int16 v24; // [rsp+6Eh] [rbp-92h]
  __int64 v25; // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  __int64 v27; // [rsp+80h] [rbp-80h]
  void **v28; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v29[272]; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v30; // [rsp+1A8h] [rbp+A8h] BYREF
  _BYTE v31[48]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v3 = a3;
  v18 = a3;
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v28);
  v28 = &StartMenuExperienceTelemetry::StartMenuReposition::`vftable';
  StartMenuExperienceTelemetry::StartMenuReposition::StartActivity((StartMenuExperienceTelemetry::StartMenuReposition *)&v28);
  v21 = 0LL;
  HIDWORD(v17) = 0;
  LOBYTE(v17) = 0;
  MonitorInformation = CStartExperienceManager::GetMonitorInformation(
                         (CStartExperienceManager *)a1,
                         v6,
                         &v21,
                         (enum EDGEUI_TRAYSTUCKPLACE *)((char *)&v17 + 4),
                         (bool *)&v17,
                         0LL);
  if ( MonitorInformation < 0 )
  {
    goto LABEL_8;
  }
  LOBYTE(v17) = 1;
  v19 = v21.bottom - v21.top;
  v20 = v21.right - v21.left;
  StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,bool,enum CStartExperienceManager::PositionMenuFlags &>(
    (__int64)&v28,
    &v21,
    &v21.top,
    &v20,
    &v19,
    (unsigned __int8 *)(a2 + 52),
    (unsigned __int8 *)&v17,
    &v18,
    v17);
  if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)(a1 + 752)) && Geometry::CRect::Intersects(v9, &v21) )
  {
    *(_DWORD *)(a1 + 744) = *(_DWORD *)(a2 + 44);
    v8 = *(_DWORD *)(a1 + 756);
    v16 = (int)*(float *)(a2 + 48) - (v21.bottom - v8);
    v10 = FLOAT_306_0;
    if ( *(float *)(a2 + 48) < 306.0 )
    {
LABEL_15:
      v21.bottom -= 306;
      goto LABEL_4;
    }
    if ( (int)*(float *)(a2 + 48) >= *(_DWORD *)(a1 + 756) - v21.top )
    {
      if ( v16 < 306 )
      {
        goto LABEL_15;
      }
      v10 = (float)v16;
    }
    else
    {
      v10 = *(float *)(a2 + 48);
    }
    v21.bottom = *(_DWORD *)(a1 + 756);
    goto LABEL_4;
  }
  *(_DWORD *)(a1 + 744) = *(_DWORD *)(a2 + 44);
  v10 = *(float *)(a2 + 48);
LABEL_4:
  *(float *)(a1 + 748) = v10;
  if ( *(_QWORD *)(a2 + 24)
    && ((v12 = *(UwpWindowWrapperBase **)(a2 + 80),
         v13 = *(__int64 (__fastcall **)(UwpWindowWrapperBase *, const struct tagRECT *))(*(_QWORD *)v12 + 96LL),
         v13 != UwpWindowWrapperBase::SetPosition)
      ? (v14 = v13(v12, &v21))
      : (v14 = UwpWindowWrapperBase::SetPosition(v12, &v21)),
        v15 = v14,
        v14 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      525LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v14);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1205LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)v15);
    MonitorInformation = v15;
  }
  else
  {
    if ( (v3 & 1) != 0 )
    {
      Buffer = 4;
      v23 = WORD2(v17);
      v24 = 0;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, &Buffer, 0x20u, 0LL);
    }
    wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v28, v8);
    MonitorInformation = 0;
  }
LABEL_8:
  v28 = &StartMenuExperienceTelemetry::StartMenuReposition::`vftable';
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v28);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v31);
  wil::details::shared_object<wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<StartMenuExperienceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v30);
  wil::ActivityBase<StartMenuExperienceLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<StartMenuExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<StartMenuExperienceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v29);
  return (unsigned int)MonitorInformation;
}
