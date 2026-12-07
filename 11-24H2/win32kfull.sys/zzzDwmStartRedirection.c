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
  __int64 v1; // rcx
  __int64 UserSessionState; // rax
  int RedirectionBitmap; // r14d
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 i; // rdi
  __int64 **v8; // rax
  __int64 v9; // rbx
  void *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 j; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 k; // rdi
  __int64 **v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  void *v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  void *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rdx
  void *v40; // rax
  void *v41; // rax
  void *v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 m; // rdi
  __int64 v47; // rdx
  __int64 **v48; // rax
  __int64 v49; // rbx
  void *v50; // rax
  __int64 v51; // rbx
  __int64 v52; // rax
  _OWORD v54[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v55; // [rsp+40h] [rbp-10h]
  int v56; // [rsp+48h] [rbp-8h]
  __int64 v57; // [rsp+80h] [rbp+30h] BYREF

  v57 = 0LL;
  ProcessWindowStation = GetProcessWindowStation(0LL);
  if ( !(unsigned int)IsDwmApiPortRegistered() )
  {
    return (unsigned int)-1073741790;
  }
  v1 = *(unsigned int *)(ProcessWindowStation + 64);
  if ( (v1 & 4) != 0 )
  {
    return (unsigned int)-1073741790;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v1);
    RedirectionBitmap = CreateOrGetRedirectionBitmap(
                          *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(UserSessionState + 20328) + 8LL) + 24LL),
                          1,
                          0,
                          &v57);
    if ( RedirectionBitmap >= 0 )
    {
      v4 = v57;
      *(_QWORD *)(ProcessWindowStation + 120) = v57;
      if ( *(_QWORD *)(W32GetUserSessionState(v4) + 20328) )
      {
        v5 = *(_QWORD *)(W32GetUserSessionState(v5) + 20328);
        for ( i = *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL); i; i = *(_QWORD *)(i + 32) )
        {
          v8 = *(__int64 ***)(i + 8);
          v9 = **v8;
          v10 = (void *)ReferenceDwmApiPort(*v8, v6);
          DwmAsyncDesktopCreate(v10, v9);
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)i, 1);
        }
      }
      if ( *(_QWORD *)(W32GetUserSessionState(v5) + 44192) )
      {
        StopFade(v11);
      }
      v12 = W32GetUserSessionState(v11);
      bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v12 + 44480) + 48LL), 0LL, 0LL, 0);
      v14 = W32GetUserSessionState(v13);
      if ( (unsigned int)GreDwmStartup(*(Gre::Base **)(*(_QWORD *)(v14 + 44480) + 48LL)) )
      {
        zzzEnableDwmPointerSupport(1LL, 0);
        if ( *(_QWORD *)(W32GetUserSessionState(v16) + 20328) )
        {
          v17 = *(_QWORD *)(W32GetUserSessionState(v17) + 20328);
          for ( j = *(_QWORD *)(*(_QWORD *)(v17 + 40) + 16LL); j; j = *(_QWORD *)(j + 32) )
          {
            RedirectionBitmap = zzzComposeDesktop((struct tagDESKTOP *)j);
            if ( RedirectionBitmap < 0 )
            {
              UnlockUpdatesForDwm();
              v20 = *(_QWORD *)(W32GetUserSessionState(v19) + 20328);
              for ( k = *(_QWORD *)(*(_QWORD *)(v20 + 40) + 16LL); k; k = *(_QWORD *)(k + 32) )
              {
                zzzDecomposeDesktop((struct tagDESKTOP *)k, 0);
                DwmNotifyChildrenAddRemove((struct tagDESKTOP *)k, 0);
                v22 = *(__int64 ***)(k + 8);
                v23 = **v22;
                v25 = (void *)ReferenceDwmApiPort(*v22, v24);
                DwmAsyncDesktopFree(v25, v23);
              }
              v26 = *(_QWORD *)(ProcessWindowStation + 120);
              if ( v26 )
              {
                v27 = W32GetUserSessionState(v20);
                DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 20328) + 8LL) + 24LL), v26, 1);
              }
              v28 = W32GetUserSessionState(v20);
              GreDwmShutdown(*(Gre::Base **)(*(_QWORD *)(v28 + 44480) + 48LL));
              v30 = W32GetUserSessionState(v29);
              bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v30 + 44480) + 48LL), 0LL, 0LL, 0);
              break;
            }
          }
        }
        v32 = *(_QWORD *)(W32GetUserSessionState(v17) + 20328);
        if ( (*(_DWORD *)(v32 + 48) & 0x400) != 0 )
        {
          v33 = (void *)ReferenceDwmApiPort(v32, v31);
          DwmAsyncWindowNotificationsEnabled(v33);
          if ( *(_QWORD *)(W32GetUserSessionState(v34) + 20064) )
          {
            v36 = *(_QWORD *)(W32GetUserSessionState(v36) + 20064);
            if ( *(_QWORD *)(v36 + 144) )
            {
              v37 = *(_QWORD *)(W32GetUserSessionState(v36) + 20064);
              v38 = **(_QWORD **)(v37 + 144);
              v40 = (void *)ReferenceDwmApiPort(v37, v39);
              DwmAsyncNotifyForegroundChange(v40, v38);
            }
          }
          v41 = (void *)ReferenceDwmApiPort(v36, v35);
          DwmAsyncWindowNotificationsStateSynced(v41);
        }
        v42 = (void *)ReferenceDwmApiPort(v32, v31);
        if ( v42 )
        {
          v56 = 1073741896;
          v55 = 0LL;
          memset(v54, 0, sizeof(v54));
          LODWORD(v54[0]) = 2883588;
          WORD2(v54[0]) = 0x8000;
          LpcRequestPort((__int64)v42, (__int64)v54);
          ObfDereferenceObject(v42);
        }
        UnlockUpdatesForDwm();
        *(_DWORD *)(ProcessWindowStation + 64) |= 0x200u;
      }
      else
      {
        v43 = W32GetUserSessionState(v15);
        bSetDevDragRect(*(Gre::Base **)(*(_QWORD *)(v43 + 44480) + 48LL), 0LL, 0LL, 0);
        if ( *(_QWORD *)(W32GetUserSessionState(v44) + 20328) )
        {
          v45 = *(_QWORD *)(W32GetUserSessionState(v45) + 20328);
          for ( m = *(_QWORD *)(*(_QWORD *)(v45 + 40) + 16LL); m; m = *(_QWORD *)(m + 32) )
          {
            DwmNotifyChildrenAddRemove((struct tagDESKTOP *)m, 0);
            if ( (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline() )
            {
              v48 = *(__int64 ***)(m + 8);
              v49 = **v48;
              v50 = (void *)ReferenceDwmApiPort(*v48, v47);
              DwmAsyncDesktopFree(v50, v49);
            }
          }
        }
        v51 = *(_QWORD *)(ProcessWindowStation + 120);
        if ( v51 )
        {
          v52 = W32GetUserSessionState(v45);
          DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 20328) + 8LL) + 24LL), v51, 1);
        }
      }
    }
  }
  return (unsigned int)RedirectionBitmap;
}
