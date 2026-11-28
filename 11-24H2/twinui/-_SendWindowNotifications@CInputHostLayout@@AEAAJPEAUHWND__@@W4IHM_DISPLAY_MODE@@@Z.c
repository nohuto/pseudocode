/*
 * XREFs of ?_SendWindowNotifications@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x18005CBDC
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::InternalResumeRT @ 0x1800CFD80 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683_ea_1800CFD80.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18001C3B0 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyC.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CC0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z @ 0x180041658 (-IsEnabled@InputHostManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@P6AXXZ@Z @ 0x180041698 (-get@-$static_lazy@VInputHostManagerTelemetry@@@details@wil@@QEAAPEAVInputHostManagerTelemetry@@.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18005D430 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005D470 (-GetInterface@CGITCookieObject@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x1800C0D34 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800C0DA8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x18024961C (-InputPaneAppNotification_Hiding_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180249664 (-InputPaneAppNotification_Hiding_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     ?InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802496AC (-InputPaneAppNotification_Showing_Start_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@AEBUtagRECT.c)
 *     ?InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z @ 0x180249748 (-InputPaneAppNotification_Showing_Stop_@InputHostManagerTelemetry@@QEBAXPEAUHWND__@@@Z.c)
 *     McTemplateU0dpdddd_EventWriteTransfer @ 0x180249978 (McTemplateU0dpdddd_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CInputHostLayout::_SendWindowNotifications(RTL_SRWLOCK *a1, HWND a2, unsigned int a3)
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
  unsigned int v40; // [rsp+40h] [rbp-C0h] BYREF
  int v41; // [rsp+44h] [rbp-BCh]
  __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v45; // [rsp+60h] [rbp-A0h]
  DWORD v46; // [rsp+64h] [rbp-9Ch]
  int v47; // [rsp+68h] [rbp-98h]
  struct IObjectArray *v48; // [rsp+70h] [rbp-90h] BYREF
  DWORD Parameter; // [rsp+78h] [rbp-88h] BYREF
  char v50; // [rsp+7Ch] [rbp-84h]
  int v51; // [rsp+80h] [rbp-80h]
  __int64 v52; // [rsp+88h] [rbp-78h]
  CGITRegistrationList *v53; // [rsp+90h] [rbp-70h]
  RTL_SRWLOCK *v54; // [rsp+98h] [rbp-68h]
  RTL_SRWLOCK *v55; // [rsp+A0h] [rbp-60h]
  tagRECT v56; // [rsp+A8h] [rbp-58h] BYREF
  int v57; // [rsp+B8h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+BCh] [rbp-44h] BYREF
  tagRECT rcSrc; // [rsp+CCh] [rbp-34h] BYREF
  tagRECT v60; // [rsp+DCh] [rbp-24h] BYREF
  LONG v61; // [rsp+ECh] [rbp-14h]
  tagRECT v62; // [rsp+F0h] [rbp-10h] BYREF
  tagRECT v63; // [rsp+100h] [rbp+0h] BYREF
  tagRECT rcDst; // [rsp+110h] [rbp+10h] BYREF

  v3 = a1 + 32;
  v45 = a3;
  v55 = a1 + 32;
  AcquireSRWLockExclusive(a1 + 32);
  v6 = 0LL;
  v7 = a1 + 33;
  v54 = a1 + 33;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= a1[34].Ptr )
    {
      v10 = -2147319765;
      goto LABEL_11;
    }
    if ( a2 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7->Ptr + (_QWORD)i) + 24LL))(*((_QWORD *)v7->Ptr + (_QWORD)i)) )
      break;
  }
  if ( i >= a1[34].Ptr )
  {
    v10 = -2147316575;
LABEL_11:
    v41 = v10;
    goto LABEL_12;
  }
  v9 = *((_QWORD *)v7->Ptr + (_QWORD)i);
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)v7->Ptr + (_QWORD)i));
    v6 = v9;
  }
  v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
  v41 = v10;
LABEL_12:
  ReleaseSRWLockExclusive(v3);
  if ( v10 < 0 )
    goto LABEL_85;
  v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6);
  v46 = v11;
  v52 = 0LL;
  Parameter = GetCurrentThreadId();
  v50 = 0;
  v51 = -2147467259;
  CBaseRPCTimeout::Arm(&Parameter, v11);
  v44 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v44);
  v43 = 0LL;
  v47 = CoreQueryWindowService(a2, &SID_SystemUIInputHostHandler, &GUID_c91fa253_e03a_45c3_8123_15e348a62f8d, &v44);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v43);
  v42 = 0LL;
  v40 = CoreQueryWindowService(a2, &SID_InputPaneEventHandler, &GUID_87482e5d_0157_459a_bd7c_cb18085be80f, &v43);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v42);
  v56.left = CoreQueryWindowService(
               a2,
               &SID_ApplicationFrameInputPaneEventHandler,
               &GUID_fb45dabf_22c2_43b2_b887_af34b3a857f1,
               &v42);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
  v57 = 0;
  v61 = 2;
  SetRectEmpty(&rc);
  SetRectEmpty(&rcSrc);
  SetRectEmpty(&v60);
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v57) < 0 )
    goto LABEL_71;
  v12 = v40;
  v13 = (CGITRegistrationList *)&a1[26];
  v14 = v45;
  left = v56.left;
  v53 = v13;
  while ( 2 )
  {
    v16 = v57;
    v56.left = v61;
    rcDst = 0LL;
    v63 = 0LL;
    v62 = 0LL;
    if ( v57 == 1 )
    {
      CopyRect(&rcDst, &rc);
      CopyRect(&v63, &rcSrc);
      CopyRect(&v62, &v60);
    }
    v48 = 0LL;
    if ( (int)CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)v53, &v48) >= 0 )
    {
      v40 = 0;
      if ( ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v48->lpVtbl->GetCount)(v48, &v40) >= 0 )
      {
        v17 = 0;
        if ( v40 )
        {
          v18 = v56.left;
          do
          {
            *(_QWORD *)&v56.left = 0LL;
            GetAt = v48->lpVtbl->GetAt;
            if ( (char *)GetAt == (char *)CGITCallbackArray::GetAt )
            {
              Interface = CGITCallbackArray::GetAt(
                            (CGITCallbackArray *)v48,
                            v17,
                            &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e,
                            (void **)&v56);
            }
            else if ( (char *)GetAt == (char *)CGITCookieObject::GetInterface )
            {
              Interface = CGITCookieObject::GetInterface(
                            (CGITCookieObject *)v48,
                            (const struct _GUID *)v17,
                            (void **)&GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e);
            }
            else
            {
              Interface = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, tagRECT *))GetAt)(
                            v48,
                            v17,
                            &GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e,
                            &v56);
            }
            if ( Interface >= 0 )
            {
              if ( v16 == 1 )
              {
                (*(void (__fastcall **)(_QWORD, HWND, tagRECT *, _QWORD, tagRECT *, tagRECT *))(**(_QWORD **)&v56.left
                                                                                              + 24LL))(
                  *(_QWORD *)&v56.left,
                  a2,
                  &rcDst,
                  v18,
                  &v63,
                  &v62);
              }
              else if ( v16 == 2 )
              {
                (*(void (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)&v56.left + 32LL))(
                  *(_QWORD *)&v56.left,
                  a2,
                  v18);
              }
            }
            v21 = *(_QWORD *)&v56.left;
            if ( *(_QWORD *)&v56.left )
            {
              *(_QWORD *)&v56.left = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
            }
            ++v17;
          }
          while ( v17 < v40 );
          v14 = v45;
        }
        v11 = v46;
      }
    }
    v22 = v48;
    if ( v48 )
    {
      v48 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v22->lpVtbl->Release)(v22);
    }
    if ( v57 == 1 )
    {
      CBaseRPCTimeout::Arm(&Parameter, v11);
      if ( v47 < 0 )
      {
        if ( v12 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v29,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
              1,
              (_DWORD)a2,
              rc.left,
              rc.top,
              rc.right,
              rc.bottom);
          if ( InputHostManagerTelemetry::IsEnabled(v29) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v30,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Showing_Start_(v31, a2, &rc);
          }
          if ( left < 0 )
          {
            v56 = 0LL;
            SetRectEmpty(&v56);
            (*(void (__fastcall **)(__int64, tagRECT *, tagRECT *, tagRECT *, tagRECT *, unsigned int))(*(_QWORD *)v43 + 24LL))(
              v43,
              &rc,
              &v56,
              &v56,
              &v56,
              v14);
          }
          else
          {
            (*(void (__fastcall **)(__int64, HWND, tagRECT *, _QWORD))(*(_QWORD *)v42 + 32LL))(v42, a2, &rc, v14);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v32,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
              1,
              (_DWORD)a2,
              rc.left,
              rc.top,
              rc.right,
              rc.bottom);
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
        (*(void (__fastcall **)(__int64, tagRECT *, _QWORD))(*(_QWORD *)v44 + 24LL))(v44, &rc, v14);
      }
LABEL_68:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
    }
    else if ( v57 == 2 )
    {
      CBaseRPCTimeout::Arm(&Parameter, v11);
      if ( v47 < 0 )
      {
        if ( v12 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v23,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Start,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
          if ( InputHostManagerTelemetry::IsEnabled(v23) )
          {
            wil::details::static_lazy<InputHostManagerTelemetry>::get(
              v24,
              (void (__cdecl *)())_lambda_d53bed665c4d83ca2776d67ec0cbd1ab_::_lambda_invoker_cdecl_);
            InputHostManagerTelemetry::InputPaneAppNotification_Hiding_Start_(v25, a2);
          }
          if ( left < 0 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v43 + 32LL))(v43, v14);
          else
            (*(void (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v42 + 40LL))(v42, a2, v14);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0dpdddd_EventWriteTransfer(
              v26,
              (unsigned int)&ImmersiveShell_InputHost_AppNotification_Stop,
              2,
              (_DWORD)a2,
              0,
              0,
              0,
              0);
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
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v44 + 32LL))(v44, v14);
      }
      goto LABEL_68;
    }
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 48LL))(v6, &v57) >= 0 )
      continue;
    break;
  }
  v7 = v54;
  v10 = v41;
  v3 = v55;
LABEL_71:
  AcquireSRWLockExclusive(v3);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6) )
  {
    for ( j = 0LL; (PVOID)j < v7[1].Ptr; ++j )
    {
      if ( a2 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v7->Ptr + j) + 24LL))(*((_QWORD *)v7->Ptr + j)) )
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
  v36 = v42;
  if ( v42 )
  {
    v42 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
  }
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&Parameter);
LABEL_85:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v10;
}
