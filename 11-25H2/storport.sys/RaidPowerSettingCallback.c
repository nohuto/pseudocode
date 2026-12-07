/*
 * XREFs of RaidPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidAdapterGetSystemPowerHint
 *     RaidAdapterGetSystemPowerResumeLatency
 *     RaidAdapterSetMaxOperationalPower
 *     RaidAdapterSystemPowerHintsEnabled
 *     RaidIsAdapterControlSupported
 *     RaidLogPower
 *     StorpCSEntryTelemetry
 *     StorpCSExitTelemetry
 *     StorProcessDripsCallbackForDlrm
 */

__int64 __fastcall RaidPowerSettingCallback(
        _OWORD *SettingGuid,
        unsigned int *Value,
        ULONG ValueLength,
        _QWORD *Context)
{
  __int64 v5; // rax
  char v6; // si
  char *v7; // r14
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char v14; // cl
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  char v20; // r9
  char v21; // al
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  char v27; // r9
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // esi
  __int64 v31; // rcx
  int SystemPowerHint; // eax
  char v33; // r15
  char SystemPowerResumeLatency; // al
  __int64 v35; // rdx
  __int64 v36; // r8
  char v37; // cl
  char v38; // r12
  char v39; // cl
  __int64 v40; // rcx
  __int128 v42; // xmm0
  void (__fastcall *v43)(__int64, __int64, __int128 *); // rax
  unsigned __int64 v44; // [rsp+40h] [rbp-19h] BYREF
  __int128 v45; // [rsp+48h] [rbp-11h] BYREF
  unsigned int *v46; // [rsp+58h] [rbp-1h]
  ULONG v47; // [rsp+60h] [rbp+7h]
  int v48; // [rsp+64h] [rbp+Bh]
  int v49; // [rsp+68h] [rbp+Fh] BYREF
  int v50; // [rsp+6Ch] [rbp+13h]
  __int64 v51; // [rsp+70h] [rbp+17h]

  v45 = 0uLL;
  v48 = 0;
  v51 = 0LL;
  v5 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
  if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 )
  {
    v5 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
  }
  if ( v5 )
  {
    v28 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_DISK_MAX_POWER.Data1;
    if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_DISK_MAX_POWER.Data1 )
    {
      v28 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_DISK_MAX_POWER.Data4;
    }
    if ( !v28 )
    {
      if ( ValueLength >= 4 && Value )
      {
        v44 = *Value;
        if ( v44 <= 0x64 )
        {
          RaidAdapterSetMaxOperationalPower((__int64)Context, &v44, 1, 1u);
        }
        return 0LL;
      }
      return 3221225485LL;
    }
    v29 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1;
    if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 )
    {
      v29 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data4;
    }
    if ( v29 )
    {
      v42 = *SettingGuid;
      v46 = Value;
      v47 = ValueLength;
      v45 = v42;
      if ( RaidIsAdapterControlSupported((__int64)(Context + 47), 5) )
      {
        v43 = *(void (__fastcall **)(__int64, __int64, __int128 *))(Context[76] + 120LL);
        if ( v43 )
        {
          v43(Context[77] + 16LL, 5LL, &v45);
        }
      }
      return 0LL;
    }
    if ( ValueLength != 4 || !Value )
    {
      return 3221225485LL;
    }
    v30 = *Value;
    if ( ((*((_BYTE *)Context + 111) & 8) != 0) == (*Value != 0) )
    {
      return 0LL;
    }
    v7 = (char *)(Context + 47);
    if ( !RaidIsAdapterControlSupported((__int64)(Context + 47), 12) || !RaidAdapterSystemPowerHintsEnabled(Context) )
    {
      return 0LL;
    }
    SystemPowerHint = RaidAdapterGetSystemPowerHint(v31);
    v33 = SystemPowerHint;
    SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint);
    v37 = *((_BYTE *)Context + 111);
    v38 = SystemPowerResumeLatency;
    v49 = 1;
    v50 = 16;
    if ( v30 )
    {
      if ( (v37 & 8) == 0 )
      {
        v39 = v37 | 8;
LABEL_42:
        *((_BYTE *)Context + 111) = v39;
        LODWORD(v51) = RaidAdapterGetSystemPowerHint((__int64)Context);
        HIDWORD(v51) = RaidAdapterGetSystemPowerResumeLatency(v51);
      }
    }
    else if ( (v37 & 8) != 0 )
    {
      v39 = v37 & 0xF7;
      goto LABEL_42;
    }
    if ( (qword_140175460 & 0x100) != 0 )
    {
      RaidLogPower(
        (__int64)Context,
        52,
        (int)v51,
        HIDWORD(v51),
        *((unsigned int *)Context + 1507),
        *((unsigned int *)Context + 1244));
    }
    v40 = Context[778];
    if ( v40 )
    {
      StorProcessDripsCallbackForDlrm(v40);
    }
    if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(v40, v35, v36, *((_DWORD *)Context + 14), v33, v38, v51, SBYTE4(v51));
    }
    goto LABEL_50;
  }
  if ( ValueLength != 4 || !Value )
  {
    return 3221225485LL;
  }
  v6 = *(_BYTE *)Value;
  v7 = (char *)(Context + 47);
  if ( !RaidIsAdapterControlSupported((__int64)(Context + 47), 12) || !RaidAdapterSystemPowerHintsEnabled(Context) )
  {
    return 0LL;
  }
  v9 = RaidAdapterGetSystemPowerHint(v8);
  v10 = RaidAdapterGetSystemPowerResumeLatency(v9, v9);
  v49 = 1;
  v13 = v10;
  v50 = 16;
  if ( v6 == 1 )
  {
    v14 = *((_BYTE *)Context + 108);
    if ( (v14 & 1) == 0 )
    {
      *((_BYTE *)Context + 108) = v14 | 1;
      LODWORD(v51) = RaidAdapterGetSystemPowerHint((__int64)Context, v11, v12, v10);
      v16 = RaidAdapterGetSystemPowerResumeLatency(v51, v15, (unsigned int)v51);
      HIDWORD(v51) = v16;
      if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(v18, v17, v19, *((_DWORD *)Context + 14), v17, v20, v19, v16);
      }
      StorpCSEntryTelemetry((__int64)Context);
    }
  }
  else if ( !v6 )
  {
    v21 = *((_BYTE *)Context + 108);
    if ( (v21 & 1) != 0 )
    {
      *((_BYTE *)Context + 108) = v21 & 0xFE;
      LODWORD(v51) = RaidAdapterGetSystemPowerHint((__int64)Context, v11, v12, v13);
      v23 = RaidAdapterGetSystemPowerResumeLatency(v51, v22, (unsigned int)v51);
      HIDWORD(v51) = v23;
      if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(v25, v24, v26, *((_DWORD *)Context + 14), v24, v27, v26, v23);
      }
      StorpCSExitTelemetry((__int64)Context, v24, v26);
    }
  }
  if ( (qword_140175460 & 0x100) != 0 )
  {
    RaidLogPower(
      (__int64)Context,
      51,
      (int)v51,
      HIDWORD(v51),
      *((unsigned int *)Context + 1507),
      *((unsigned int *)Context + 1244));
  }
LABEL_50:
  RaCallMiniportAdapterControl((__int64)v7, 12LL, (__int64)&v49);
  return 0LL;
}
