/*
 * XREFs of Register_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Feature_2322487609__private_IsEnabledDeviceUsageNoInline
 *     Feature_2590923066__private_IsEnabledDeviceUsageNoInline
 *     Feature_823811385__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_MapSecureMmio
 *     Register_ParseCapabilityRegister
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_qd
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_PrepareHardware(__int64 a1, __int64 a2)
{
  unsigned int i; // esi
  __int64 v5; // rdi
  PVOID v6; // rax
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // edx
  int v12; // edi
  int v13; // eax
  USHORT v14; // r9
  __int64 v15; // rax
  __int64 v16; // r8
  _QWORD *v17; // rcx
  char v19[8]; // [rsp+28h] [rbp-80h]
  __int64 v20; // [rsp+30h] [rbp-78h]
  __int64 v21; // [rsp+38h] [rbp-70h]
  _OWORD v22[2]; // [rsp+50h] [rbp-58h] BYREF

  for ( i = 0;
        i < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2432))(
              WdfDriverGlobals,
              a2);
        ++i )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
           WdfDriverGlobals,
           a2,
           i);
    if ( *(_BYTE *)v5 == 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v19 = i;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          6u,
          0xCu,
          (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
          *(_QWORD *)v19);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v21) = *(_DWORD *)(v5 + 12);
          LODWORD(v20) = *(_DWORD *)(v5 + 4);
          *(_DWORD *)v19 = *(_DWORD *)(v5 + 8);
          WPP_RECORDER_SF_ddL(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0xDu,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            *(_QWORD *)v19,
            v20,
            v21);
        }
      }
      if ( !*(_QWORD *)(a1 + 24) )
      {
        v6 = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(v5 + 4), *(unsigned int *)(v5 + 12), 0x204u);
        *(_QWORD *)(a1 + 24) = v6;
        if ( !v6 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
              2u,
              6u,
              0xEu,
              (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
          }
          v12 = -1073741670;
          goto LABEL_48;
        }
        *(_DWORD *)(a1 + 20) = *(_DWORD *)(v5 + 12);
        if ( (unsigned int)Feature_2590923066__private_IsEnabledDeviceUsageNoInline()
          || (unsigned int)Feature_2322487609__private_IsEnabledDeviceUsageNoInline()
          || (unsigned int)Feature_823811385__private_IsEnabledDeviceUsageNoInline() )
        {
          v7 = *(_QWORD *)(a1 + 24);
          v8 = *(unsigned int *)(a1 + 20);
          if ( !v7 || !(_DWORD)v8 )
          {
            goto LABEL_20;
          }
          v9 = ((v7 + v8 - 1) | 0xFFF) + 1;
          if ( v9 < v7 )
          {
            v9 = *(_QWORD *)(a1 + 24);
          }
          if ( v9 - v7 < 0x1C )
          {
LABEL_20:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v19 = *(_DWORD *)(a1 + 20);
              WPP_RECORDER_SF_d(
                *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                2u,
                6u,
                0xFu,
                (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
                *(_QWORD *)v19);
            }
            v10 = *(_QWORD *)(a1 + 8);
            if ( *(_DWORD *)(v10 + 644) == 1 )
            {
              v11 = *(unsigned __int16 *)(v10 + 652) | (*(unsigned __int16 *)(v10 + 648) << 16);
            }
            else
            {
              v11 = 0;
            }
            MicrosoftTelemetryAssertTriggeredArgsMsgKM(
              "USBXHCI.SYS",
              v11,
              *(_DWORD *)(a1 + 20),
              (__int64)"MMIO resource is too small for capability registers");
            v12 = -1073741811;
            goto LABEL_48;
          }
        }
        *(_BYTE *)(a1 + 16) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v20) = *(_DWORD *)(a1 + 20);
          WPP_RECORDER_SF_qd(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            4u,
            6u,
            0x10u,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            *(_QWORD *)(a1 + 24),
            v20);
        }
      }
    }
  }
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v12 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        0x11u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
    }
    goto LABEL_48;
  }
  if ( Controller_IsSecureDevice(*(_QWORD *)(a1 + 8)) )
  {
    v12 = Register_MapSecureMmio(a1);
    if ( v12 < 0 )
    {
      goto LABEL_48;
    }
  }
  v13 = Register_ParseCapabilityRegister(a1);
  v12 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_48;
    }
    v14 = 18;
    goto LABEL_37;
  }
  v13 = Register_BiosHandoff(a1);
  v12 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_48;
    }
    v14 = 19;
    goto LABEL_37;
  }
  v13 = Register_ControllerReset(a1, 0);
  v12 = v13;
  if ( v13 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_48;
    }
    v14 = 20;
LABEL_37:
    *(_DWORD *)v19 = v13;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      3u,
      6u,
      v14,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v19);
    goto LABEL_48;
  }
  if ( (*(_QWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x80000LL) != 0
    || (XilRegister_ReadUlong(a1, (unsigned int *)(*(_QWORD *)(a1 + 24) + 16LL)) & 1) == 0 )
  {
    v15 = *(_QWORD *)(a1 + 8);
    v22[1] = 1uLL;
    v16 = 2LL;
    v17 = (_QWORD *)(v15 + 736);
    v22[0] = 1uLL;
    do
    {
      *v17 |= *(_QWORD *)((char *)v17 + (_QWORD)v22 - v15 - 736);
      ++v17;
      --v16;
    }
    while ( v16 );
  }
LABEL_48:
  if ( !*(_QWORD *)(a1 + 24) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        6u,
        0x15u,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
    }
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v12;
}
