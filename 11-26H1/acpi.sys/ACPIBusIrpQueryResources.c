/*
 * XREFs of ACPIBusIrpQueryResources
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIGet
 *     ACPIInitDosDeviceName
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalInterruptPolarityCacheStorePolaritiesFromList
 *     ACPIRangeFilterPICInterrupt
 *     ACPIRangeValidatePciResources
 *     PnpBiosGetDeviceResourceList
 *     PnpIoResourceListToCmResourceList
 *     WPP_RECORDER_SF_qLqss
 *     WPP_RECORDER_SF_qqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpQueryResources(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned __int8 MinorFunction; // r12
  __int64 *DeviceExtension; // rsi
  const char *v7; // r15
  int Status; // edi
  _DWORD *v9; // rbx
  __int64 v10; // rax
  const char *v11; // rdx
  const char *v12; // rcx
  int DeviceResourceList; // eax
  ULONGLONG v14; // r8
  _DWORD *v15; // r14
  unsigned int v16; // r8d
  _DWORD *i; // rax
  char *v18; // rcx
  char *v19; // rdx
  const char *v20; // rdx
  const char *v21; // rcx
  USHORT v22; // r9
  void *v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  char *IrpText; // rax
  const char *v27; // r8
  char v28; // r10
  unsigned __int64 v30; // [rsp+60h] [rbp-20h] BYREF
  __int64 v31; // [rsp+68h] [rbp-18h] BYREF
  __int128 v32; // [rsp+70h] [rbp-10h] BYREF
  int v33; // [rsp+C8h] [rbp+48h] BYREF
  PVOID P; // [rsp+D0h] [rbp+50h] BYREF
  __int128 *v35; // [rsp+D8h] [rbp+58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v31 = 0LL;
  v33 = 0;
  v32 = 0LL;
  v35 = 0LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v30 = 0LL;
  P = 0LL;
  DeviceExtension = (__int64 *)ACPIInternalGetDeviceExtension(a1);
  ACPIInitDosDeviceName((__int64)DeviceExtension);
  v7 = byte_140073290;
  Status = ACPIGet(DeviceExtension, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v31, 0LL);
  if ( Status < 0 )
  {
    goto LABEL_58;
  }
  v9 = DeviceExtension + 1;
  v10 = DeviceExtension[1];
  if ( (v10 & 0x40000000000000LL) == 0 )
  {
    v11 = byte_140073290;
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v12 = (const char *)DeviceExtension[76];
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v11 = (const char *)DeviceExtension[77];
      }
    }
    else
    {
      v12 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0x2Eu,
        (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        (char)a2,
        (char)DeviceExtension,
        v12,
        v11);
    }
    Status = -1073741436;
    goto LABEL_59;
  }
  DeviceResourceList = PnpBiosGetDeviceResourceList(a1, 0, (ULONG_PTR *)&P);
  v15 = P;
  Status = DeviceResourceList;
  if ( P )
  {
    if ( (*v9 & 0x2000000) == 0 )
    {
      *(_QWORD *)&v32 = DeviceExtension[95];
      DWORD2(v32) = 8;
      v35 = &v32;
      if ( (int)EmClientRuleEvaluate((__int64)&GUID_EM_RULE_ACPI_SWALLOW_OBJECT_CRS, (__int64)&v35, 1LL, (__int64)&v33) >= 0
        && v33 == 2 )
      {
        ExFreePoolWithTag(v15, 0);
        v15 = 0LL;
      }
    }
    if ( v15 )
    {
      if ( (*(_QWORD *)v9 & 0x2000000LL) != 0 )
      {
        ACPIRangeValidatePciResources((ULONG_PTR)DeviceExtension, (ULONG_PTR)v15, v14);
      }
      else if ( (*(_QWORD *)v9 & 0x200000000LL) != 0 )
      {
        Status = ACPIRangeFilterPICInterrupt((__int64)v15);
        if ( Status < 0 )
        {
          v20 = byte_140073290;
          if ( (*(_QWORD *)v9 & 0x200000000000LL) != 0 )
          {
            v21 = (const char *)DeviceExtension[76];
            if ( (*(_QWORD *)v9 & 0x400000000000LL) != 0 )
            {
              v20 = (const char *)DeviceExtension[77];
            }
          }
          else
          {
            v21 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_42;
          }
          v22 = 47;
          goto LABEL_41;
        }
      }
      if ( (*v9 & 0x8000LL) != 0 )
      {
        v16 = 0;
        for ( i = v15 + 8; v16 < v15[7]; i = (_DWORD *)((char *)i + ((32LL * (unsigned int)i[1]) | 8)) )
        {
          v18 = (char *)(i + 2);
          v19 = (char *)i + ((32LL * (unsigned int)i[1]) | 8);
          while ( v18 < v19 )
          {
            if ( v18[1] == 2 )
            {
              *((_WORD *)v18 + 2) |= 8u;
            }
            v18 += 32;
          }
          ++v16;
        }
      }
      Status = ACPIInternalInterruptPolarityCacheStorePolaritiesFromList((__int64)DeviceExtension, (__int64)v15);
      if ( Status >= 0 )
      {
        Status = PnpIoResourceListToCmResourceList(v15, &v30);
        v23 = v15;
        if ( Status >= 0 )
        {
          ExFreePoolWithTag(v15, 0);
          goto LABEL_46;
        }
        goto LABEL_44;
      }
      v20 = byte_140073290;
      if ( (*(_QWORD *)v9 & 0x200000000000LL) != 0 )
      {
        v21 = (const char *)DeviceExtension[76];
        if ( (*(_QWORD *)v9 & 0x400000000000LL) != 0 )
        {
          v20 = (const char *)DeviceExtension[77];
        }
      }
      else
      {
        v21 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_42:
        v23 = v15;
LABEL_44:
        ExFreePoolWithTag(v23, 0);
        goto LABEL_58;
      }
      v22 = 48;
LABEL_41:
      WPP_RECORDER_SF_qLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        v22,
        (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        (char)a2,
        Status,
        (char)DeviceExtension,
        v21,
        v20);
      goto LABEL_42;
    }
  }
  if ( Status < 0 )
  {
LABEL_58:
    v9 = DeviceExtension + 1;
    if ( Status == -1073741670 )
    {
      goto LABEL_46;
    }
    goto LABEL_59;
  }
  if ( (*v9 & 0x2000000) == 0 )
  {
    Status = a2->IoStatus.Status;
    if ( Status >= 0 )
    {
      goto LABEL_46;
    }
    goto LABEL_58;
  }
  Status = -1073741823;
LABEL_59:
  if ( (*v9 & 0x2000000) != 0 )
  {
    KeBugCheckEx(0xA5u, 2uLL, (ULONG_PTR)DeviceExtension, 0LL, (ULONG_PTR)a2);
  }
LABEL_46:
  v24 = 0LL;
  a2->IoStatus.Status = Status;
  if ( Status >= 0 )
  {
    v24 = v30;
  }
  a2->IoStatus.Information = v24;
  IofCompleteRequest(a2, 0);
  if ( DeviceExtension && (*(_QWORD *)v9 & 0x200000000000LL) != 0 )
  {
    v7 = (const char *)DeviceExtension[76];
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v25, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x31u,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      (char)a2,
      IrpText,
      Status,
      v28,
      v7,
      v27);
  }
  return (unsigned int)Status;
}
