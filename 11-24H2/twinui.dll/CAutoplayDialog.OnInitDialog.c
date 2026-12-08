/*
 * XREFs of ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoplayToastActionTaken@W4AutoPlayToastAction@AutoplayUITelemetry@@@AutoplayUITelemetry@@SAX$$QEAW4AutoPlayToastAction@0@@Z
 *     ??0?$ActivityBase@VAutoplayUILogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1NonvolumeAutoplay@AutoplayUITelemetry@@QEAA@XZ
 *     ??1VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAA@XZ
 *     ?_CheckDefaultHandler@CAutoplayDialog@@AEAAJXZ
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?_PopulateUIForDeviceStage@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 *     ?_PopulateUIFromContentHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayContentHandler@@H@Z
 *     ?_PopulateUIFromContentType@CAutoplayDialog@@AEAAJK@Z
 *     ?_PopulateUIFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayDeviceHandler@@@Z
 *     ?_ReportHandlerTypeCounts@CAutoplayDialog@@AEAAXH@Z
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 *     ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 *     ?CloseDialog@CAutoplayDialog@@QEAAXXZ
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z
 *     ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z
 *     ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z
 *     ?ShowSearching@CAutoPlayHandlerChooser@@MEAAXH@Z
 *     ?StartActivity@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG@Z
 *     ?StartActivity@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAXPEBG_NK@Z
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z
 *     ?Stop@VolumeAutoplayInitiated@AutoplayUITelemetry@@QEAAX_N0@Z
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0zz_EventWriteTransfer
 *     WPP_SF_
 *     WPP_SF_S
 */

__int64 __fastcall CAutoplayDialog::OnInitDialog(CAutoplayDialog *this)
{
  int v2; // r15d
  int v3; // r12d
  void *v4; // rcx
  int v5; // eax
  __int64 v6; // r8
  int v7; // ebx
  int v8; // r9d
  const unsigned __int16 *v9; // rdx
  char v10; // si
  char v11; // r14
  struct IAutoplayContentHandler **v12; // rbx
  HRESULT Instance; // eax
  __int64 v14; // rdx
  unsigned int v15; // edx
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  const unsigned __int16 *v20; // rdx
  char v21; // r14
  char v22; // si
  const wchar_t **v23; // rbx
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  HWND v28; // rax
  int v30[4]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v31[42]; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v32; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0zz_EventWriteTransfer(
      (__int64)this,
      &AutoPlay_Prompt_Show_Start,
      (const wchar_t *)this + 16,
      *((const wchar_t **)this + 2));
  }
  v2 = 0;
  v3 = 0;
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_DontSetAutoplayCheckbox) && !*((_DWORD *)this + 97) )
  {
    *((_DWORD *)this + 82) |= 8u;
  }
  v4 = (void *)*((_QWORD *)this + 45);
  *((_DWORD *)this + 74) = 0;
  SetEvent(v4);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0xBu, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  if ( *((_QWORD *)this + 55) )
  {
    CAutoPlayHandlerChooser::AppendID(this, L"DXP", *((_DWORD *)this + 88));
    v5 = CAutoplayDialog::_PopulateUIForDeviceStage(this, *((struct IAutoplayDeviceHandler **)this + 51));
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        402LL,
        (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        (const char *)(unsigned int)v5);
    }
    v2 = 1;
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
    goto LABEL_54;
  }
  if ( *((_QWORD *)this + 42) )
  {
    v7 = *((_DWORD *)this + 98);
    wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v31,
      (__int64)"VolumeAutoplayInitiated");
    v8 = *((_DWORD *)this + 98);
    v9 = (const unsigned __int16 *)*((_QWORD *)this + 42);
    v31[0] = (volatile signed __int32 *)&AutoplayUITelemetry::VolumeAutoplayInitiated::`vftable';
    AutoplayUITelemetry::VolumeAutoplayInitiated::StartActivity(
      (AutoplayUITelemetry::VolumeAutoplayInitiated *)v31,
      v9,
      (v7 & 0x1000) != 0,
      v8);
    v10 = 0;
    v11 = 0;
    CAutoPlayHandlerChooser::AppendID(this, L"Volume", *((_DWORD *)this + 88));
    if ( *((_DWORD *)this + 97) )
    {
      CAutoPlayHandlerChooser::AppendID(this, L"Proximity", *((_DWORD *)this + 88));
    }
    if ( !*((_DWORD *)this + 88) )
    {
      if ( *((_DWORD *)this + 96) )
      {
        CAutoPlayHandlerChooser::ShowSearching(this, 1);
        Instance = CAutoplayDialog::_PopulateUIFromContentType(this, 0x8000u);
        if ( Instance < 0 )
        {
          v14 = 470LL;
          goto LABEL_38;
        }
      }
      else
      {
        CAutoplayDialog::CloseDialog(this);
        v11 = 1;
      }
LABEL_39:
      AutoplayUITelemetry::VolumeAutoplayInitiated::Stop((AutoplayUITelemetry::VolumeAutoplayInitiated *)v31, v10, v11);
      AutoplayUITelemetry::VolumeAutoplayInitiated::~VolumeAutoplayInitiated(v31);
      goto LABEL_54;
    }
    v12 = (struct IAutoplayContentHandler **)((char *)this + 416);
    Instance = CoCreateInstance(
                 &CLSID_AutoplayContentHandler,
                 0LL,
                 3u,
                 &GUID_aa821a41_fd5b_4051_9abb_37abcf157d09,
                 (LPVOID *)this + 52);
    if ( Instance < 0 )
    {
      v14 = 424LL;
LABEL_38:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        (const char *)(unsigned int)Instance);
      goto LABEL_39;
    }
    Instance = (*(__int64 (__fastcall **)(struct IAutoplayContentHandler *, _QWORD, _QWORD))(*(_QWORD *)*v12 + 24LL))(
                 *v12,
                 *((unsigned int *)this + 88),
                 *((_QWORD *)this + 42));
    if ( Instance < 0 )
    {
      v14 = 425LL;
      goto LABEL_38;
    }
    v15 = *((_DWORD *)this + 88);
    if ( ((v15 - 3) & 0xFFFFFFFD) != 0 )
    {
      v16 = CAutoplayDialog::_PopulateUIFromContentHandler(this, *v12, 0);
      if ( v16 >= 0 )
      {
        goto LABEL_30;
      }
      v17 = 436LL;
    }
    else
    {
      v18 = CAutoplayDialog::_PopulateUIFromContentType(this, v15);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          431LL,
          (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
          (const char *)(unsigned int)v18);
      }
      v16 = CAutoplayDialog::_PopulateUIFromContentType(this, *((_DWORD *)this + 88) & 0xFFFFFFFE);
      if ( v16 >= 0 )
      {
        goto LABEL_30;
      }
      v17 = 432LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v17,
      (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
      (const char *)(unsigned int)v16);
LABEL_30:
    if ( *((_DWORD *)this + 96) )
    {
      v19 = CAutoplayDialog::_PopulateUIFromContentType(this, 0x8000u);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          441LL,
          (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
          (const char *)(unsigned int)v19);
      }
    }
    CAutoplayDialog::_OnSniffComplete(this, *((_DWORD *)this + 88));
    v3 = 1;
    v10 = 1;
    goto LABEL_39;
  }
  wil::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AutoplayUILogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"NonvolumeAutoplay");
  v20 = (const unsigned __int16 *)*((_QWORD *)this + 2);
  v31[0] = (volatile signed __int32 *)&AutoplayUITelemetry::NonvolumeAutoplay::`vftable';
  AutoplayUITelemetry::NonvolumeAutoplay::StartActivity((AutoplayUITelemetry::NonvolumeAutoplay *)v31, v20);
  v21 = 0;
  v22 = 0;
  CAutoPlayHandlerChooser::AppendID(this, L"Device", *((_DWORD *)this + 88));
  v23 = (const wchar_t **)((char *)this + 344);
  (*(void (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 51) + 96LL))(
    *((_QWORD *)this + 51),
    1LL,
    (char *)this + 344);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_S(WPP_GLOBAL_Control[1].Logger, 0xCu, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids, *v23);
  }
  CAutoplayDialog::_CheckDefaultHandler(this);
  if ( *v23 )
  {
    if ( StrCmpW(*v23, L"MSTakeNoAction") )
    {
      if ( (unsigned int)CAutoplayDialog::_CheckForNewHandlers(this, 0) )
      {
        CAutoplayDialog::OnOK(this);
        v30[0] = 1;
        AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v30);
        v21 = 1;
      }
      else
      {
        v22 = 1;
      }
    }
    else
    {
      v30[0] = 1;
      AutoplayUITelemetry::AutoplayToastActionTaken<enum AutoplayUITelemetry::AutoPlayToastAction>(v30);
      CAutoplayDialog::HandleCancel(this);
    }
  }
  else
  {
    v2 = 1;
    v24 = CAutoplayDialog::_PopulateUIFromDeviceHandler(
            (const unsigned __int16 **)this,
            *((struct IAutoplayDeviceHandler **)this + 51));
    if ( v24 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        523LL,
        (__int64)"shell\\twinui\\autoplay\\lib\\autoplaydialog.cpp",
        (const char *)(unsigned int)v24);
    }
    CAutoplayDialog::_ReportHandlerTypeCounts(this, 0);
  }
  AutoplayUITelemetry::NonvolumeAutoplay::Stop((AutoplayUITelemetry::NonvolumeAutoplay *)v31, *v23, v21, v22);
  AutoplayUITelemetry::NonvolumeAutoplay::~NonvolumeAutoplay(v31);
LABEL_54:
  if ( *((_QWORD *)this + 3) && !*((_DWORD *)this + 107) && !*((_DWORD *)this + 118) )
  {
    CAutoPlayHandlerChooser::TryAddDownloadingHandler((HWND *)this);
  }
  if ( (*((_BYTE *)this + 328) & 2) != 0 )
  {
    CAutoPlayHandlerChooser::AppendID(this, L"Direct", *((_DWORD *)this + 88));
  }
  if ( v2 && *((_DWORD *)this + 112) < (int)CAutoPlayHandlerChooser::GetHandlerCount(this) )
  {
    if ( !*((_DWORD *)this + 100) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[1].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0xDu, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
      }
      *((_DWORD *)this + 74) = (*((_DWORD *)this + 82) & 8) == 0;
      CAutoPlayHandlerChooser::ShowBanner(this, 1);
      CAutoplayDialog::_TryShowUI(this, v25, v26, v27);
    }
  }
  else if ( !v3 )
  {
    *((_DWORD *)this + 80) = 3000;
    CAutoPlayHandlerChooser::OnTimer(this, 1);
    v28 = (HWND)(*(__int64 (__fastcall **)(CAutoplayDialog *))(*(_QWORD *)this + 272LL))(this);
    SetTimer(v28, 1uLL, 0x1F4u, 0LL);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, &AutoPlay_Prompt_Show_Stop, v6, 1u, &v32);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[1].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[1].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[1].Logger, 0xEu, (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids);
  }
  return 1LL;
}
