/*
 * XREFs of Controller_QueryUsbCapability @ 0x14000EA40
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x14000E2E0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x14000F290 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_dq @ 0x140012B64 (WPP_RECORDER_SF_dq.c)
 *     Ucx_FailDueToVerifierSetting @ 0x140014108 (Ucx_FailDueToVerifierSetting.c)
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qDDDDDDDDDDD @ 0x14001DB38 (WPP_RECORDER_SF_qDDDDDDDDDDD.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Controller_QueryUsbCapability(__int64 a1, __int16 *a2, _WORD *a3, __int64 a4)
{
  __int64 v4; // rsi
  __int16 *v6; // r14
  __int64 v7; // rdi
  unsigned int v8; // ebx
  __int16 v9; // ax
  int v10; // r9d
  __int64 v11; // r13
  int v12; // r9d
  const void *v13; // rbx
  int v14; // r9d
  int v15; // r8d
  __int64 (__fastcall *v16)(_QWORD, __int64, _QWORD, _WORD *, __int64, __int16 *, int, int, int, int, int, int); // r10
  int v17; // eax
  int v18; // edx
  unsigned int v19; // eax
  unsigned int v20; // r8d
  __int16 *v22; // [rsp+28h] [rbp-A0h]
  int v23; // [rsp+30h] [rbp-98h]
  int v24; // [rsp+38h] [rbp-90h]
  int v25; // [rsp+40h] [rbp-88h]
  int v26; // [rsp+48h] [rbp-80h]
  int v27; // [rsp+50h] [rbp-78h]
  int v28; // [rsp+58h] [rbp-70h]

  v4 = a4;
  v6 = a2;
  v7 = a1;
  if ( a2[1] == 40 )
  {
    v9 = *a2;
    if ( *a2 != 1 )
    {
      v8 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 v4,
                 v8);
      v10 = 64;
      goto LABEL_4;
    }
    v11 = *((_QWORD *)a2 + 1);
    if ( !v11 )
    {
      v8 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 v4,
                 v8);
      v12 = 65;
LABEL_12:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        1,
        v12,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
        (char)v6);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               v4,
               v8);
    }
    *((_DWORD *)a2 + 9) = 0;
    if ( *((_DWORD *)a2 + 8) )
    {
      if ( !a3 )
      {
        v8 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v12 = 66;
        goto LABEL_12;
      }
    }
    else if ( a3 )
    {
      v8 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 v4,
                 v8);
      v12 = 67;
      goto LABEL_12;
    }
    v13 = a2 + 8;
    if ( RtlCompareMemory(a2 + 8, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
    {
      if ( a3 )
      {
        v8 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v12 = 68;
        goto LABEL_12;
      }
      if ( !*(_BYTE *)(v11 + 137) && (unsigned __int8)Ucx_FailDueToVerifierSetting(*(unsigned int *)(v11 + 76)) )
      {
        g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
        v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v14 = 69;
        goto LABEL_28;
      }
      goto LABEL_74;
    }
    if ( RtlCompareMemory(v13, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
    {
      if ( a3 )
      {
        v8 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v12 = 70;
        goto LABEL_12;
      }
      if ( !*(_BYTE *)(v11 + 140) && (unsigned __int8)Ucx_FailDueToVerifierSetting(*(unsigned int *)(v11 + 80)) )
      {
        g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
        v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v14 = 71;
LABEL_28:
        v15 = 1;
LABEL_29:
        LOBYTE(a2) = 4;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)a2,
          v15,
          v14,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
          v8);
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 v4,
                 v8);
      }
      goto LABEL_74;
    }
    if ( RtlCompareMemory(v13, &GUID_USB_CAPABILITY_SELECTIVE_SUSPEND, 0x10uLL) == 16 )
    {
      if ( a3 )
      {
        v8 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v12 = 72;
        goto LABEL_12;
      }
      goto LABEL_74;
    }
    if ( RtlCompareMemory(v13, &GUID_USB_CAPABILITY_HIGH_BANDWIDTH_ISOCH, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)v6 + 8) != 4 )
      {
        v8 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v12 = 73;
        goto LABEL_12;
      }
      goto LABEL_74;
    }
    if ( RtlCompareMemory(v13, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)v6 + 8) != 2 )
      {
        v8 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v12 = 74;
        goto LABEL_12;
      }
      if ( !(unsigned __int8)Ucx_FailDueToVerifierSetting(*(unsigned int *)(v11 + 88)) )
        goto LABEL_74;
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 v4,
                 v8);
      v14 = 75;
    }
    else if ( RtlCompareMemory(v13, &GUID_USB_CAPABILITY_ENDPOINT_OFFLOAD, 0x10uLL) == 16 )
    {
      if ( *((_DWORD *)v6 + 8) != 4 )
      {
        v8 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v12 = 76;
        goto LABEL_12;
      }
      if ( !(unsigned __int8)Ucx_FailDueToVerifierSetting(*(unsigned int *)(v11 + 84)) )
        goto LABEL_74;
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 v4,
                 v8);
      v14 = 77;
    }
    else
    {
      if ( RtlCompareMemory(v13, &GUID_USB_CAPABILITY_TIME_SYNC, 0x10uLL) != 16 )
      {
        if ( RtlCompareMemory(v6 + 8, &GUID_USB_CAPABILITY_MICROSOFT_MAUSBHOST, 0x10uLL) != 16
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = *((unsigned __int8 *)v6 + 26);
          v27 = *((unsigned __int8 *)v6 + 25);
          v26 = *((unsigned __int8 *)v6 + 24);
          v25 = (unsigned __int16)v6[11];
          v24 = (unsigned __int16)v6[10];
          v23 = *((_DWORD *)v6 + 4);
          v22 = v6;
          WPP_RECORDER_SF_qDDDDDDDDDDD(
            WPP_GLOBAL_Control->DeviceExtension,
            *((unsigned __int8 *)v6 + 29),
            *((unsigned __int8 *)v6 + 28),
            *((unsigned __int8 *)v6 + 27));
          v7 = a1;
          v4 = a4;
        }
        goto LABEL_74;
      }
      if ( a3 )
      {
        v8 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v12 = 78;
        goto LABEL_12;
      }
      if ( *((_DWORD *)v6 + 8) )
      {
        v8 = -1073741811;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   v4,
                   v8);
        v12 = 79;
        goto LABEL_12;
      }
      if ( !(unsigned __int8)Ucx_FailDueToVerifierSetting(*(unsigned int *)(v11 + 100)) )
      {
LABEL_74:
        v16 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _WORD *, __int64, __int16 *, int, int, int, int, int, int))(v7 + 56);
        if ( v16 )
        {
          v17 = v16(
                  *(_QWORD *)(v7 + 40),
                  (__int64)(v6 + 8),
                  *((unsigned int *)v6 + 8),
                  a3,
                  (__int64)(v6 + 18),
                  v22,
                  v23,
                  v24,
                  v25,
                  v26,
                  v27,
                  v28);
          v8 = v17;
          if ( v17 >= 0 )
          {
            if ( RtlCompareMemory(v6 + 8, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
            {
              v19 = *(_DWORD *)(v11 + 92);
              LODWORD(a2) = (unsigned __int16)*a3;
              if ( v19 )
              {
                v20 = *(_DWORD *)(v11 + 104);
                if ( v20 )
                {
                  if ( v20 < (unsigned int)a2 )
                    LODWORD(a2) = (unsigned __int16)v20;
                }
                else if ( v19 == -1 )
                {
                  g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
                  LODWORD(a2) = (HIWORD(g_RandomNumberSeed) & 0x7FFFuLL) % (unsigned int)a2;
                  LOWORD(a2) = (_WORD)a2 + 1;
                }
                else if ( v19 < (unsigned int)a2 )
                {
                  LODWORD(a2) = *(unsigned __int16 *)(v11 + 92);
                }
                *a3 = (_WORD)a2;
              }
              LOBYTE(v9) = (_BYTE)a2;
              *(_DWORD *)(v11 + 104) = (unsigned __int16)a2;
              *(_BYTE *)(v11 + 136) = 1;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v10 = 84;
                LOBYTE(a2) = 4;
                goto LABEL_5;
              }
            }
            else if ( RtlCompareMemory(v6 + 8, &GUID_USB_CAPABILITY_CHAINED_MDLS, 0x10uLL) == 16 )
            {
              *(_BYTE *)(v11 + 137) = 1;
            }
            else if ( RtlCompareMemory(v6 + 8, &GUID_USB_CAPABILITY_SECURE_TRANSFERS, 0x10uLL) == 16 )
            {
              *(_BYTE *)(v11 + 140) = 1;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v18) = 2;
            WPP_RECORDER_SF_qqd(
              WPP_GLOBAL_Control->DeviceExtension,
              v18,
              1,
              83,
              (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
              (char)v6,
              v7,
              v17);
          }
        }
        else
        {
          v8 = -1073741637;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a2) = 4;
            WPP_RECORDER_SF_(
              WPP_GLOBAL_Control->DeviceExtension,
              (_DWORD)a2,
              1,
              82,
              (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
          }
        }
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 v4,
                 v8);
      }
      g_RandomNumberSeed = 1103515245 * g_RandomNumberSeed + 12345;
      v8 = HIWORD(g_RandomNumberSeed) & 0x7FFF | 0xC0000000;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 v4,
                 v8);
      v14 = 80;
    }
    v15 = 9;
    goto LABEL_29;
  }
  v8 = -1073741811;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = *a2;
    v10 = 63;
LABEL_4:
    LOBYTE(a2) = 2;
LABEL_5:
    WPP_RECORDER_SF_dq(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      1,
      v10,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids,
      v9,
      (char)v6);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           v4,
           v8);
}
