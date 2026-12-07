/*
 * XREFs of HUBFDO_IoctlTestPortPLDRRecovery
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     _guard_dispatch_icall
 *     HUBMISC_VerifyCallerIsAdmin
 *     HUBPDO_InvokePortPLDRRecovery
 *     HUBREG_IsPortPLDRCapable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBFDO_IoctlTestPortPLDRRecovery(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rax
  int v12; // r14d
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // r14
  char v17[4]; // [rsp+28h] [rbp-28h]
  char v18[4]; // [rsp+28h] [rbp-28h]
  char v19[4]; // [rsp+28h] [rbp-28h]
  char v20[4]; // [rsp+28h] [rbp-28h]
  char v21[4]; // [rsp+28h] [rbp-28h]
  char v22[4]; // [rsp+28h] [rbp-28h]
  char v23[4]; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v24; // [rsp+40h] [rbp-10h] BYREF
  __int64 SystemInformation; // [rsp+48h] [rbp-8h] BYREF
  ULONG ReturnLength; // [rsp+88h] [rbp+38h] BYREF

  v24 = 0LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v5,
         off_14006C220);
  if ( (int)HUBMISC_VerifyCallerIsAdmin(*(PVOID *)(v6 + 2536)) >= 0 )
  {
    ReturnLength = 0;
    SystemInformation = 8LL;
    if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength) >= 0
      && (SystemInformation & 0x200000000LL) != 0 )
    {
      if ( a3 >= 4 )
      {
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, unsigned __int16 **, _QWORD))(WdfFunctions_01015 + 2152))(
               WdfDriverGlobals,
               a2,
               4LL,
               &v24,
               0LL);
        v7 = v8;
        if ( v8 >= 0 )
        {
          v9 = *(_QWORD *)(v6 + 2376);
          v10 = v9 - 248;
          if ( v6 + 2376 == v9 )
          {
            goto LABEL_17;
          }
          while ( *(unsigned __int16 *)(v10 + 200) != *(_DWORD *)v24 )
          {
            v11 = *(_QWORD *)(v10 + 248);
            v10 = v11 - 248;
            if ( v6 + 2376 == v11 )
            {
              goto LABEL_17;
            }
          }
          if ( !v10 )
          {
LABEL_17:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v18 = *(_DWORD *)v24;
              WPP_RECORDER_SF_d(
                *(PVOID *)(v6 + 2536),
                2u,
                3u,
                0x54u,
                &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                *(_DWORD *)v18);
            }
            v7 = -1073741811;
          }
          else
          {
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
              WdfDriverGlobals,
              *(_QWORD *)(v6 + 16));
            v12 = *(_DWORD *)v24;
            v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64))(WdfFunctions_01015 + 1080))(
                    WdfDriverGlobals,
                    *(_QWORD *)(v6 + 16),
                    0LL,
                    1LL);
            if ( !v13 )
            {
              goto LABEL_38;
            }
            do
            {
              if ( v13 != *(_QWORD *)(v6 + 2672)
                && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                           WdfDriverGlobals,
                                           v13,
                                           off_14006C180)
                                       + 48) == v12 )
              {
                break;
              }
              v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
                      WdfDriverGlobals,
                      *(_QWORD *)(v6 + 16),
                      v13,
                      1LL);
            }
            while ( v13 );
            if ( v13 )
            {
              v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      v13,
                      off_14006C180);
              v15 = v14;
              if ( (*(_DWORD *)(v6 + 40) & 0x40000) != 0 && (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 1640LL) & 0x20) != 0 )
              {
                if ( HUBREG_IsPortPLDRCapable(v6, *v24) )
                {
                  *(_BYTE *)(v10 + 1472) = 1;
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v23 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v15 + 24) + 8LL) + 200LL);
                    *(_DWORD *)v20 = *(_DWORD *)(v6 + 96);
                    WPP_RECORDER_SF_dD(
                      *(PVOID *)(v6 + 2536),
                      4u,
                      3u,
                      0x58u,
                      &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                      *(_DWORD *)v20,
                      *(_DWORD *)v23);
                  }
                  v7 = HUBPDO_InvokePortPLDRRecovery(v13, v15);
                }
                else
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    *(_DWORD *)v19 = *(_DWORD *)v24;
                    WPP_RECORDER_SF_d(
                      *(PVOID *)(v6 + 2536),
                      2u,
                      3u,
                      0x57u,
                      &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                      *(_DWORD *)v19);
                  }
                  v7 = -1073741637;
                }
              }
              else
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  *(_DWORD *)v21 = *(_DWORD *)v24;
                  WPP_RECORDER_SF_d(
                    *(PVOID *)(v6 + 2536),
                    2u,
                    3u,
                    0x56u,
                    &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                    *(_DWORD *)v21);
                }
                v7 = -1073741808;
              }
            }
            else
            {
LABEL_38:
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v22 = *(_DWORD *)v24;
                WPP_RECORDER_SF_d(
                  *(PVOID *)(v6 + 2536),
                  2u,
                  3u,
                  0x55u,
                  &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                  *(_DWORD *)v22);
              }
              v7 = -1073741811;
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
              WdfDriverGlobals,
              *(_QWORD *)(v6 + 16));
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v17 = v8;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v6 + 2536),
            2u,
            3u,
            0x53u,
            &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
            *(_DWORD *)v17);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v6 + 2536), 2u, 3u, 0x52u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
        }
        v7 = -1073741820;
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v6 + 2536), 2u, 3u, 0x51u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
      }
      v7 = -1073741823;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v6 + 2536), 2u, 3u, 0x50u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
    }
    v7 = -1073741790;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           v7);
}
