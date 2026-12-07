/*
 * XREFs of RaCallMiniportFindAdapter
 * Callers:
 *     NvmeAdapterStartMiniport
 *     RaidAdapterReInitialize
 *     RaidAdapterStartMiniport
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0ddqqqqqqdduuuqqtt_EtwWriteTransfer
 *     McTemplateK0zzdqq_EtwWriteTransfer
 *     WPP_SF_
 */

__int64 __fastcall RaCallMiniportFindAdapter(char **a1, char *a2)
{
  char *v2; // rbp
  char *v3; // r15
  unsigned int v4; // edi
  char **v5; // rbx
  int v7; // esi
  PDEVICE_OBJECT *v8; // rcx
  __int64 *v9; // rax
  __int64 *v10; // rdx
  __int64 *v11; // r8
  char *v12; // rbp
  __int64 v13; // r12
  __int64 v14; // r8
  __int64 v15; // r13
  char *v16; // rcx
  char v17; // al
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // ebp
  __int64 v22; // rcx
  unsigned int v23; // esi
  unsigned int v24; // r9d
  bool v26; // zf
  int v27; // esi
  int v28; // esi
  int v29; // esi
  unsigned int v30; // esi
  __int64 v31; // r9
  _DEVICE_OBJECT *v32; // r15
  __int64 v33; // rax
  char v34; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v35; // [rsp+E8h] [rbp+10h]
  PDEVICE_OBJECT DeviceObject; // [rsp+F0h] [rbp+18h]

  v2 = *a1;
  v3 = byte_140155124;
  v4 = 0;
  v5 = a1 + 1;
  v34 = 0;
  v7 = 3;
  if ( a2 )
  {
    v3 = a2;
  }
  v8 = (PDEVICE_OBJECT *)(v2 + 8);
  v9 = (__int64 *)(v2 + 8);
  v10 = (__int64 *)(v2 + 32);
  v11 = (__int64 *)(v2 + 24);
  if ( ((_BYTE)a1[31] & 1) != 0 )
  {
    v12 = 0LL;
  }
  else
  {
    v12 = v2 + 4800;
  }
  v13 = *v11;
  v14 = *v9;
  v15 = *v10;
  DeviceObject = *v8;
  v35 = v14;
  if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
  {
    McTemplateK0ddqqqqqqdduuuqqtt_EtwWriteTransfer(
      *((unsigned __int8 *)v5 + 83),
      &EventAdapterInitPortConfigInfo,
      *((unsigned __int8 *)v5 + 97),
      *(_DWORD *)v5,
      *((_DWORD *)v5 + 6),
      *((_BYTE *)v5 + 72),
      *((_BYTE *)v5 + 97),
      *((_BYTE *)v5 + 146),
      *((_DWORD *)v5 + 51),
      *((_DWORD *)v5 + 52),
      *((_DWORD *)v5 + 53),
      *((_DWORD *)v5 + 48),
      *((_DWORD *)v5 + 55),
      *((_BYTE *)v5 + 98),
      *((_BYTE *)v5 + 99),
      *((_BYTE *)v5 + 144),
      *((_DWORD *)v5 + 54),
      *((_DWORD *)v5 + 40),
      *((_BYTE *)v5 + 83),
      *((_BYTE *)v5 + 196));
    v14 = v35;
  }
  v16 = a1[29];
  v17 = *((_BYTE *)a1 + 248) | 2;
  *((_BYTE *)a1 + 248) = v17;
  v18 = *(unsigned int *)v16;
  if ( (_DWORD)v18 == 136 )
  {
LABEL_26:
    v19 = (*((__int64 (__fastcall **)(char *, _QWORD, _QWORD, char *, char **, char *))v16 + 4))(
            a1[30] + 16,
            0LL,
            0LL,
            v3,
            v5,
            &v34);
    goto LABEL_10;
  }
  if ( (v17 & 8) == 0 )
  {
    if ( (_DWORD)v18 != 208 )
    {
      goto LABEL_11;
    }
    goto LABEL_26;
  }
  v19 = (*((__int64 (__fastcall **)(char *, __int64, __int64, __int64, char *, char **, char *))v16 + 4))(
          a1[30] + 16,
          v15,
          v14,
          v13,
          v3,
          v5,
          &v34);
LABEL_10:
  v7 = v19;
LABEL_11:
  *((_BYTE *)a1 + 248) &= ~2u;
  if ( v7 == 1 && (!*((_BYTE *)v5 + 90) || !*((_BYTE *)v5 + 91) || !*((_BYTE *)v5 + 81) || !*((_BYTE *)v5 + 82)) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 2) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_7bf3c5aca1f0399290d128c8dca3abbc_Traceguids);
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_7bf3c5aca1f0399290d128c8dca3abbc_Traceguids);
      }
    }
LABEL_59:
    v4 = -1073741438;
    goto LABEL_15;
  }
  if ( ((_DWORD)v5[25] & 2) != 0 )
  {
    v26 = v7 == 4;
LABEL_61:
    if ( !v26 )
    {
      v4 = -1073741595;
      goto LABEL_15;
    }
    goto LABEL_64;
  }
  if ( !v7 )
  {
    v4 = -1073741275;
    goto LABEL_15;
  }
  v27 = v7 - 1;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( !v28 )
    {
      v4 = -1073741630;
      goto LABEL_15;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      goto LABEL_59;
    }
    v26 = v29 == 1;
    goto LABEL_61;
  }
LABEL_64:
  if ( ((_BYTE)a1[31] & 1) == 0 && *(_DWORD *)v12 && *((_QWORD *)v12 + 1) && *((_QWORD *)v12 + 2) )
  {
    v14 = *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
    v30 = 0;
    v31 = *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
    v32 = DeviceObject;
    do
    {
      v18 = *((_QWORD *)v12 + 1) + 16LL * v30;
      v33 = *(_QWORD *)v18 - v31;
      if ( *(_QWORD *)v18 == v31 )
      {
        v33 = *(_QWORD *)(v18 + 8) - v14;
      }
      if ( v33 )
      {
        PoRegisterPowerSettingCallback(
          v32,
          (LPCGUID)v18,
          RaidPowerSettingCallback,
          *a1,
          (PVOID *)(*((_QWORD *)v12 + 2) + 8LL * v30));
        v14 = *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
        v31 = *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
      }
      ++v30;
    }
    while ( v30 < *(_DWORD *)v12 );
  }
LABEL_15:
  v20 = *((unsigned int *)v5 + 51);
  v21 = 1000;
  if ( (unsigned int)v20 <= 0x3E8 || (v18 = *((unsigned __int8 *)v5 + 144), (unsigned __int8)(v18 - 2) <= 2u) )
  {
    v21 = *((_DWORD *)v5 + 51);
    if ( (unsigned int)v20 < 0x10 )
    {
      if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
      {
        McTemplateK0zzdqq_EtwWriteTransfer(v20, v18, v14, L"MaxNumberOfIO", L"MaxNumberOfIO", 16, v20, 16);
      }
      *((_DWORD *)v5 + 51) = 16;
      v21 = 16;
    }
  }
  else
  {
    if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
    {
      McTemplateK0zzdqq_EtwWriteTransfer(v20, v18, v14, L"MaxNumberOfIO", L"Dma64BitAddresses", v18, v20, 232);
    }
    *((_DWORD *)v5 + 51) = 1000;
  }
  v22 = *((unsigned int *)v5 + 52);
  v23 = 255;
  if ( (unsigned int)v22 > 0xFF )
  {
    v18 = *((unsigned __int8 *)v5 + 98);
    if ( (_BYTE)v18 != 1 )
    {
      if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
      {
        McTemplateK0zzdqq_EtwWriteTransfer(v22, v18, v14, L"MaxIOsPerLun", L"SrbType", v18, v22, 255);
      }
LABEL_79:
      *((_DWORD *)v5 + 52) = v23;
      goto LABEL_20;
    }
LABEL_19:
    v23 = *((_DWORD *)v5 + 52);
    if ( (unsigned int)v22 <= v21 )
    {
      goto LABEL_20;
    }
    if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
    {
      McTemplateK0zzdqq_EtwWriteTransfer(v22, v18, v14, L"MaxIOsPerLun", L"MaxNumberOfIO", v21, v22, v21);
    }
    v23 = *((_DWORD *)v5 + 51);
    goto LABEL_79;
  }
  if ( (unsigned int)v22 >= 0x10 )
  {
    goto LABEL_19;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
  {
    McTemplateK0zzdqq_EtwWriteTransfer(v22, v18, v14, L"MaxIOsPerLun", L"MaxIOsPerLun", 16, v22, 16);
  }
  *((_DWORD *)v5 + 52) = 16;
  v23 = 16;
LABEL_20:
  v24 = *((_DWORD *)v5 + 53);
  if ( v24 > v23 )
  {
    if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
    {
      McTemplateK0zzdqq_EtwWriteTransfer(v22, v18, v14, L"InitialLunQueueDepth", L"MaxIOsPerLun", v23, v24, v23);
    }
    v24 = *((_DWORD *)v5 + 52);
    LOBYTE(v23) = v24;
    *((_DWORD *)v5 + 53) = v24;
  }
  if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
  {
    McTemplateK0ddqqqqqqdduuuqqtt_EtwWriteTransfer(
      *((unsigned int *)v5 + 6),
      &EventAdapterFinalPortConfigInfo,
      *((unsigned __int8 *)v5 + 97),
      *(_DWORD *)v5,
      *((_DWORD *)v5 + 6),
      *((_BYTE *)v5 + 72),
      *((_BYTE *)v5 + 97),
      *((_BYTE *)v5 + 146),
      *((_DWORD *)v5 + 51),
      v23,
      v24,
      *((_DWORD *)v5 + 48),
      *((_DWORD *)v5 + 55),
      *((_BYTE *)v5 + 98),
      *((_BYTE *)v5 + 99),
      *((_BYTE *)v5 + 144),
      *((_DWORD *)v5 + 54),
      *((_DWORD *)v5 + 40),
      *((_BYTE *)v5 + 83),
      *((_BYTE *)v5 + 196));
  }
  return v4;
}
