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
  int v9; // eax
  char v10; // cl
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  char v15; // r9
  char v16; // al
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  char v21; // r9
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned int v24; // esi
  __int64 v25; // rcx
  int SystemPowerHint; // eax
  char v27; // r15
  char SystemPowerResumeLatency; // al
  __int64 v29; // rdx
  __int64 v30; // r8
  char v31; // cl
  char v32; // r12
  char v33; // cl
  __int64 v34; // rcx
  __int128 v36; // xmm0
  void (__fastcall *v37)(__int64, __int64, __int128 *); // rax
  unsigned __int64 v38; // [rsp+40h] [rbp-19h] BYREF
  __int128 v39; // [rsp+48h] [rbp-11h] BYREF
  unsigned int *v40; // [rsp+58h] [rbp-1h]
  ULONG v41; // [rsp+60h] [rbp+7h]
  int v42; // [rsp+64h] [rbp+Bh]
  int v43; // [rsp+68h] [rbp+Fh] BYREF
  int v44; // [rsp+6Ch] [rbp+13h]
  __int64 v45; // [rsp+70h] [rbp+17h]

  v39 = 0uLL;
  v42 = 0;
  v45 = 0LL;
  v5 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
  if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 )
  {
    v5 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
  }
  if ( v5 )
  {
    v22 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_DISK_MAX_POWER.Data1;
    if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_DISK_MAX_POWER.Data1 )
    {
      v22 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_DISK_MAX_POWER.Data4;
    }
    if ( !v22 )
    {
      if ( ValueLength >= 4 && Value )
      {
        v38 = *Value;
        if ( v38 <= 0x64 )
        {
          RaidAdapterSetMaxOperationalPower((__int64)Context, &v38, 1, 1u);
        }
        return 0LL;
      }
      return 3221225485LL;
    }
    v23 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1;
    if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 )
    {
      v23 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data4;
    }
    if ( v23 )
    {
      v36 = *SettingGuid;
      v40 = Value;
      v41 = ValueLength;
      v39 = v36;
      if ( RaidIsAdapterControlSupported((__int64)(Context + 47), 5) )
      {
        v37 = *(void (__fastcall **)(__int64, __int64, __int128 *))(Context[76] + 120LL);
        if ( v37 )
        {
          v37(Context[77] + 16LL, 5LL, &v39);
        }
      }
      return 0LL;
    }
    if ( ValueLength != 4 || !Value )
    {
      return 3221225485LL;
    }
    v24 = *Value;
    if ( ((*((_BYTE *)Context + 111) & 8) != 0) == (*Value != 0) )
    {
      return 0LL;
    }
    v7 = (char *)(Context + 47);
    if ( !RaidIsAdapterControlSupported((__int64)(Context + 47), 12) || !RaidAdapterSystemPowerHintsEnabled(Context) )
    {
      return 0LL;
    }
    SystemPowerHint = RaidAdapterGetSystemPowerHint(v25);
    v27 = SystemPowerHint;
    SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint);
    v31 = *((_BYTE *)Context + 111);
    v32 = SystemPowerResumeLatency;
    v43 = 1;
    v44 = 16;
    if ( v24 )
    {
      if ( (v31 & 8) == 0 )
      {
        v33 = v31 | 8;
LABEL_42:
        *((_BYTE *)Context + 111) = v33;
        LODWORD(v45) = RaidAdapterGetSystemPowerHint((__int64)Context);
        HIDWORD(v45) = RaidAdapterGetSystemPowerResumeLatency(v45);
      }
    }
    else if ( (v31 & 8) != 0 )
    {
      v33 = v31 & 0xF7;
      goto LABEL_42;
    }
    if ( (qword_140175460 & 0x100) != 0 )
    {
      RaidLogPower(
        (__int64)Context,
        52,
        (int)v45,
        HIDWORD(v45),
        *((unsigned int *)Context + 1507),
        *((unsigned int *)Context + 1244));
    }
    v34 = Context[778];
    if ( v34 )
    {
      StorProcessDripsCallbackForDlrm(v34);
    }
    if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
    {
      McTemplateK0qqqqq_EtwWriteTransfer(v34, v29, v30, *((_DWORD *)Context + 14), v27, v32, v45, SBYTE4(v45));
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
  RaidAdapterGetSystemPowerResumeLatency(v9);
  v43 = 1;
  v44 = 16;
  if ( v6 == 1 )
  {
    v10 = *((_BYTE *)Context + 108);
    if ( (v10 & 1) == 0 )
    {
      *((_BYTE *)Context + 108) = v10 | 1;
      LODWORD(v45) = RaidAdapterGetSystemPowerHint((__int64)Context);
      v11 = RaidAdapterGetSystemPowerResumeLatency(v45);
      HIDWORD(v45) = v11;
      if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(v13, v12, v14, *((_DWORD *)Context + 14), v12, v15, v14, v11);
      }
      StorpCSEntryTelemetry((__int64)Context);
    }
  }
  else if ( !v6 )
  {
    v16 = *((_BYTE *)Context + 108);
    if ( (v16 & 1) != 0 )
    {
      *((_BYTE *)Context + 108) = v16 & 0xFE;
      LODWORD(v45) = RaidAdapterGetSystemPowerHint((__int64)Context);
      v17 = RaidAdapterGetSystemPowerResumeLatency(v45);
      HIDWORD(v45) = v17;
      if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
      {
        McTemplateK0qqqqq_EtwWriteTransfer(v19, v18, v20, *((_DWORD *)Context + 14), v18, v21, v20, v17);
      }
      StorpCSExitTelemetry((__int64)Context);
    }
  }
  if ( (qword_140175460 & 0x100) != 0 )
  {
    RaidLogPower(
      (__int64)Context,
      51,
      (int)v45,
      HIDWORD(v45),
      *((unsigned int *)Context + 1507),
      *((unsigned int *)Context + 1244));
  }
LABEL_50:
  RaCallMiniportAdapterControl((__int64)v7, 12LL, (__int64)&v43);
  return 0LL;
}
