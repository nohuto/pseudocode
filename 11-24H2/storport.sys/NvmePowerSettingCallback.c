/*
 * XREFs of NvmePowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NvmeAdapterGetSystemPowerHint
 *     NvmeAdapterGetSystemPowerResumeLatency
 *     NvmeAdapterSetMaxOperationalPower
 *     NvmeAdapterSystemPowerHintsEnabled
 *     NvmeControllerPowerSettingChangeNotification
 *     NvmeControllerSystemPowerHint
 */

__int64 __fastcall NvmePowerSettingCallback(
        _OWORD *SettingGuid,
        unsigned int *Value,
        ULONG ValueLength,
        __int64 Context)
{
  __int64 v4; // rax
  char v5; // r8
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int v16; // r8d
  int v17; // r9d
  _QWORD *v18; // r10
  __int64 v19; // r11
  __int64 v21; // rax
  __int128 v22; // xmm0
  bool v23; // zf
  unsigned __int64 v24; // [rsp+20h] [rbp-40h] BYREF
  __int64 v25; // [rsp+28h] [rbp-38h]
  __int128 v26; // [rsp+30h] [rbp-30h] BYREF
  unsigned int *v27; // [rsp+40h] [rbp-20h]
  ULONG v28; // [rsp+48h] [rbp-18h]
  int v29; // [rsp+4Ch] [rbp-14h]

  v26 = 0uLL;
  v29 = 0;
  v25 = 0LL;
  v4 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
  if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 )
  {
    v4 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
  }
  if ( v4 )
  {
    v12 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_DISK_MAX_POWER.Data1;
    if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_DISK_MAX_POWER.Data1 )
    {
      v12 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_DISK_MAX_POWER.Data4;
    }
    if ( v12 )
    {
      v13 = *(_QWORD *)SettingGuid - *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1;
      if ( *(_QWORD *)SettingGuid == *(_QWORD *)&GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data1 )
      {
        v13 = *((_QWORD *)SettingGuid + 1) - *(_QWORD *)GUID_PDC_IDLE_RESILIENCY_ENGAGED.Data4;
      }
      if ( v13 )
      {
        v21 = *(_QWORD *)(Context + 400);
        v22 = *SettingGuid;
        v27 = Value;
        v28 = ValueLength;
        v23 = (*(_DWORD *)(v21 + 184) & 0x40000000) == 0;
        v26 = v22;
        if ( !v23 )
        {
          NvmeControllerPowerSettingChangeNotification(*(_SLIST_HEADER **)(Context + 1136), (__int64)&v26);
        }
        return 0LL;
      }
      if ( ValueLength == 4 && Value )
      {
        v14 = *Value;
        LOBYTE(v13) = *Value != 0;
        if ( ((*(_DWORD *)(*(_QWORD *)(Context + 160) + 176LL) >> 15) & 1) == (_DWORD)v13
          || !NvmeAdapterSystemPowerHintsEnabled(Context) )
        {
          return 0LL;
        }
        v24 = 0x1000000001LL;
        if ( v14 )
        {
          if ( !v17 )
          {
            *(_DWORD *)(v19 + 176) = v16 | 0x8000;
            LODWORD(v25) = NvmeAdapterGetSystemPowerHint(v15);
            HIDWORD(v25) = NvmeAdapterGetSystemPowerResumeLatency(v25);
            ++*(_QWORD *)(*(_QWORD *)(v18[20] + 24LL) + 16LL);
          }
        }
        else if ( v17 )
        {
          *(_DWORD *)(v19 + 176) = v16 & 0xFFFF7FFF;
          LODWORD(v25) = NvmeAdapterGetSystemPowerHint(v15);
          HIDWORD(v25) = NvmeAdapterGetSystemPowerResumeLatency(v25);
        }
        if ( (*(_DWORD *)(v18[50] + 184LL) & 0x40000000) == 0 )
        {
          return 0LL;
        }
        v11 = v18[142];
        goto LABEL_35;
      }
    }
    else if ( ValueLength >= 4 && Value )
    {
      v24 = *Value;
      if ( v24 <= 0x64 )
      {
        NvmeAdapterSetMaxOperationalPower(Context, &v24, 1, 1);
      }
      return 0LL;
    }
    return 3221225485LL;
  }
  if ( ValueLength != 4 || !Value )
  {
    return 3221225485LL;
  }
  if ( NvmeAdapterSystemPowerHintsEnabled(Context) )
  {
    v8 = *(_QWORD *)(v6 + 160);
    v24 = 0x1000000001LL;
    v9 = *(_DWORD *)(v8 + 176);
    if ( v5 )
    {
      if ( (v9 & 0x2000) != 0 )
      {
        return 0LL;
      }
      *(_DWORD *)(v8 + 176) = v9 | 0x2000;
      ++**(_QWORD **)(*(_QWORD *)(v6 + 160) + 24LL);
    }
    else
    {
      if ( (v9 & 0x2000) == 0 )
      {
        return 0LL;
      }
      *(_DWORD *)(v8 + 176) = v9 & 0xFFFFDFFF;
    }
    LODWORD(v25) = NvmeAdapterGetSystemPowerHint(v7);
    HIDWORD(v25) = NvmeAdapterGetSystemPowerResumeLatency(v25);
    if ( (*(_DWORD *)(*(_QWORD *)(v10 + 400) + 184LL) & 0x40000000) != 0 )
    {
      v11 = *(_QWORD *)(v10 + 1136);
LABEL_35:
      NvmeControllerSystemPowerHint(v11, &v24);
    }
  }
  return 0LL;
}
