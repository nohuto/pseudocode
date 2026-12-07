/*
 * XREFs of ?zzzDwmStartRedirection@@YAJXZ
 * Callers:
 *     NtUserDwmKernelStartup
 * Callees:
 *     _GetProcessWindowStation
 *     bSetDevDragRect
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     DwmAsyncDesktopCreate
 *     DwmAsyncDesktopFree
 *     DwmAsyncNotifyForegroundChange
 *     DwmAsyncWindowNotificationsEnabled
 *     DwmAsyncWindowNotificationsStateSynced
 *     DwmNotifyChildrenAddRemove
 *     Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline
 *     Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline
 *     GreDwmShutdown
 *     GreDwmStartup
 *     StopFade
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzEnableDwmPointerSupport
 */

__int64 zzzDwmStartRedirection(void)
{
  __int64 ProcessWindowStation; // rsi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  int RedirectionBitmap; // r14d
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 i; // rdi
  __int64 **v10; // rax
  __int64 v11; // rbx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  _DWORD *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 j; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 k; // rdi
  __int64 **v34; // rax
  __int64 v35; // rbx
  __int64 v36; // rdx
  void *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 v45; // rcx
  void *v46; // rax
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rbx
  __int64 v53; // rdx
  void *v54; // rax
  void *v55; // rax
  void *v56; // rbx
  __int64 v57; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 m; // rdi
  __int64 **v63; // rax
  __int64 v64; // rbx
  void *v65; // rax
  __int64 v66; // rbx
  __int64 v67; // rax
  _OWORD v69[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v70; // [rsp+40h] [rbp-10h]
  int v71; // [rsp+48h] [rbp-8h]
  __int64 v72; // [rsp+80h] [rbp+30h] BYREF

  v72 = 0LL;
  ProcessWindowStation = GetProcessWindowStation(0LL);
  if ( !(unsigned int)IsDwmApiPortRegistered() )
  {
    return (unsigned int)-1073741790;
  }
  v2 = *(unsigned int *)(ProcessWindowStation + 64);
  if ( (v2 & 4) != 0 )
  {
    return (unsigned int)-1073741790;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v2, v1);
    RedirectionBitmap = CreateOrGetRedirectionBitmap(
                          *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20328) + 8LL) + 24LL),
                          1,
                          0,
                          &v72);
    if ( RedirectionBitmap >= 0 )
    {
      v6 = v72;
      *(_QWORD *)(ProcessWindowStation + 120) = v72;
      if ( *(_QWORD *)(W32GetUserSessionState(v6, v4) + 20328) )
      {
        v8 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 20328);
        for ( i = *(_QWORD *)(*(_QWORD *)(v8 + 40) + 16LL); i; i = *(_QWORD *)(i + 32) )
        {
          v10 = *(__int64 ***)(i + 8);
          v11 = **v10;
          v12 = (void *)ReferenceDwmApiPort(*v10, v7);
          DwmAsyncDesktopCreate(v12, v11);
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)i, 1);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v8, v7) + 44192) )
      {
        StopFade(v14, v13);
      }
      if ( (unsigned int)Feature_FindMyMouse_Prototype__private_IsEnabledDeviceUsageNoInline() )
      {
        v17 = (_DWORD *)UPDWORDPointer(8248LL);
        *v17 &= 0xFFFFFFCD;
      }
      v18 = W32GetUserSessionState(v16, v15);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v18 + 44480) + 48LL), 0LL, 0LL, 0);
      v21 = W32GetUserSessionState(v20, v19);
      if ( (unsigned int)GreDwmStartup(*(Gre::Base **)(*(_QWORD *)(v21 + 44480) + 48LL)) )
      {
        zzzEnableDwmPointerSupport(1LL, 0LL);
        if ( *(_QWORD *)(W32GetUserSessionState(v25, v24) + 20328) )
        {
          v27 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20328);
          for ( j = *(_QWORD *)(*(_QWORD *)(v27 + 40) + 16LL); j; j = *(_QWORD *)(j + 32) )
          {
            RedirectionBitmap = zzzComposeDesktop((struct tagDESKTOP *)j, v26);
            if ( RedirectionBitmap < 0 )
            {
              UnlockUpdatesForDwm();
              v32 = *(_QWORD *)(W32GetUserSessionState(v30, v29) + 20328);
              for ( k = *(_QWORD *)(*(_QWORD *)(v32 + 40) + 16LL); k; k = *(_QWORD *)(k + 32) )
              {
                zzzDecomposeDesktop((struct tagDESKTOP *)k, 0);
                DwmNotifyChildrenAddRemove((struct tagDESKTOP *)k, 0);
                v34 = *(__int64 ***)(k + 8);
                v35 = **v34;
                v37 = (void *)ReferenceDwmApiPort(*v34, v36);
                DwmAsyncDesktopFree(v37, v35);
              }
              v38 = *(_QWORD *)(ProcessWindowStation + 120);
              if ( v38 )
              {
                v39 = W32GetUserSessionState(v32, v31);
                DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 20328) + 8LL) + 24LL), v38, 1);
              }
              v40 = W32GetUserSessionState(v32, v31);
              GreDwmShutdown(*(Gre::Base **)(*(_QWORD *)(v40 + 44480) + 48LL));
              v43 = W32GetUserSessionState(v42, v41);
              bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v43 + 44480) + 48LL), 0LL, 0LL, 0);
              break;
            }
          }
        }
        v45 = *(_QWORD *)(W32GetUserSessionState(v27, v26) + 20328);
        if ( (*(_DWORD *)(v45 + 48) & 0x400) != 0 )
        {
          v46 = (void *)ReferenceDwmApiPort(v45, v44);
          DwmAsyncWindowNotificationsEnabled(v46);
          if ( *(_QWORD *)(W32GetUserSessionState(v48, v47) + 20064) )
          {
            v50 = *(_QWORD *)(W32GetUserSessionState(v50, v49) + 20064);
            if ( *(_QWORD *)(v50 + 144) )
            {
              v51 = *(_QWORD *)(W32GetUserSessionState(v50, v49) + 20064);
              v52 = **(_QWORD **)(v51 + 144);
              v54 = (void *)ReferenceDwmApiPort(v51, v53);
              DwmAsyncNotifyForegroundChange(v54, v52);
            }
          }
          v55 = (void *)ReferenceDwmApiPort(v50, v49);
          DwmAsyncWindowNotificationsStateSynced(v55);
        }
        v56 = (void *)ReferenceDwmApiPort(v45, v44);
        if ( v56 )
        {
          v71 = 1073741896;
          v70 = 0LL;
          memset(v69, 0, sizeof(v69));
          LODWORD(v69[0]) = 2883588;
          WORD2(v69[0]) = 0x8000;
          LpcRequestPort((__int64)v56, (__int64)v69);
          ObfDereferenceObject(v56);
        }
        UnlockUpdatesForDwm();
        *(_DWORD *)(ProcessWindowStation + 64) |= 0x200u;
      }
      else
      {
        v57 = W32GetUserSessionState(v23, v22);
        bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v57 + 44480) + 48LL), 0LL, 0LL, 0);
        if ( *(_QWORD *)(W32GetUserSessionState(v59, v58) + 20328) )
        {
          v61 = *(_QWORD *)(W32GetUserSessionState(v61, v60) + 20328);
          for ( m = *(_QWORD *)(*(_QWORD *)(v61 + 40) + 16LL); m; m = *(_QWORD *)(m + 32) )
          {
            DwmNotifyChildrenAddRemove((struct tagDESKTOP *)m, 0);
            if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
            {
              v63 = *(__int64 ***)(m + 8);
              v64 = **v63;
              v65 = (void *)ReferenceDwmApiPort(*v63, v60);
              DwmAsyncDesktopFree(v65, v64);
            }
          }
        }
        v66 = *(_QWORD *)(ProcessWindowStation + 120);
        if ( v66 )
        {
          v67 = W32GetUserSessionState(v61, v60);
          DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v67 + 20328) + 8LL) + 24LL), v66, 1);
        }
      }
    }
  }
  return (unsigned int)RedirectionBitmap;
}
