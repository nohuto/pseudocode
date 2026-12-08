/*
 * XREFs of ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z
 * Callees:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAA@XZ
 *     ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z
 *     ?SetStopResult@?$ActivityData@VAutoplayUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     ?StartActivity@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG@Z
 *     ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_DS
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoplayDialog::_OnSniffComplete(CAutoplayDialog *this, unsigned int a2)
{
  char v4; // si
  HRESULT Instance; // r14d
  __int64 v6; // r8
  char v7; // r13
  __int64 v8; // rdx
  _QWORD *v9; // rbx
  unsigned __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // r8
  const WCHAR *v13; // rcx
  RTL_SRWLOCK *v15[2]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v16[42]; // [rsp+48h] [rbp-C0h] BYREF

  v4 = 0;
  Instance = 0;
  if ( !*((_DWORD *)this + 100) && !*((_DWORD *)this + 117) )
  {
    wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v16,
      (__int64)"VolumeAutoplaySniffComplete");
    v16[0] = (volatile signed __int32 *)&AutoplayUITelemetry::VolumeAutoplaySniffComplete::`vftable';
    AutoplayUITelemetry::VolumeAutoplaySniffComplete::StartActivity(
      (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v16,
      *((const unsigned __int16 **)this + 42));
    v7 = 0;
    *((_DWORD *)this + 117) = 1;
    if ( (a2 & *((_DWORD *)this + 88)) != a2 )
    {
      v8 = a2 | *((_DWORD *)this + 88);
      *((_DWORD *)this + 88) = v8;
      if ( (((v8 & 0x10E00) - 1) & v8 & 0x10E00) != 0 )
      {
        LODWORD(v8) = v8 | 0x100;
        *((_DWORD *)this + 88) = v8;
      }
      CAutoplayDialog::_OnNewContentType(this, v8, v6);
    }
    v9 = (_QWORD *)((char *)this + 416);
    if ( !*((_QWORD *)this + 52) )
    {
      *((_DWORD *)this + 88) = 0x8000;
      Instance = CoCreateInstance(
                   &CLSID_AutoplayContentHandler,
                   0LL,
                   3u,
                   &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
                   (LPVOID *)this + 52);
      if ( Instance < 0 )
      {
        goto LABEL_32;
      }
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v9 + 24LL))(
                   *v9,
                   *((unsigned int *)this + 88),
                   *((_QWORD *)this + 42));
      if ( Instance < 0 )
      {
        goto LABEL_32;
      }
    }
    CAutoPlayHandlerChooser::AppendID(this, 0LL, *((_DWORD *)this + 88));
    v10 = (unsigned __int64)L"ProximityAlternate" & -(__int64)(*((_DWORD *)this + 97) != 0);
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
    if ( !*((_QWORD *)this + 43) )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v9 + 88LL))(
                   *v9,
                   1LL,
                   v10,
                   (char *)this + 344);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[1].Level >= 4u )
      {
        WPP_SF_DS(WPP_GLOBAL_Control[1].Logger, v11, v12, *((_DWORD *)this + 88), *((const wchar_t **)this + 43));
      }
      if ( Instance < 0 )
      {
        if ( Instance == -2147024894 )
        {
          Instance = 0;
        }
      }
      else
      {
        CAutoplayDialog::_CheckDefaultHandler(this);
      }
    }
    v13 = (const WCHAR *)*((_QWORD *)this + 43);
    if ( v13 )
    {
      if ( StrCmpW(v13, L"MSTakeNoAction") )
      {
        if ( (unsigned int)CAutoplayDialog::_CheckForNewHandlers(this, 1) )
        {
          CAutoplayDialog::OnOK(this);
          LODWORD(v15[0]) = 1;
          AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>((int *)v15);
          v4 = 1;
        }
        else
        {
          v7 = 1;
        }
        goto LABEL_32;
      }
      LODWORD(v15[0]) = 1;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>((int *)v15);
    }
    else
    {
      if ( (int)CAutoPlayHandlerChooser::GetHandlerCount(this) > *((_DWORD *)this + 112) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)this + 52) + 88LL))(
          *((_QWORD *)this + 52),
          0LL,
          v10,
          (char *)this + 456);
        CAutoPlayHandlerChooser::SelectHandler(this, *((const unsigned __int16 **)this + 57));
        CAutoplayDialog::_ShowDialog(this);
LABEL_32:
        wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
          (__int64)v16,
          v15);
        wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AutoplayUILogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v16[34],
          Instance,
          0LL);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v15);
        AutoplayUITelemetry::VolumeAutoplaySniffComplete::Stop(
          (AutoplayUITelemetry::VolumeAutoplaySniffComplete *)v16,
          *((const unsigned __int16 **)this + 43),
          v4,
          v7);
        AutoplayUITelemetry::VolumeAutoplaySniffComplete::~VolumeAutoplaySniffComplete(v16);
        return 1LL;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[1].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0x11u, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
      }
    }
    CAutoplayDialog::HandleCancel(this);
    goto LABEL_32;
  }
  return 1LL;
}
