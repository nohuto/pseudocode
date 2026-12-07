/*
 * XREFs of DPA_EnumCallback
 * Callers:
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z
 *     ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z
 *     ?s_EnumMonitorsProc@CImmersiveMonitorManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 *     DPA_DestroyCallback
 * Callees:
 *     ??_5@YAAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@AEAW40@W40@@Z
 *     ??_5@YAAEAW4MONITOR_NOTIFICATION_TYPE@@AEAW40@W40@@Z
 *     ?s_SendEventsToExternalListeners@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  _DWORD *v16; // rcx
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
          {
            break;
          }
          if ( pfnCB != CImmersiveMonitorManager::s_UpdateHMonitorCallback )
          {
            v16 = *(_DWORD **)(i + v8);
            if ( (char *)pfnCB == (char *)CImmersiveMonitorManager::s_SendEventsToExternalListeners )
            {
              v17 = CImmersiveMonitorManager::s_SendEventsToExternalListeners(v16, (RTL_SRWLOCK **)pData);
            }
            else
            {
              v17 = ((__int64 (__fastcall *)(_DWORD *, void *, __int64 (__fastcall *)(_DWORD *, RTL_SRWLOCK **)))pfnCB)(
                      v16,
                      pData,
                      CImmersiveMonitorManager::s_SendEventsToExternalListeners);
            }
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
              operator|=((_DWORD *)(v9 + 36), 2LL);
              operator|=((_DWORD *)(v9 + 40), 8);
            }
            if ( !EqualRect((const RECT *)&mi[20], (const RECT *)(v9 + 64)) )
            {
              *(_OWORD *)(v9 + 64) = *(_OWORD *)&mi[20];
              operator|=((_DWORD *)(v9 + 36), 2LL);
              operator|=((_DWORD *)(v9 + 40), 16);
            }
            SystemParametersInfoW(0xA3u, 1u, (PVOID)(v9 + 48), 0);
          }
LABEL_15:
          if ( ++v6 >= *(_DWORD *)hdpa )
          {
            return;
          }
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
          {
            return;
          }
          goto LABEL_15;
        }
        v12 = v10 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( !v13 )
          {
            if ( *(_BYTE *)(v9 + 33) && *(_BYTE *)(v9 + 44) )
            {
              goto LABEL_32;
            }
            goto LABEL_12;
          }
          if ( v13 != 1 )
          {
            goto LABEL_14;
          }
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
        {
          goto LABEL_13;
        }
        goto LABEL_15;
      }
    }
  }
}
