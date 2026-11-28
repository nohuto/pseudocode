/*
 * XREFs of ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180300568
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180300BC0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18002A0A0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z @ 0x1801D2B40 (-_GetDXPLaunchInfo@@YAJAEBU_GUID@@PEAPEAGPEAH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025ED5C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025ED88 (WPP_SF_d.c)
 *     _IsKnownDXPDevice @ 0x1802FE01C (_IsKnownDXPDevice.c)
 *     ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z @ 0x180300840 (-s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x1803008E8 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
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
  _UNKNOWN **v12; // rcx
  int v13; // esi
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  HRESULT v16; // eax
  const WCHAR *v17; // rcx
  int v19; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+34h] [rbp-24h] BYREF
  LPCWSTR psz[2]; // [rsp+38h] [rbp-20h] BYREF

  v7 = a3;
  v20 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &Shell32_AutoPlay_DXP_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)psz);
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
    v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
    v13 = v19;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
        v19);
      v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
    if ( v13 )
    {
      if ( v12 != &WPP_GLOBAL_Control && (*((_BYTE *)v12 + 28) & 8) != 0 )
        WPP_SF_((__int64)v12[2], 0x20u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
      *a4 = 1;
      goto LABEL_37;
    }
    v7 = v20;
  }
  psz[0] = 0LL;
  v19 = 0;
  DXPLaunchInfo = _GetDXPLaunchInfo(a1, (LPWSTR *)psz, &v19);
  if ( DXPLaunchInfo >= 0 )
  {
    if ( !v19 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
      *a4 = 1;
LABEL_33:
      CoTaskMemFree((LPVOID)psz[0]);
      if ( DXPLaunchInfo >= 0 )
        goto LABEL_37;
      goto LABEL_34;
    }
    v19 = 0;
    v20 = 0;
    *a5 = 1;
    DXPLaunchInfo = IsKnownDXPDevice(a2, &v20, &v19);
    if ( DXPLaunchInfo < 0 )
      goto LABEL_33;
    if ( v19 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_33;
      v15 = 34;
    }
    else
    {
      if ( !(unsigned int)CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(a1, a2) )
      {
        if ( v20 )
        {
          v16 = CDeviceEventHandler::s_LaunchDXP(a1, a2, psz[0], v7, a4);
        }
        else
        {
          v17 = psz[0];
          *a4 = 1;
          v16 = SHStrDupW(v17, ppwsz);
        }
        DXPLaunchInfo = v16;
        goto LABEL_33;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
        goto LABEL_33;
      v15 = 35;
    }
    WPP_SF_(v14[2], v15, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
    goto LABEL_33;
  }
LABEL_34:
  v12 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
      DXPLaunchInfo);
LABEL_37:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v12,
      &Shell32_AutoPlay_DXP_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)psz);
  return (unsigned int)DXPLaunchInfo;
}
