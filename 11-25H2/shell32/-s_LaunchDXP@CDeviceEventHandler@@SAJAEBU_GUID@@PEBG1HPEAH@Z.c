/*
 * XREFs of ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x180307908
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x180307588 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180401D50 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x18007E960 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __ @ 0x1800A9270 (__.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18025B67C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18025B6A8 (WPP_SF_d.c)
 *     ?InitializeAutoPlayForegroundControl@@YAXXZ @ 0x180301820 (-InitializeAutoPlayForegroundControl@@YAXXZ.c)
 *     ?_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z @ 0x18030437C (-_DXPDeviceHasDefaultHandler@@YAHAEBU_GUID@@@Z.c)
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x180307500 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDeviceEventHandler::s_LaunchDXP(
        const struct _GUID *a1,
        char *a2,
        const unsigned __int16 *a3,
        int a4,
        int *a5)
{
  __int64 v9; // rcx
  HRESULT v10; // ebx
  __int64 v11; // r8
  unsigned int v12; // edi
  int v13; // eax
  int ppv; // [rsp+20h] [rbp-50h]
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  LPVOID v17; // [rsp+38h] [rbp-38h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x400) != 0 )
    McTemplateU0z_EtwEventWriteTransfer((__int64)a1, (__int64)&Shell32_AutoPlay_DXP_Launch_Start, a3);
  *a5 = 0;
  v17 = 0LL;
  v10 = CoCreateInstance(
          &GUID_b8f87e75_d1d5_446b_931c_3f61b97bca7a,
          0LL,
          4u,
          &GUID_b3f5568f_efeb_4bde_9f38_1c2da61d24d3,
          &v17);
  if ( v10 >= 0 )
  {
    v16 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, const unsigned __int16 *, __int64 *))(*(_QWORD *)v17 + 24LL))(
            v17,
            a3,
            &v16);
    if ( v10 >= 0 )
    {
      v12 = 2;
      if ( _DXPDeviceHasDefaultHandler(a1) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids);
        *a5 = 1;
      }
      else if ( !a4 )
      {
        v12 = 6;
      }
      if ( !g_pAutoPlayForegroundControl )
        InitializeAutoPlayForegroundControl();
      *(_QWORD *)&v18 = &g_csAutoPlayForegroundControl;
      CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
      if ( g_pAutoPlayForegroundControl )
      {
        v19 = 0LL;
        v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 104LL))(v16, &v19);
        if ( v10 >= 0 && (!*a5 || !_(&v19, &GUID_NULL)) )
        {
          v13 = (*(__int64 (__fastcall **)(struct ITrustedComponentForegroundControl *))(*(_QWORD *)g_pAutoPlayForegroundControl
                                                                                       + 32LL))(g_pAutoPlayForegroundControl);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Du,
              (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
              v13);
        }
      }
      LeaveCriticalSection(&g_csAutoPlayForegroundControl);
      if ( v10 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Eu,
            (__int64)&WPP_33560c048e893e2348e3017840807e30_Traceguids,
            v12);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *))(*(_QWORD *)v16 + 72LL))(v16, v12, &GUID_NULL);
        if ( v10 >= 0 )
        {
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
          CDeviceEventHandler::s_AddInterfaceToDXPHandledList(a1, a2);
          LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
          v18 = 0LL;
          DWORD2(v18) = v12;
          LODWORD(v18) = 1;
          WinSqmAddToStream(0LL, 5107LL, 1LL, &v18, ppv);
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v16);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v9, &Shell32_AutoPlay_DXP_Launch_Stop, v11, 1u, (PEVENT_DATA_DESCRIPTOR)&v19);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
  return (unsigned int)v10;
}
