/*
 * XREFs of DPA_EnumCallback @ 0x18004F050
 * Callers:
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180023CC0 (-QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x18004DD70 (DPA_DestroyCallback.c)
 *     ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x18004DF40 (-GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x18004E518 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18006DF58 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x18006E92C (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18006F1D0 (-_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z.c)
 *     ?s_EnumMonitorsProc@CImmersiveMonitorManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800C2030 (-s_EnumMonitorsProc@CImmersiveMonitorManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z.c)
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x180272540 (-GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAU.c)
 * Callees:
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1800508A0 (-s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z.c)
 *     ??_5@YAAEAW4MONITOR_NOTIFICATION_TYPE@@AEAW40@W40@@Z @ 0x1800CDCE4 (--_5@YAAEAW4MONITOR_NOTIFICATION_TYPE@@AEAW40@W40@@Z.c)
 *     ??_5@YAAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@AEAW40@W40@@Z @ 0x1800CDCF4 (--_5@YAAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@AEAW40@W40@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __stdcall DPA_EnumCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // edi
  __int64 i; // r15
  __int64 v8; // rax
  __int64 v9; // rbp
  int v10; // eax
  int v11; // edx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  bool v15; // zf
  void *v16; // rcx
  int v17; // eax
  _BYTE mi[100]; // [rsp+30h] [rbp-B8h] BYREF
  int v19; // [rsp+94h] [rbp-54h]

  if ( hdpa )
  {
    if ( pfnCB )
    {
      v6 = 0;
      if ( *(int *)hdpa > 0 )
      {
        for ( i = 0LL; ; i += 8LL )
        {
          v8 = *((_QWORD *)hdpa + 1);
          v9 = *(_QWORD *)(i + v8);
          if ( pfnCB == CImmersiveMonitorManager::s_FindMonitorCallback )
            break;
          if ( pfnCB != CImmersiveMonitorManager::s_UpdateHMonitorCallback )
          {
            v16 = *(void **)(i + v8);
            if ( pfnCB == CImmersiveMonitorManager::s_SendEventsToExternalListeners )
              v17 = CImmersiveMonitorManager::s_SendEventsToExternalListeners(v16, pData);
            else
              v17 = ((__int64 (__fastcall *)(void *, void *, int (__stdcall *)(void *, void *)))pfnCB)(
                      v16,
                      pData,
                      CImmersiveMonitorManager::s_SendEventsToExternalListeners);
            v11 = v17;
            goto LABEL_14;
          }
          *(_DWORD *)mi = 104;
          v19 = 0;
          memset(&mi[4], 0, 96);
          if ( GetMonitorInfoW((HMONITOR)pData, (LPMONITORINFO)mi)
            && EqualRect((const RECT *)&mi[4], (const RECT *)(v9 + 48)) )
          {
            if ( *(void **)v9 != pData )
            {
              *(_QWORD *)v9 = pData;
              operator|=(v9 + 36, 2LL);
              operator|=(v9 + 40, 8LL);
            }
            if ( !EqualRect((const RECT *)&mi[20], (const RECT *)(v9 + 64)) )
            {
              *(_OWORD *)(v9 + 64) = *(_OWORD *)&mi[20];
              operator|=(v9 + 36, 2LL);
              operator|=(v9 + 40, 16LL);
            }
            SystemParametersInfoW(0xA3u, 1u, (PVOID)(v9 + 48), 0);
          }
LABEL_15:
          if ( ++v6 >= *(_DWORD *)hdpa )
            return;
        }
        v10 = *((_DWORD *)pData + 2);
        v11 = 1;
        if ( !v10 )
        {
          if ( *((_QWORD *)pData + 2) == *(_QWORD *)v9 )
          {
LABEL_32:
            v11 = 0;
LABEL_13:
            *(_QWORD *)pData = v9;
          }
LABEL_14:
          if ( !v11 )
            return;
          goto LABEL_15;
        }
        v12 = v10 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( !v13 )
          {
            if ( *(_BYTE *)(v9 + 33) && *(_BYTE *)(v9 + 44) )
              goto LABEL_32;
            goto LABEL_12;
          }
          if ( v13 != 1 )
            goto LABEL_14;
          v14 = CompareStringOrdinal(*((LPCWCH *)pData + 2), -1, (LPCWCH)(v9 + 88), -1, 1);
          v11 = 0;
          v15 = v14 == 2;
        }
        else
        {
          v11 = 0;
          v15 = **((_DWORD **)pData + 2) == *(_DWORD *)(v9 + 8);
        }
        LOBYTE(v11) = !v15;
LABEL_12:
        if ( !v11 )
          goto LABEL_13;
        goto LABEL_15;
      }
    }
  }
}
