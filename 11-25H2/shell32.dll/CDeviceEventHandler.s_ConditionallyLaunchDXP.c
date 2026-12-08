/*
 * XREFs of ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z
 * Callees:
 *     ?_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     _IsKnownDXPDevice
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall CDeviceEventHandler::s_ConditionallyLaunchDXP(
        struct _GUID *a1,
        unsigned __int16 *a2,
        __int64 a3,
        int *a4,
        int *a5,
        LPWSTR *ppwsz)
{
  int v7; // esi
  int DXPLaunchInfo; // ebx
  __int64 v11; // r8
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  int v13; // esi
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  unsigned __int16 v15; // dx
  int v16; // eax
  const WCHAR *Ptr; // rcx
  int v19; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+34h] [rbp-24h] BYREF
  _EVENT_DATA_DESCRIPTOR psz; // [rsp+38h] [rbp-20h] BYREF

  v7 = a3;
  v20 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &Shell32_AutoPlay_DXP_Start, a3, 1u, &psz);
  }
  *a4 = 0;
  *a5 = 0;
  DXPLaunchInfo = 0;
  *ppwsz = 0LL;
  v19 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
              L"DisableDXPAutoPlay",
              0,
              &v19) >= 0 )
  {
    v12 = WPP_GLOBAL_Control;
    v13 = v19;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids, v19);
      v12 = WPP_GLOBAL_Control;
    }
    if ( v13 )
    {
      if ( v12 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v12->Flags[0] & 8) != 0 )
      {
        WPP_SF_(v12->Logger, 0x20u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
      }
      *a4 = 1;
      goto LABEL_37;
    }
    v7 = v20;
  }
  psz.Ptr = 0LL;
  v19 = 0;
  DXPLaunchInfo = _GetDXPLaunchInfo(a1, (LPWSTR *)&psz, &v19);
  if ( DXPLaunchInfo >= 0 )
  {
    if ( !v19 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x21u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
      }
      *a4 = 1;
LABEL_33:
      CoTaskMemFree((LPVOID)psz.Ptr);
      if ( DXPLaunchInfo >= 0 )
      {
        goto LABEL_37;
      }
      goto LABEL_34;
    }
    v19 = 0;
    v20 = 0;
    *a5 = 1;
    DXPLaunchInfo = IsKnownDXPDevice(a2, &v20, &v19);
    if ( DXPLaunchInfo < 0 )
    {
      goto LABEL_33;
    }
    if ( v19 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
      {
        goto LABEL_33;
      }
      v15 = 34;
    }
    else
    {
      if ( !(unsigned int)CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(a1, (char *)a2) )
      {
        if ( v20 )
        {
          v16 = CDeviceEventHandler::s_LaunchDXP(a1, (char *)a2, (const unsigned __int16 *)psz.Ptr, v7, a4);
        }
        else
        {
          Ptr = (const WCHAR *)psz.Ptr;
          *a4 = 1;
          v16 = SHStrDupW(Ptr, ppwsz);
        }
        DXPLaunchInfo = v16;
        goto LABEL_33;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
      {
        goto LABEL_33;
      }
      v15 = 35;
    }
    WPP_SF_(v14->Logger, v15, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
    goto LABEL_33;
  }
LABEL_34:
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x24u,
      (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
      DXPLaunchInfo);
  }
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)v12, &Shell32_AutoPlay_DXP_Stop, v11, 1u, &psz);
  }
  return (unsigned int)DXPLaunchInfo;
}
