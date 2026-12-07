/*
 * XREFs of ACPISystemPowerQueryDeviceCapabilities
 * Callers:
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIDockIrpQueryCapabilities
 *     ACPIInternalDeviceQueryCapabilities
 * Callees:
 *     __security_check_cookie
 *     _ACPIInternalError
 *     ACPIInternalClearFlags
 *     ACPIInternalGetDeviceCapabilities
 *     ACPIInternalSetFlags
 *     ACPISystemPowerUpdateDeviceCapabilities
 *     memset
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPISystemPowerQueryDeviceCapabilities(_QWORD *BugCheckParameter2, __int64 a2)
{
  const signed __int64 *v4; // rsi
  __int64 v5; // rax
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  void *v12; // rcx
  _DWORD *v14; // rdx
  int DeviceCapabilities; // ebp
  const char *v16; // rcx
  const char *v17; // rdx
  char v18; // r11
  const char *v19; // rcx
  const char *v20; // r10
  const char *v21; // rcx
  _DWORD v22[16]; // [rsp+50h] [rbp-68h] BYREF

  memset(v22, 0, sizeof(v22));
  v4 = BugCheckParameter2 + 1;
  v5 = BugCheckParameter2[1];
  if ( (v5 & 0x400000000000000LL) != 0 )
  {
    goto LABEL_2;
  }
  if ( (v5 & 0x60) == 0x40 )
  {
    v14 = (_DWORD *)a2;
  }
  else
  {
    DeviceCapabilities = ACPIInternalGetDeviceCapabilities(*(_DEVICE_OBJECT **)(BugCheckParameter2[99] + 768LL), v22);
    if ( DeviceCapabilities < 0 )
    {
      v16 = byte_140073290;
      if ( (*v4 & 0x200000000000LL) != 0 )
      {
        v17 = (const char *)BugCheckParameter2[76];
        if ( (*v4 & 0x400000000000LL) != 0 )
        {
          v16 = (const char *)BugCheckParameter2[77];
        }
      }
      else
      {
        v17 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xFu,
          0x12u,
          (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
          DeviceCapabilities,
          (char)BugCheckParameter2,
          v17,
          v16);
      }
      return (unsigned int)DeviceCapabilities;
    }
    v14 = v22;
  }
  DeviceCapabilities = ACPISystemPowerUpdateDeviceCapabilities(
                         (ULONG_PTR)BugCheckParameter2,
                         (__int64)v14,
                         (_DWORD *)a2);
  if ( DeviceCapabilities < 0 )
  {
    v18 = 0;
    v19 = byte_140073290;
    v20 = byte_140073290;
    if ( BugCheckParameter2 )
    {
      v18 = (char)BugCheckParameter2;
      if ( (*v4 & 0x200000000000LL) != 0 )
      {
        v19 = (const char *)BugCheckParameter2[76];
        if ( (*v4 & 0x400000000000LL) != 0 )
        {
          v20 = (const char *)BugCheckParameter2[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0x13u,
        (GUID *)&WPP_d6652a4346ea3569847e2fcd20d541a2_Traceguids,
        DeviceCapabilities,
        v18,
        v19,
        v20);
    }
    if ( (*(_BYTE *)v4 & 0x20) != 0 )
    {
      ACPIInternalError(0xB043DuLL);
    }
    return (unsigned int)DeviceCapabilities;
  }
  ACPIInternalSetFlags(BugCheckParameter2 + 1, 0x400000000000000uLL);
LABEL_2:
  *(_OWORD *)(a2 + 16) = *(_OWORD *)((char *)BugCheckParameter2 + 508);
  *(_OWORD *)(a2 + 28) = *(_OWORD *)(BugCheckParameter2 + 65);
  *(_DWORD *)(a2 + 44) = *((_DWORD *)BugCheckParameter2 + 134);
  *(_DWORD *)(a2 + 48) = *((_DWORD *)BugCheckParameter2 + 135);
  if ( (AcpiOverrideAttributes & 0x10000000) != 0 )
  {
    if ( _bittest64(v4, 0x2Du) )
    {
      v21 = (const char *)BugCheckParameter2[76];
      if ( v21 )
      {
        if ( strstr(v21, "ACPI000E") )
        {
          *(_DWORD *)(a2 + 44) = 6;
        }
      }
    }
  }
  v6 = *(_DWORD *)(a2 + 4) ^ (*((_DWORD *)BugCheckParameter2 + 150) ^ *(_DWORD *)(a2 + 4)) & 1;
  *(_DWORD *)(a2 + 4) = v6;
  v7 = v6 ^ (*((_DWORD *)BugCheckParameter2 + 150) ^ v6) & 2;
  *(_DWORD *)(a2 + 4) = v7;
  v8 = v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)BugCheckParameter2 + 150) << 8)) & 0x400;
  *(_DWORD *)(a2 + 4) = v8;
  v9 = v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)BugCheckParameter2 + 150) << 8)) & 0x800;
  *(_DWORD *)(a2 + 4) = v9;
  v10 = v9 ^ ((unsigned __int16)v9 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)BugCheckParameter2 + 150) << 8)) & 0x1000;
  *(_DWORD *)(a2 + 4) = v10;
  v11 = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)((unsigned __int16)*((_DWORD *)BugCheckParameter2 + 150) << 8)) & 0x2000;
  v12 = BugCheckParameter2 + 126;
  *(_DWORD *)(a2 + 4) = v11;
  if ( _bittest64(BugCheckParameter2 + 126, 0x20u) )
  {
    if ( (v11 & 0x80000) != 0 )
    {
      ACPIInternalClearFlags(v12, 0x100000LL);
    }
    else
    {
      ACPIInternalSetFlags(v12, 0x100000uLL);
    }
  }
  return 0LL;
}
