/*
 * XREFs of ?UpdateRemotingMode@CDesktopManager@@AEAA_NXZ
 * Callers:
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 * Callees:
 *     ?UpdateWindowShadows@CDesktopManager@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CDesktopManager::UpdateRemotingMode(CDesktopManager *this)
{
  int v1; // edi
  DWORD CurrentProcessId; // eax
  __int64 v4; // rdx
  char v5; // al
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h]
  DWORD pSessionId; // [rsp+60h] [rbp+28h] BYREF
  int v10; // [rsp+68h] [rbp+30h] BYREF
  int v11; // [rsp+70h] [rbp+38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+40h] BYREF

  v1 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  if ( GetSystemMetrics(4096) )
  {
    pSessionId = 0;
    v11 = 0;
    v10 = 0;
    v12 = 0LL;
    CurrentProcessId = GetCurrentProcessId();
    ProcessIdToSessionId(CurrentProcessId, &pSessionId);
    LODWORD(v8) = 4;
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, pSessionId, 39LL, (__int64)&v10, v8, (__int64)&v11)
      && v10 == 5 )
    {
      if ( (unsigned __int8)WinStationGetConnectionProperty(
                              0xFFFFFFFFLL,
                              (__int64)&PROPERTY_TYPE_GET_REMOTEAPP_HD_SUPPORT_LEVEL,
                              (__int64)&v12) )
      {
        v4 = v12;
        if ( *(_WORD *)v12 == 1 )
        {
          if ( *(_DWORD *)(v12 + 8) == 1 || *(_DWORD *)(v12 + 8) == 2 )
          {
            v5 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 8) + 16LL))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 8));
            v4 = v12;
            *((_DWORD *)this + 8) = (v5 != 0) + 5;
          }
          else if ( *(_DWORD *)(v12 + 8) == 3 )
          {
            *((_DWORD *)this + 8) = 7;
          }
          else
          {
            *((_DWORD *)this + 8) = 2;
          }
        }
        WinStationFreePropertyValue(v4);
        v12 = 0LL;
      }
      else
      {
        *((_DWORD *)this + 8) = 4;
      }
    }
    else
    {
      *((_DWORD *)this + 8) = 1;
    }
    if ( (unsigned __int8)WinStationGetConnectionProperty(
                            0xFFFFFFFFLL,
                            (__int64)&PROPERTY_TYPE_GET_SCREEN_CAPTURE_PROTECT_MODE,
                            (__int64)&v12) )
    {
      v6 = v12;
      if ( *(_WORD *)v12 == 1 )
      {
        *((_DWORD *)this + 9) = *(_DWORD *)(v12 + 8);
      }
      WinStationFreePropertyValue(v6);
    }
  }
  if ( *((_DWORD *)this + 8) == v1 )
  {
    return 0;
  }
  CDesktopManager::UpdateWindowShadows(this);
  return 1;
}
