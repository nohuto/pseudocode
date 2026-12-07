/*
 * XREFs of Register_PrepareHardware
 * Callers:
 *     Controller_WdfEvtDevicePrepareHardware
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_IsSecureDevice
 *     Feature_2121161016__private_IsEnabledDeviceUsageNoInline
 *     Feature_2389596474__private_IsEnabledDeviceUsageNoInline
 *     Feature_622484793__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_MapSecureMmio
 *     Register_ParseCapabilityRegister
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_qd
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_PrepareHardware(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v5; // rsi
  unsigned __int64 *v6; // rbx
  PVOID v7; // rax
  unsigned __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // edx
  int v13; // esi
  int v14; // eax
  USHORT v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v19[8]; // [rsp+28h] [rbp-60h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  _OWORD v22[2]; // [rsp+40h] [rbp-48h]

  v2 = 0;
  v22[0] = 0LL;
  while ( v2 < (*(unsigned int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2432))(
                 WdfDriverGlobals,
                 a2) )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
           WdfDriverGlobals,
           a2,
           v2);
    if ( *(_BYTE *)v5 == 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v19 = v2;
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
      v6 = (unsigned __int64 *)(a1 + 24);
      if ( !*(_QWORD *)(a1 + 24) )
      {
        v7 = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(v5 + 4), *(unsigned int *)(v5 + 12), 0x204u);
        *v6 = (unsigned __int64)v7;
        if ( !v7 )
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
          v13 = -1073741670;
          goto LABEL_48;
        }
        *(_DWORD *)(a1 + 20) = *(_DWORD *)(v5 + 12);
        if ( (unsigned int)Feature_2389596474__private_IsEnabledDeviceUsageNoInline()
          || (unsigned int)Feature_2121161016__private_IsEnabledDeviceUsageNoInline()
          || (unsigned int)Feature_622484793__private_IsEnabledDeviceUsageNoInline() )
        {
          v8 = *v6;
          v9 = *(unsigned int *)(a1 + 20);
          if ( !*v6 || !(_DWORD)v9 )
          {
            goto LABEL_20;
          }
          v10 = *v6;
          if ( ((v8 + v9 - 1) | 0xFFF) + 1 >= v8 )
          {
            v10 = ((v8 + v9 - 1) | 0xFFF) + 1;
          }
          if ( v10 - v8 < 0x1C )
          {
LABEL_20:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v19 = *(_DWORD *)(a1 + 20);
              WPP_RECORDER_SF_D(
                *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                2u,
                6u,
                0xFu,
                (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
                *(_QWORD *)v19);
            }
            v11 = *(_QWORD *)(a1 + 8);
            if ( *(_DWORD *)(v11 + 644) == 1 )
            {
              v12 = *(unsigned __int16 *)(v11 + 652) | (*(unsigned __int16 *)(v11 + 648) << 16);
            }
            else
            {
              v12 = 0;
            }
            MicrosoftTelemetryAssertTriggeredArgsMsgKM(
              "USBXHCI.SYS",
              v12,
              *(_DWORD *)(a1 + 20),
              (__int64)"MMIO resource is too small for capability registers");
            v13 = -1073741811;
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
            *v6,
            v20);
        }
      }
    }
    ++v2;
  }
  v6 = (unsigned __int64 *)(a1 + 24);
  if ( !*(_QWORD *)(a1 + 24) )
  {
    v13 = -1073741670;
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
    v13 = Register_MapSecureMmio(a1);
    if ( v13 < 0 )
    {
      goto LABEL_48;
    }
  }
  v14 = Register_ParseCapabilityRegister(a1);
  v13 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_48;
    }
    v15 = 18;
    goto LABEL_37;
  }
  v14 = Register_BiosHandoff(a1);
  v13 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_48;
    }
    v15 = 19;
    goto LABEL_37;
  }
  v14 = Register_ControllerReset(a1, 0);
  v13 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_48;
    }
    v15 = 20;
LABEL_37:
    *(_DWORD *)v19 = v14;
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      3u,
      6u,
      v15,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
      *(_QWORD *)v19);
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 744LL) & 0x80000) != 0
    || (XilRegister_ReadUlong(a1, (unsigned int *)(*v6 + 16)) & 1) == 0 )
  {
    *(_QWORD *)&v22[0] |= 1uLL;
    v16 = 0LL;
    v17 = *(_QWORD *)(a1 + 8);
    do
    {
      *(_QWORD *)(v17 + 8 * v16 + 736) |= *((_QWORD *)v22 + v16);
      ++v16;
    }
    while ( v16 != 2 );
  }
LABEL_48:
  if ( !*v6 )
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
  return (unsigned int)v13;
}
