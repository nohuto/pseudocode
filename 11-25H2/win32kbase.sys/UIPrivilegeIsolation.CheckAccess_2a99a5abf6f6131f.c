/*
 * XREFs of ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUtagUIPI_INFO@@0W4AccessCheckOptions@1@@Z
 * Callers:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 *     ?MeetsUIPIThreshold@UIPrivilegeIsolation@@YA_NPEBUUIPIAccessor@@K@Z
 *     ?PostPointerMessage@CTouchProcessor@@AEAAHAEBVCInputDest@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@_KIKHH@Z
 *     _anonymous_namespace_::ValidateUIPI_0
 *     NtUserChangeDisplaySettings
 *     NtUserDisplayConfigSetDeviceInfo
 *     NtUserEnableTouchPad
 *     NtUserSetDisplayConfig
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 * Callees:
 *     ?UIPIFailure@Win32k@InputTraceLogging@@SAXAEBUtagUIPI_INFO@@0_N@Z
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     W32GetCurrentWin32kSessionId
 */

char __fastcall UIPrivilegeIsolation::CheckAccess(
        const struct tagUIPI_INFO *a1,
        const struct tagUIPI_INFO *a2,
        char a3)
{
  int v3; // eax
  char v4; // bp
  unsigned int v7; // ebx
  unsigned int v8; // edi
  unsigned int CurrentWin32kSessionId; // eax
  int v11; // eax
  int v12; // ecx
  int v13; // edx
  int v14; // r8d
  unsigned int v15; // ebx
  unsigned int v16; // edi
  unsigned int v17; // eax

  v3 = *((_DWORD *)a2 + 2);
  v4 = a3 & 1;
  if ( v3 && *((_DWORD *)a1 + 2) != v3 && *(_DWORD *)a1 < 0x4000u )
  {
LABEL_9:
    InputTraceLogging::Win32k::UIPIFailure(a1, a2);
    return 0;
  }
  if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = *((_DWORD *)a1 + 1);
    if ( v7 )
    {
      v8 = *((_DWORD *)a2 + 1);
      if ( v8 != v7 )
      {
        if ( !v4 )
        {
          goto LABEL_9;
        }
        CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
        if ( !(unsigned __int8)SeIsParentOfChildAppContainer(CurrentWin32kSessionId, v7, v8) )
        {
          goto LABEL_9;
        }
      }
    }
    if ( *(_DWORD *)a1 < *(_DWORD *)a2 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v11 = *(_DWORD *)a1;
    v12 = *(_DWORD *)a2;
    if ( *(_DWORD *)a1 <= *(_DWORD *)a2 )
    {
      if ( v11 != v12 || (v13 = *((_DWORD *)a1 + 1), v14 = *((_DWORD *)a2 + 1), v13 != v14) && v13 != -1 && v14 != -1 )
      {
        if ( !v4 )
        {
          goto LABEL_9;
        }
        if ( v11 != v12 )
        {
          goto LABEL_9;
        }
        v15 = *((_DWORD *)a2 + 1);
        v16 = *((_DWORD *)a1 + 1);
        v17 = W32GetCurrentWin32kSessionId();
        if ( !(unsigned __int8)SeIsParentOfChildAppContainer(v17, v16, v15) )
        {
          goto LABEL_9;
        }
      }
    }
  }
  return 1;
}
