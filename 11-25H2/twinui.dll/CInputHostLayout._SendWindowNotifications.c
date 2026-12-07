/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT
 * Callees:
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 *     ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0dpdddd_EventWriteTransfer
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(
        RTL_SRWLOCK *a1,
        InputHostManagerTelemetry *a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // r12
  __int64 v6; // rbx
  RTL_SRWLOCK *v7; // r15
  char *i; // r14
  __int64 v9; // rdi
  int v10; // r14d
  DWORD v11; // edi
  int v12; // r15d
  CGITRegistrationList *v13; // rax
  unsigned int v14; // r13d
  LONG left; // r14d
  int v16; // r12d
  unsigned int v17; // edi
  unsigned __int32 v18; // r13d
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rax
  int Interface; // eax
  __int64 v21; // rcx
  struct IObjectArray *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  InputHostManagerTelemetry *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  InputHostManagerTelemetry *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  InputHostManagerTelemetry *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  InputHostManagerTelemetry *v34; // rcx
  unsigned __int64 j; // rdi
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v40; // [rsp+20h] [rbp-E0h]
  __int64 v41; // [rsp+28h] [rbp-D8h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  unsigned int v44; // [rsp+40h] [rbp-C0h] BYREF
  int v45; // [rsp+44h] [rbp-BCh]
  __int64 v46; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v49; // [rsp+60h] [rbp-A0h]
  DWORD v50; // [rsp+64h] [rbp-9Ch]
  int WindowService; // [rsp+68h] [rbp-98h]
  struct IObjectArray *v52; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Parameter; // [rsp+78h] [rbp-88h] BYREF
  int v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+88h] [rbp-78h]
  CGITRegistrationList *v56; // [rsp+90h] [rbp-70h]
  RTL_SRWLOCK *v57; // [rsp+98h] [rbp-68h]
  RTL_SRWLOCK *v58; // [rsp+A0h] [rbp-60h]
  tagRECT v59; // [rsp+A8h] [rbp-58h] BYREF
  int v60; // [rsp+B8h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+BCh] [rbp-44h] BYREF
  tagRECT rcSrc; // [rsp+CCh] [rbp-34h] BYREF
  tagRECT v63; // [rsp+DCh] [rbp-24h] BYREF
  LONG v64; // [rsp+ECh] [rbp-14h]
  tagRECT v65; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT v66; // [rsp+100h] [rbp+0h] BYREF
  tagRECT rcDst; // [rsp+110h] [rbp+10h] BYREF

  v3 = a1 + 32;
  v49 = a3;
  v58 = a1 + 32;
  AcquireSRWLockExclusive(a1 + 32);
  v6 = 0LL;
  v7 = a1 + 33;
  v57 = a1 + 33;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= a1[34].Ptr )
    {
      v10 = -2147319765;
      goto LABEL_11;
    }
    if ( a2 == (InputHostManagerTelemetry *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7->Ptr + (_QWORD)i) + 24LL))(*((_QWORD *)v7->Ptr + (_QWORD)i)) )
    {
      break;
    }
  }
  if ( i >= a1[34].Ptr )
  {
    v10 = -2147316575;
LABEL_11:
    v45 = v10;
    goto LABEL_12;
  }
  v9 = *((_QWORD *)v7->Ptr + (_QWORD)i);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)v7->Ptr + (_QWORD)i));
    v6 = v9;
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
  v45 = v10;
LABEL_12:
  ReleaseSRWLockExclusive(v3);
  if ( v10 < 0 )
  {
    goto LABEL_85;
  }
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
  v50 = v11;
  v55 = 0LL;
  LODWORD(Parameter) = GetCurrentThreadId();
  BYTE4(Parameter) = 0;
  v54 = -2147467259;
  CBaseRPCTimeout::Arm(&Parameter, v11);
  v48 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v48);
  v47 = 0LL;
  WindowService = CoreQueryWindowService(
                    (__int64)a2,
                    (__int64)&SID_SystemUIInputHostHandler,
                    (__int64)&GUID_c91fa253_e03a_45c3_8123_15e348a62f8d,
                    (__int64)&v48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
  v46 = 0LL;
  v44 = CoreQueryWindowService(
          (__int64)a2,
          (__int64)&SID_InputPaneEventHandler,
          (__int64)&GUID_87482e5d_0157_459a_bd7c_cb18085be80f,
          (__int64)&v47);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v46);
  v59.left = CoreQueryWindowService(
               (__int64)a2,
               (__int64)&SID_ApplicationFrameInputPaneEventHandler,
               (__int64)&GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
               (__int64)&v46);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
  v60 = 0;
  v64 = 2;
  SetRectEmpty(&rc);
  SetRectEmpty(&rcSrc);
  SetRectEmpty(&v63);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v60) < 0 )
  {
    goto LABEL_71;
  }
  v12 = v44;
  v13 = (CGITRegistrationList *)&a1[26];
  v14 = v49;
  left = v59.left;
  v56 = v13;
  while ( 2 )
  {
    v16 = v60;
    v59.left = v64;
    rcDst = 0LL;
    v66 = 0LL;
    v65 = 0LL;
    if ( v60 == 1 )
    {
      CopyRect(&rcDst, &rc);
      CopyRect(&v66, &rcSrc);
      CopyRect(&v65, &v63);
    }
    v52 = 0LL;
    if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)v56, &v52) >= 0 )
    {
      v44 = 0;
      if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v52->lpVtbl->GetCount)(v52, &v44) >= 0 )
      {
        v17 = 0;
        if ( v44 )
        {
          v18 = v59.left;
          do
          {
            *(_QWORD *)&v59.left = 0LL;
            GetAt = v52->lpVtbl->GetAt;
            if ( (char *)GetAt == (char *)CGITCallbackArray::GetAt )
            {
              Interface = CGITCallbackArray::GetAt(
                            (CGITCallbackArray *)v52,
                            v17,
                            &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e,
                            (void **)&v59);
            }
            else if ( (char *)GetAt == (char *)CGITCookieObject::GetInterface )
            {
              Interface = CGITCookieObject::GetInterface(
                            (CGITCookieObject *)v52,
                            (const struct _GUID *)v17,
                            (void **)&GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e);
            }
            else
            {
              Interface = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, tagRECT *))GetAt)(
                            v52,
                            v17,
                            &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e,
                            &v59);
            }
            if ( Interface >= 0 )
            {
              if ( v16 == 1 )
              {
                (*(void (__fastcall **)(_QWORD, InputHostManagerTelemetry *, tagRECT *, _QWORD, tagRECT *, tagRECT *))(**(_QWORD **)&v59.left + 24LL))(
                  *(_QWORD *)&v59.left,
                  a2,
                  &rcDst,
                  v18,
                  &v66,
                  &v65);
              }
              else if ( v16 == 2 )
              {
                (*(void (__fastcall **)(_QWORD, InputHostManagerTelemetry *, _QWORD))(**(_QWORD **)&v59.left + 32LL))(
                  *(_QWORD *)&v59.left,
                  a2,
                  v18);
              }
            }
            v21 = *(_QWORD *)&v59.left;
            if ( *(_QWORD *)&v59.left )
            {
              *(_QWORD *)&v59.left = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            ++v17;
          }
          while ( v17 < v44 );
          v14 = v49;
        }
        v11 = v50;
      }
    }
    v22 = v52;
    if ( v52 )
    {
      v52 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v22->lpVtbl->Release)(v22);
    }
    if ( v60 == 1 )
    {
      CBaseRPCTimeout::Arm(&Parameter, v11);
      if ( WindowService < 0 )
      {
        if ( v12 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v43) = rc.bottom;
            LODWORD(v42) = rc.right;
            LODWORD(v41) = rc.top;
            LODWORD(v40) = rc.left;
            McTemplateU0dpdddd_EventWriteTransfer(
              v29,
              &ImmersiveShell_InputHost_AppNotification_Start,
              1LL,
              a2,
              v40,
              v41,
              v42,
              v43);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v29) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v30,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Showing_Start_(v31, (HWND)a2, &rc);
          }
          if ( left < 0 )
          {
            v59 = 0LL;
            SetRectEmpty(&v59);
            (*(void (__fastcall **)(__int64, tagRECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(*(_QWORD *)v47 + 24LL))(
              v47,
              &rc,
              &v59,
              &v59,
              &v59,
              v14);
          }
          else
          {
            (*(void (__fastcall **)(__int64, InputHostManagerTelemetry *, tagRECT *, _QWORD))(*(_QWORD *)v46 + 32LL))(
              v46,
              a2,
              &rc,
              v14);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v43) = rc.bottom;
            LODWORD(v42) = rc.right;
            LODWORD(v41) = rc.top;
            LODWORD(v40) = rc.left;
            McTemplateU0dpdddd_EventWriteTransfer(
              v32,
              &ImmersiveShell_InputHost_AppNotification_Stop,
              1LL,
              a2,
              v40,
              v41,
              v42,
              v43);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v32) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v33,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Showing_Stop_(v34, a2);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, tagRECT *, _QWORD))(*(_QWORD *)v48 + 24LL))(v48, &rc, v14);
      }
LABEL_68:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    }
    else if ( v60 == 2 )
    {
      CBaseRPCTimeout::Arm(&Parameter, v11);
      if ( WindowService < 0 )
      {
        if ( v12 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v43) = 0;
            LODWORD(v42) = 0;
            LODWORD(v41) = 0;
            LODWORD(v40) = 0;
            McTemplateU0dpdddd_EventWriteTransfer(
              v23,
              &ImmersiveShell_InputHost_AppNotification_Start,
              2LL,
              a2,
              v40,
              v41,
              v42,
              v43);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v23) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v24,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Start_(v25, a2);
          }
          if ( left < 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v47 + 32LL))(v47, v14);
          }
          else
          {
            (*(void (__fastcall **)(__int64, InputHostManagerTelemetry *, _QWORD))(*(_QWORD *)v46 + 40LL))(v46, a2, v14);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            LODWORD(v43) = 0;
            LODWORD(v42) = 0;
            LODWORD(v41) = 0;
            LODWORD(v40) = 0;
            McTemplateU0dpdddd_EventWriteTransfer(
              v26,
              &ImmersiveShell_InputHost_AppNotification_Stop,
              2LL,
              a2,
              v40,
              v41,
              v42,
              v43);
          }
          if ( InputHostManagerTelemetry::IsEnabled(v26) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v27,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Stop_(v28, a2);
          }
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v48 + 32LL))(v48, v14);
      }
      goto LABEL_68;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v60) >= 0 )
    {
      continue;
    }
    break;
  }
  v7 = v57;
  v10 = v45;
  v3 = v58;
LABEL_71:
  AcquireSRWLockExclusive(v3);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6) )
  {
    for ( j = 0LL; (PVOID)j < v7[1].Ptr; ++j )
    {
      if ( a2 == (InputHostManagerTelemetry *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7->Ptr + j) + 24LL))(*((_QWORD *)v7->Ptr + j)) )
      {
        v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAt(
                v7,
                j);
        goto LABEL_78;
      }
    }
    v10 = -2147319765;
  }
LABEL_78:
  ReleaseSRWLockExclusive(v3);
  v36 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
LABEL_85:
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v10;
}
