/*
 * XREFs of Controller_ExecuteDSM
 * Callers:
 *     Controller_ConfigureS0IdleSettings
 *     Controller_ExecuteDSMToSendPORTSCValues
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 *     Controller_ExecuteKBLPowerTransitionWorkaround
 *     Controller_PopulateDeviceFlagsFromACPI
 *     Controller_QueryControllerCapabilitiesFromACPI
 *     Controller_QuerySupportedDSMs
 *     Controller_WdfEvtDeviceAdd
 *     UsbDevice_RunUpdateTunnelStateDsm
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memcpy_s
 *     WPP_RECORDER_SF__guid_d
 *     WPP_RECORDER_SF_q_guid_L
 *     WPP_RECORDER_SF_q_guid_Ld
 *     WPP_RECORDER_SF_q_guid_LLiLL
 */

unsigned __int64 __fastcall Controller_ExecuteDSM(
        __int64 *a1,
        const void *a2,
        int a3,
        int a4,
        void *a5,
        unsigned __int16 a6)
{
  __int64 v8; // r12
  unsigned __int64 v10; // rdi
  int v11; // eax
  unsigned __int16 *Pool2; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int16 *v16; // rbx
  __int64 v17; // rax
  void *v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  int v24; // [rsp+20h] [rbp-99h]
  int v25; // [rsp+20h] [rbp-99h]
  int v26; // [rsp+60h] [rbp-59h]
  _QWORD v28[3]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v29; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int16 *v30; // [rsp+88h] [rbp-31h]
  int v31; // [rsp+90h] [rbp-29h]
  int v32; // [rsp+94h] [rbp-25h]
  void *Src; // [rsp+98h] [rbp-21h]
  __int64 v34; // [rsp+A0h] [rbp-19h] BYREF
  char v35[16]; // [rsp+A8h] [rbp-11h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-1h]

  Src = a5;
  v8 = *a1;
  HIDWORD(v29) = 0;
  v10 = 0LL;
  HIDWORD(v28[0]) = 0;
  DWORD1(v36) = 0;
  v11 = 4;
  v34 = 0LL;
  if ( a6 >= 4u )
  {
    v11 = a6;
  }
  v26 = v11 + 56;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v11 + 56), 'ICHX');
  v16 = Pool2;
  if ( Pool2 )
  {
    *(_DWORD *)Pool2 = 1130980673;
    *((_DWORD *)Pool2 + 1) = 1297302623;
    *((_DWORD *)Pool2 + 2) = v26;
    *((_DWORD *)Pool2 + 3) = 4;
    *((_DWORD *)Pool2 + 4) = 1048578;
    memcpy_s(Pool2 + 10, 0x10uLL, a2, 0x10uLL);
    v17 = v16[9];
    if ( (unsigned __int16)v17 < 4u )
    {
      v17 = 4LL;
    }
    v18 = Src;
    *(_DWORD *)((char *)v16 + v17 + 24) = a3;
    *(_DWORD *)((char *)v16 + v17 + 20) = 0x40000;
    *(_DWORD *)((char *)v16 + v17 + 28) = 0x40000;
    *(_DWORD *)((char *)v16 + v17 + 32) = a4;
    *(unsigned __int16 *)((char *)v16 + v17 + 36) = 2;
    *(unsigned __int16 *)((char *)v16 + v17 + 38) = a6;
    memcpy_s((char *)v16 + v17 + 40, a6, v18, a6);
    v31 = v26;
    *(_OWORD *)v35 = 0LL;
    v29 = 1LL;
    v28[1] = v35;
    v32 = 0;
    v30 = v16;
    v36 = 0LL;
    *(_DWORD *)v35 = 1114596673;
    v28[0] = 1LL;
    v28[2] = 32LL;
    v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 336))(WdfDriverGlobals, v8);
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, __int64 *, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01033 + 1488))(
           WdfDriverGlobals,
           v19,
           0LL,
           3325956LL,
           &v29,
           v28,
           0LL,
           &v34) >= 0 )
    {
      if ( *(_DWORD *)v35 == 1114596673 )
      {
        if ( *(_DWORD *)&v35[8] && *(_WORD *)&v35[14] )
        {
          LODWORD(v20) = 8;
          if ( *(_WORD *)&v35[14] <= 8u )
          {
            LODWORD(v20) = *(unsigned __int16 *)&v35[14];
          }
          do
          {
            v20 = (unsigned int)(v20 - 1);
            v10 = *((unsigned __int8 *)&v36 + v20) | (v10 << 8);
          }
          while ( (_DWORD)v20 );
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q_guid_LLiLL(
            (PVOID)a1[9],
            v20,
            *(unsigned __int16 *)&v35[14],
            *(unsigned int *)&v35[8],
            v25,
            v8,
            (__int64)a2,
            a3);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q_guid_L((PVOID)a1[9], v20, v21, v22, v25);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q_guid_Ld((PVOID)a1[9], v20, v21, v22, v25);
    }
    ExFreePoolWithTag(v16, 'ICHX');
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF__guid_d((PVOID)a1[9], v13, v14, v15, v24, (__int64)a2);
  }
  return v10;
}
