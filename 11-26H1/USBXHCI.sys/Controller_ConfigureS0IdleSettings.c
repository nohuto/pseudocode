/*
 * XREFs of Controller_ConfigureS0IdleSettings
 * Callers:
 *     Controller_WdfEvtDeviceAdd
 * Callees:
 *     _guard_dispatch_icall
 *     Controller_ExecuteDSM
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_IsRegKeySetToDisableS0Idle
 *     Controller_UpdateIdleTimeout
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

void __fastcall Controller_ConfigureS0IdleSettings(_QWORD *a1)
{
  _DWORD *v2; // rbx
  USHORT v3; // r9
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  int MessageGuid; // [rsp+20h] [rbp-A9h]
  char v9[8]; // [rsp+28h] [rbp-A1h]
  char v10[8]; // [rsp+28h] [rbp-A1h]
  char v11[8]; // [rsp+30h] [rbp-99h]
  _QWORD v12[12]; // [rsp+40h] [rbp-89h] BYREF
  _QWORD v13[16]; // [rsp+A0h] [rbp-29h] BYREF
  int v14; // [rsp+130h] [rbp+67h] BYREF

  v14 = 0;
  memset(v12, 0, 0x54uLL);
  memset(v13, 0, 0x48uLL);
  if ( (a1[92] & 0x100000LL) != 0 )
  {
    v2 = a1 + 108;
    *((_DWORD *)a1 + 216) = 1;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v3 = 23;
LABEL_4:
    WPP_RECORDER_SF_((PVOID)a1[9], 3u, 4u, v3, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    goto LABEL_30;
  }
  if ( Controller_IsRegKeySetToDisableS0Idle((__int64)a1) )
  {
    v2 = a1 + 108;
    *((_DWORD *)a1 + 216) = 3;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    v3 = 24;
    goto LABEL_4;
  }
  if ( (a1[92] & 0x400000000000000LL) != 0 )
  {
    Controller_ExecuteDSM(a1, &GUID_DSM_ENABLE_RTD3, 3, 0, 0LL, 0);
  }
  *(_WORD *)v9 = 1;
  LOWORD(MessageGuid) = 72;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, _QWORD *, int, _DWORD, _QWORD))(WdfFunctions_01033 + 1048))(
         WdfDriverGlobals,
         *a1,
         &GUID_D3COLD_SUPPORT_INTERFACE,
         v13,
         MessageGuid,
         *(_DWORD *)v9,
         0LL);
  if ( v4 >= 0 )
  {
    v14 = 0;
    if ( v13[5] )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD, __int64, int *))v13[5])(v13[1], 1LL, &v14);
      if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v9 = v5;
        WPP_RECORDER_SF_d(
          (PVOID)a1[9],
          3u,
          4u,
          0x1Au,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          *(_QWORD *)v9);
      }
    }
    ((void (__fastcall *)(_QWORD))v13[3])(v13[1]);
    v2 = a1 + 108;
    if ( v14 > 1 )
    {
      *v2 = 0;
      Controller_UpdateIdleTimeout((__int64)a1, 10000);
      if ( !*v2 )
      {
        memset(v12, 0, 0x58uLL);
        if ( WdfClientVersionHigherThanFramework )
        {
          LODWORD(v12[0]) = (unsigned int)WdfStructureCount <= 0x2A ? -1 : *(_DWORD *)(WdfStructures + 336);
        }
        else
        {
          LODWORD(v12[0]) = 88;
        }
        v6 = *a1;
        v12[1] = Controller_EvtPostPoFxRegisterDevice;
        v12[2] = Controller_EvtPrePoFxUnregisterDevice;
        LODWORD(v12[10]) = 0;
        v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 3400))(
               WdfDriverGlobals,
               v6,
               v12);
        if ( v7 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return;
          }
          *(_DWORD *)v9 = v7;
          WPP_RECORDER_SF_d(
            (PVOID)a1[9],
            2u,
            4u,
            0x1Cu,
            (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
            *(_QWORD *)v9);
        }
      }
    }
    else
    {
      *v2 = 2;
      Controller_HwVerifierBreakIfEnabled(
        (__int64)a1,
        0LL,
        0LL,
        0x4000000LL,
        "Wake from Dx in S0 is missing (D3 Cold Interface)",
        0LL,
        0LL);
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      *(_DWORD *)v11 = 1;
      *(_DWORD *)v10 = v14;
      WPP_RECORDER_SF_DD(
        (PVOID)a1[9],
        2u,
        4u,
        0x1Bu,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_QWORD *)v10,
        *(_QWORD *)v11);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = v4;
      WPP_RECORDER_SF_d(
        (PVOID)a1[9],
        2u,
        4u,
        0x19u,
        (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
        *(_QWORD *)v9);
    }
    v2 = a1 + 108;
    *((_DWORD *)a1 + 216) = 2;
  }
LABEL_30:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = *v2;
    WPP_RECORDER_SF_D(
      (PVOID)a1[9],
      4u,
      4u,
      0x1Du,
      (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
      *(_QWORD *)v9);
  }
}
