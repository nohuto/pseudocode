/*
 * XREFs of PopPowerAdapterPublishRecState
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExSystemTimeToLocalTime
 *     Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PopPowerAdapterPublishRecState(__int64 a1, LARGE_INTEGER *a2)
{
  unsigned int updated; // ebx
  unsigned int HighPart; // esi
  LARGE_INTEGER v6; // rcx
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER v8; // rcx
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  const CHAR *v11; // r9
  const CHAR *v12; // rdx
  const CHAR *v13; // r9
  const CHAR *v14; // rdx
  LARGE_INTEGER v15; // rcx
  unsigned __int8 *v16; // rdx
  __int64 v17; // r8
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  const CHAR *v20; // r9
  const CHAR *v21; // rdx
  __int64 QuadPart; // rcx
  ULONG ExplicitScope; // [rsp+28h] [rbp-E0h]
  LARGE_INTEGER LocalTime; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+50h] [rbp-B8h] BYREF
  LARGE_INTEGER v27; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  char Buffer; // [rsp+68h] [rbp-A0h] BYREF
  __int16 Buffer_1; // [rsp+69h] [rbp-9Fh]
  char Buffer_3; // [rsp+6Bh] [rbp-9Dh]
  int Buffer_4; // [rsp+6Ch] [rbp-9Ch]
  LARGE_INTEGER v33; // [rsp+70h] [rbp-98h]
  LARGE_INTEGER v34; // [rsp+78h] [rbp-90h]
  struct _EVENT_DATA_DESCRIPTOR v35; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v36[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v37[16]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v38[16]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v39[2]; // [rsp+D8h] [rbp-30h] BYREF
  LARGE_INTEGER *p_SystemTime; // [rsp+E8h] [rbp-20h]
  __int64 v41; // [rsp+F0h] [rbp-18h]
  LARGE_INTEGER *v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+100h] [rbp-8h]
  LARGE_INTEGER *p_LocalTime; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  __int64 *v46; // [rsp+118h] [rbp+10h]
  __int64 v47; // [rsp+120h] [rbp+18h]

  v27.QuadPart = 0LL;
  updated = 0;
  LocalTime.QuadPart = 0LL;
  Buffer_1 = 0;
  Buffer_3 = 0;
  if ( !(unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline()
    && (a2->HighPart & 4) != 0 )
  {
    return (unsigned int)-1073741101;
  }
  HighPart = a2->HighPart;
  if ( ((*(_BYTE *)(a1 + 4) ^ BYTE4(a2->QuadPart)) & 0xE) != 0
    || *(_QWORD *)(a1 + 24) != a2[3].QuadPart
    || *(_QWORD *)(a1 + 32) != a2[4].QuadPart )
  {
    if ( (HighPart & 2) != 0 )
    {
      SystemTime.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart + 10000000 * a2[3].QuadPart;
      ExSystemTimeToLocalTime(&SystemTime, &LocalTime);
      v6 = a2[4];
      v7.QuadPart = -1LL;
      if ( v6.QuadPart != -1 )
      {
        SystemTime.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart + 10000000 * v6.QuadPart;
        ExSystemTimeToLocalTime(&SystemTime, &v27);
        v7 = v27;
      }
      v8 = LocalTime;
    }
    else
    {
      v7.QuadPart = -1LL;
      v8.QuadPart = -1LL;
    }
    v33 = v8;
    Buffer_4 = (HighPart >> 1) & 7;
    Buffer_1 = 0;
    Buffer_3 = 0;
    Buffer = 0;
    v34 = v7;
    updated = ZwUpdateWnfStateData(&WNF_PO_POWER_ADAPTER_REC_STATUS, &Buffer, 0x18u, 0LL, 0LL, 0, 0);
    if ( (unsigned int)Feature_CleanEnergyChargingBatteryStackFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
      {
        v9 = "Power Adapter Online";
        if ( (HighPart & 1) == 0 )
        {
          v9 = "Power Adapter Offline";
        }
        tlgCreate1Sz_char((__int64)v36, v9);
        v10 = "REC Engaged";
        if ( (HighPart & 2) == 0 )
        {
          v10 = "-";
        }
        tlgCreate1Sz_char((__int64)v37, v10);
        v12 = "REC Overridden";
        if ( (HighPart & 4) == 0 )
        {
          v12 = v11;
        }
        tlgCreate1Sz_char((__int64)v38, v12);
        v14 = "REC Enabled";
        if ( (HighPart & 8) == 0 )
        {
          v14 = v13;
        }
        tlgCreate1Sz_char((__int64)v39, v14);
        v15 = a2[3];
        p_SystemTime = &SystemTime;
        v16 = (unsigned __int8 *)byte_14004E0F5;
        v27 = a2[4];
        v42 = &v27;
        p_LocalTime = &LocalTime;
        v46 = &v28;
        ExplicitScope = 10;
        SystemTime = v15;
        v41 = v17;
        v43 = v17;
        v45 = 4LL;
        v28 = 0x1000000LL;
        v47 = v17;
LABEL_33:
        LocalTime.LowPart = updated;
        tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, v16, 0LL, 0LL, ExplicitScope, &v35);
      }
    }
    else if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
    {
      v18 = "Power Adapter Online";
      if ( (HighPart & 1) == 0 )
      {
        v18 = "Power Adapter Offline";
      }
      tlgCreate1Sz_char((__int64)v36, v18);
      v19 = "REC Engaged";
      if ( (HighPart & 2) == 0 )
      {
        v19 = "-";
      }
      tlgCreate1Sz_char((__int64)v37, v19);
      v21 = "REC Overridden";
      if ( (HighPart & 4) == 0 )
      {
        v21 = v20;
      }
      tlgCreate1Sz_char((__int64)v38, v21);
      QuadPart = a2[3].QuadPart;
      v39[0] = &v28;
      v16 = (unsigned __int8 *)&dword_14004DEEC;
      SystemTime = a2[4];
      p_SystemTime = &SystemTime;
      v42 = &LocalTime;
      p_LocalTime = &v27;
      ExplicitScope = 9;
      v28 = QuadPart;
      v39[1] = 8LL;
      v41 = 8LL;
      v43 = 4LL;
      v27.QuadPart = 0x1000000LL;
      v45 = 8LL;
      goto LABEL_33;
    }
  }
  return updated;
}
