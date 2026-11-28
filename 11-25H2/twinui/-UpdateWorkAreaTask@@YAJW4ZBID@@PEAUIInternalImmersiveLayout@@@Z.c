/*
 * XREFs of ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18005D5B4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::Run @ 0x1800FB340 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___--Run.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180023A80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_180023A80.c)
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x180053AF0 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z @ 0x18005DA90 (-GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIBandIDArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DB24 (-InternalRelease@-$ComPtr@UIBandIDArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIObjectArray@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x1801C20F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_1801C20F0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIBandWorkArea@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x18025C1F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtm_ea_18025C1F0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall UpdateWorkAreaTask(int a1, CLayoutManager *a2, __int64 a3)
{
  __int64 v5; // rax
  signed int v6; // ebx
  __int64 v7; // r8
  bool v9; // r14
  unsigned __int64 v10; // r13
  unsigned __int64 i; // r15
  __int64 v12; // rcx
  __int64 (__fastcall *v13)(CLayoutManager *__hidden, unsigned __int64, struct IBandWorkArea **); // rax
  int BandWorkAreaAt; // eax
  struct IBandWorkArea *v15; // rbx
  int (__fastcall *v16)(struct IBandWorkArea *, volatile signed __int32 **); // rdi
  __int64 v17; // r8
  __int64 v18; // r8
  volatile signed __int32 *v19; // rcx
  void (*v20)(void); // rax
  struct IBandWorkArea *v21; // rcx
  LONG j; // ebx
  __int64 v23; // rax
  void (*v24)(void); // rax
  int v25; // eax
  LONG top; // [rsp+30h] [rbp-D0h] BYREF
  struct IBandWorkArea *v27; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int32 left; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v29; // [rsp+48h] [rbp-B8h] BYREF
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  LONG right; // [rsp+58h] [rbp-A8h] BYREF
  LONG bottom; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+70h] [rbp-90h] BYREF
  int v35; // [rsp+78h] [rbp-88h] BYREF
  int v36; // [rsp+80h] [rbp-80h] BYREF
  tagRECT rcDst; // [rsp+88h] [rbp-78h] BYREF
  __int128 v38; // [rsp+98h] [rbp-68h] BYREF
  RECT rcSrc; // [rsp+A8h] [rbp-58h] BYREF
  RECT rc; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v41[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v42; // [rsp+E0h] [rbp-20h]
  __int64 v43; // [rsp+E8h] [rbp-18h]
  unsigned __int32 *p_left; // [rsp+F0h] [rbp-10h]
  __int64 v45; // [rsp+F8h] [rbp-8h]
  LONG *p_top; // [rsp+100h] [rbp+0h]
  __int64 v47; // [rsp+108h] [rbp+8h]
  LONG *p_right; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  LONG *p_bottom; // [rsp+120h] [rbp+20h]
  __int64 v51; // [rsp+128h] [rbp+28h]
  int *v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  int *v54; // [rsp+140h] [rbp+40h]
  __int64 v55; // [rsp+148h] [rbp+48h]
  int *v56; // [rsp+150h] [rbp+50h]
  __int64 v57; // [rsp+158h] [rbp+58h]
  int *v58; // [rsp+160h] [rbp+60h]
  __int64 v59; // [rsp+168h] [rbp+68h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Update_Start,
      a3,
      1LL,
      &rc);
  v5 = *(_QWORD *)a2;
  rcSrc = 0LL;
  v6 = (*(__int64 (__fastcall **)(CLayoutManager *, RECT *))(v5 + 72))(a2, &rcSrc);
  if ( v6 >= 0 )
  {
    v9 = a1 == 0;
    v10 = (*(__int64 (__fastcall **)(CLayoutManager *))(*(_QWORD *)a2 + 88LL))(a2);
    for ( i = 0LL; i < v10; ++i )
    {
      v12 = *(_QWORD *)a2;
      v27 = 0LL;
      v13 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned __int64, struct IBandWorkArea **))(v12 + 96);
      if ( v13 == CLayoutManager::GetBandWorkAreaAt )
        BandWorkAreaAt = CLayoutManager::GetBandWorkAreaAt(a2, i, &v27);
      else
        BandWorkAreaAt = v13(a2, i, &v27);
      if ( BandWorkAreaAt >= 0 )
      {
        if ( v9 || (*(unsigned int (__fastcall **)(struct IBandWorkArea *))(*(_QWORD *)v27 + 96LL))(v27) == a1 )
        {
          v9 = 1;
          rcDst = 0LL;
          CopyRect(&rcDst, &rcSrc);
          v15 = v27;
          v29 = 0LL;
          v16 = *(int (__fastcall **)(struct IBandWorkArea *, volatile signed __int32 **))(*(_QWORD *)v27 + 64LL);
          Microsoft::WRL::ComPtr<IBandIDArray>::InternalRelease(&v29);
          if ( v16(v15, &v29) >= 0 )
          {
            top = 0;
            (*(void (__fastcall **)(volatile signed __int32 *, LONG *))(*(_QWORD *)v29 + 24LL))(v29, &top);
            for ( j = 0; j < top; ++j )
            {
              left = 0;
              if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, unsigned __int32 *))(*(_QWORD *)v29 + 32LL))(
                     v29,
                     (unsigned int)j,
                     &left) >= 0 )
              {
                v23 = *(_QWORD *)a2;
                rc = 0LL;
                if ( (*(int (__fastcall **)(CLayoutManager *, _QWORD, RECT *))(v23 + 64))(a2, left, &rc) >= 0
                  && !IsRectEmpty(&rc) )
                {
                  IntersectRect(&rcDst, &rcDst, &rc);
                }
              }
            }
          }
          if ( !a1
            || (v25 = (*(__int64 (__fastcall **)(struct IBandWorkArea *))(*(_QWORD *)v27 + 96LL))(v27),
                LOBYTE(v17) = 0,
                v25 == a1) )
          {
            LOBYTE(v17) = 1;
          }
          if ( ((*(unsigned __int8 (__fastcall **)(struct IBandWorkArea *, tagRECT *, __int64))(*(_QWORD *)v27 + 40LL))(
                  v27,
                  &rcDst,
                  v17)
             || !a1)
            && !IsRectEmpty(&rcSrc) )
          {
            v24 = *(void (**)(void))(*(_QWORD *)v27 + 88LL);
            if ( (char *)v24 == (char *)CBandWorkArea::NotifyListeners )
              CBandWorkArea::NotifyListeners(v27);
            else
              v24();
          }
          v38 = 0LL;
          (*(void (__fastcall **)(struct IBandWorkArea *, __int128 *))(*(_QWORD *)v27 + 56LL))(v27, &v38);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v36 = HIDWORD(v38);
            v35 = DWORD2(v38);
            v34 = DWORD1(v38);
            v33 = v38;
            bottom = rcDst.bottom;
            right = rcDst.right;
            top = rcDst.top;
            left = rcDst.left;
            v30 = (*(__int64 (__fastcall **)(struct IBandWorkArea *))(*(_QWORD *)v27 + 96LL))(v27);
            v43 = 4LL;
            v42 = &v30;
            v45 = 4LL;
            p_left = &left;
            v47 = 4LL;
            p_top = &top;
            p_right = &right;
            p_bottom = &bottom;
            v52 = &v33;
            v54 = &v34;
            v56 = &v35;
            v58 = &v36;
            v49 = 4LL;
            v51 = 4LL;
            v53 = 4LL;
            v55 = 4LL;
            v57 = 4LL;
            v59 = 4LL;
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ImmersiveShell_LayoutManager_Update_BandInfo,
              v18,
              10LL,
              v41);
          }
          v19 = v29;
          if ( v29 )
          {
            v29 = 0LL;
            v20 = *(void (**)(void))(*(_QWORD *)v19 + 16LL);
            if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release(v19);
            }
            else if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::Release )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IBandWorkArea>::Release();
            }
            else if ( (char *)v20 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release )
            {
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IObjectArray>::Release();
            }
            else
            {
              v20();
            }
          }
        }
        else
        {
          v9 = 0;
        }
      }
      v21 = v27;
      if ( v27 )
      {
        v27 = 0LL;
        (*(void (__fastcall **)(struct IBandWorkArea *))(*(_QWORD *)v21 + 16LL))(v21);
      }
    }
    v6 = !v9 ? 0x80070057 : 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ImmersiveShell_LayoutManager_Update_Stop,
      v7,
      1LL,
      &rc);
  return (unsigned int)v6;
}
