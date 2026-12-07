/*
 * XREFs of ?EmitManifestedLaunchDelivery@details@DirectLaunch@@YAXW4DirectLaunchScenario@12@PEAUHWND__@@@Z
 * Callers:
 *     ?TryDirectLaunchAumid@DirectLaunch@@YA_NV?$basic_zstring_view@G@wil@@AEBV?$function@$$A6A_NPEAUHWND__@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@5@@Z
 * Callees:
 *     ?GetProcessStartKeyForProcessId@details@DirectLaunch@@YA_KK@Z
 *     ?GetProcessStartKeyFromHandle@details@DirectLaunch@@YA_KPEAX@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

void __fastcall DirectLaunch::details::EmitManifestedLaunchDelivery(__int64 a1, HWND a2)
{
  REGHANDLE v3; // rbx
  DirectLaunch::details *CurrentProcess; // rax
  void *v5; // rdx
  __int64 ProcessStartKeyForProcessId; // rax
  DWORD dwProcessId; // [rsp+20h] [rbp-29h] BYREF
  int v8; // [rsp+24h] [rbp-25h] BYREF
  DWORD CurrentProcessId; // [rsp+28h] [rbp-21h] BYREF
  __int64 ProcessStartKeyFromHandle; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-9h] BYREF
  DWORD *p_CurrentProcessId; // [rsp+50h] [rbp+7h]
  int v14; // [rsp+58h] [rbp+Fh]
  int v15; // [rsp+5Ch] [rbp+13h]
  __int64 *p_ProcessStartKeyFromHandle; // [rsp+60h] [rbp+17h]
  int v17; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+6Ch] [rbp+23h]
  DWORD *p_dwProcessId; // [rsp+70h] [rbp+27h]
  int v20; // [rsp+78h] [rbp+2Fh]
  int v21; // [rsp+7Ch] [rbp+33h]
  __int64 *v22; // [rsp+80h] [rbp+37h]
  int v23; // [rsp+88h] [rbp+3Fh]
  int v24; // [rsp+8Ch] [rbp+43h]

  if ( __TSS0__1__GetOrRegisterLaunchDeliveryProviderHandle_details_DirectLaunch__YA_KXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 16LL) )
  {
    Init_thread_header(&__TSS0__1__GetOrRegisterLaunchDeliveryProviderHandle_details_DirectLaunch__YA_KXZ_4HA);
    if ( __TSS0__1__GetOrRegisterLaunchDeliveryProviderHandle_details_DirectLaunch__YA_KXZ_4HA == -1 )
    {
      `DirectLaunch::details::GetOrRegisterLaunchDeliveryProviderHandle'::`2'::provider = 0LL;
      EventRegister(
        &DirectLaunch::details::c_launchDeliveryProviderId,
        0LL,
        0LL,
        &`DirectLaunch::details::GetOrRegisterLaunchDeliveryProviderHandle'::`2'::provider);
      atexit(`DirectLaunch::details::GetOrRegisterLaunchDeliveryProviderHandle'::`2'::`dynamic atexit destructor for 'provider'');
      Init_thread_footer(&__TSS0__1__GetOrRegisterLaunchDeliveryProviderHandle_details_DirectLaunch__YA_KXZ_4HA);
    }
  }
  v3 = `DirectLaunch::details::GetOrRegisterLaunchDeliveryProviderHandle'::`2'::provider;
  if ( `DirectLaunch::details::GetOrRegisterLaunchDeliveryProviderHandle'::`2'::provider
    && EventProviderEnabled(
         `DirectLaunch::details::GetOrRegisterLaunchDeliveryProviderHandle'::`2'::provider,
         4u,
         0x8000000000000000uLL) )
  {
    dwProcessId = 0;
    if ( a2 )
    {
      GetWindowThreadProcessId(a2, &dwProcessId);
    }
    v8 = 2;
    CurrentProcessId = GetCurrentProcessId();
    CurrentProcess = (DirectLaunch::details *)GetCurrentProcess();
    ProcessStartKeyFromHandle = DirectLaunch::details::GetProcessStartKeyFromHandle(CurrentProcess, v5);
    ProcessStartKeyForProcessId = DirectLaunch::details::GetProcessStartKeyForProcessId(dwProcessId);
    UserData.Reserved = 0;
    v15 = 0;
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v11 = ProcessStartKeyForProcessId;
    UserData.Ptr = (ULONGLONG)&v8;
    v17 = 8;
    p_CurrentProcessId = &CurrentProcessId;
    p_ProcessStartKeyFromHandle = &ProcessStartKeyFromHandle;
    p_dwProcessId = &dwProcessId;
    v23 = 8;
    v22 = &v11;
    UserData.Size = 4;
    v14 = 4;
    v20 = 4;
    EventWrite(v3, &DirectLaunch::details::c_launchDeliveredEvent, 5u, &UserData);
  }
}
