/*
 * XREFs of ACPIBusIrpQueryResourceRequirements
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalInterruptPolarityCacheStorePolaritiesFromList
 *     ACPIInternalSetProximityDomain
 *     ACPIInternalSetSpare
 *     ACPIRangeFilterPICInterrupt
 *     ACPIRangeValidatePciResources
 *     PnpBiosGetDeviceResourceList
 *     WPP_RECORDER_SF_qLqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpQueryResourceRequirements(ULONG_PTR a1, _IRP *a2)
{
  unsigned __int8 MinorFunction; // r12
  __int64 DeviceExtension; // rdi
  const char *v6; // rbp
  __int64 v7; // rcx
  int DeviceResourceList; // ebx
  const char *v9; // r8
  __int64 v10; // rax
  char *IrpText; // rax
  const char *v12; // r8
  char v13; // r10
  const char *v14; // r11
  _DWORD *v15; // rsi
  const signed __int64 *v16; // r14
  int v17; // eax
  const char *v18; // r8
  const char *v19; // rdx
  unsigned int v20; // r8d
  _DWORD *i; // rax
  unsigned int *v22; // r9
  _DWORD *v23; // r10
  char *v24; // rcx
  char *v25; // rdx
  char *j; // rax
  unsigned int v27; // r8d
  _DWORD *k; // rax
  char *v29; // rcx
  char *v30; // rdx
  const char *v31; // rdx
  const char *v32; // rcx
  __int64 v33; // rax
  char *v34; // rax
  const char *v35; // r8
  __int64 v36; // rcx
  char *v37; // rax
  const char *v38; // r8
  char v39; // r10
  PVOID P; // [rsp+98h] [rbp+10h] BYREF

  P = 0LL;
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  ACPIInternalSetProximityDomain(DeviceExtension);
  ACPIInternalSetSpare(DeviceExtension);
  v6 = byte_140073290;
  DeviceResourceList = PnpBiosGetDeviceResourceList(a1, 1, (ULONG_PTR *)&P);
  v9 = byte_140073290;
  if ( DeviceExtension )
  {
    v10 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v10 & 0x200000000000LL) != 0 && (v10 & 0x400000000000LL) != 0 )
    {
      v9 = *(const char **)(DeviceExtension + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v7, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x32u,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      (char)a2,
      IrpText,
      DeviceResourceList,
      v13,
      v14,
      v12);
  }
  if ( DeviceResourceList < 0 )
  {
LABEL_52:
    if ( DeviceResourceList == -1073741670 )
    {
      v16 = (const signed __int64 *)(DeviceExtension + 8);
      goto LABEL_62;
    }
    goto LABEL_53;
  }
  v15 = P;
  v16 = (const signed __int64 *)(DeviceExtension + 8);
  v7 = *(_QWORD *)(DeviceExtension + 8);
  if ( P )
  {
    if ( (v7 & 0x2000000) != 0 )
    {
      ACPIRangeValidatePciResources(DeviceExtension, (ULONG_PTR)P, (ULONGLONG)v9);
    }
    else if ( (v7 & 0x200000000LL) != 0 )
    {
      v17 = ACPIRangeFilterPICInterrupt((__int64)P);
      if ( v17 < 0 )
      {
        v18 = byte_140073290;
        if ( (*v16 & 0x200000000000LL) != 0 )
        {
          v19 = *(const char **)(DeviceExtension + 608);
          if ( (*v16 & 0x400000000000LL) != 0 )
          {
            v18 = *(const char **)(DeviceExtension + 616);
          }
        }
        else
        {
          v19 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qLqss(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            5u,
            0x33u,
            (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
            (char)a2,
            v17,
            DeviceExtension,
            v19,
            v18);
        }
        ExFreePoolWithTag(v15, 0);
        v15 = 0LL;
      }
    }
    if ( _bittest64(v16, 0x25u) )
    {
      if ( *(_BYTE *)(DeviceExtension + 184) )
      {
        v20 = 0;
        for ( i = v15 + 8; v20 < v15[7]; i = (_DWORD *)((char *)v23 + ((32LL * *v22) | 8)) )
        {
          v22 = i + 1;
          v23 = i;
          v24 = (char *)(i + 2);
          v25 = (char *)i + ((32LL * (unsigned int)i[1]) | 8);
          while ( v24 < v25 )
          {
            if ( ((v24[1] - 3) & 0xFB) == 0 )
            {
              for ( j = v24 + 32; j < v25 && j[1] == -127; j += 32 )
              {
                if ( *((_WORD *)j + 2) == 1 )
                {
                  *((_WORD *)v24 + 2) |= 0x100u;
                  break;
                }
              }
            }
            v24 += 32;
          }
          ++v20;
        }
      }
    }
    if ( (*(_DWORD *)v16 & 0x8000LL) != 0 )
    {
      v27 = 0;
      for ( k = v15 + 8; v27 < v15[7]; k = (_DWORD *)((char *)k + ((32LL * (unsigned int)k[1]) | 8)) )
      {
        v29 = (char *)(k + 2);
        v30 = (char *)k + ((32LL * (unsigned int)k[1]) | 8);
        while ( v29 < v30 )
        {
          if ( v29[1] == 2 )
          {
            *((_WORD *)v29 + 2) |= 8u;
          }
          v29 += 32;
        }
        ++v27;
      }
    }
    DeviceResourceList = ACPIInternalInterruptPolarityCacheStorePolaritiesFromList(DeviceExtension, (__int64)v15);
    if ( DeviceResourceList >= 0 )
    {
      a2->IoStatus.Information = (unsigned __int64)v15;
      goto LABEL_62;
    }
    v31 = byte_140073290;
    if ( (*v16 & 0x200000000000LL) != 0 )
    {
      v32 = *(const char **)(DeviceExtension + 608);
      if ( (*v16 & 0x400000000000LL) != 0 )
      {
        v31 = *(const char **)(DeviceExtension + 616);
      }
    }
    else
    {
      v32 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0x34u,
        (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        (char)a2,
        DeviceResourceList,
        DeviceExtension,
        v32,
        v31);
    }
    ExFreePoolWithTag(v15, 0);
    goto LABEL_52;
  }
  if ( (v7 & 0x2000000) == 0 )
  {
    goto LABEL_62;
  }
  DeviceResourceList = -1073741823;
LABEL_53:
  v16 = (const signed __int64 *)(DeviceExtension + 8);
  v33 = *(_QWORD *)(DeviceExtension + 8);
  if ( (v33 & 0x2000000) != 0 )
  {
    if ( (v33 & 0x200000000000LL) != 0 && (v33 & 0x400000000000LL) != 0 )
    {
      v6 = *(const char **)(DeviceExtension + 616);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = ACPIDebugGetIrpText(v7, MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0x35u,
        (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        (char)a2,
        v34,
        DeviceResourceList,
        DeviceExtension,
        v35,
        v6);
    }
    KeBugCheckEx(0xA5u, 2uLL, DeviceExtension, 1uLL, (ULONG_PTR)a2);
  }
LABEL_62:
  a2->IoStatus.Status = DeviceResourceList;
  IofCompleteRequest(a2, 0);
  if ( DeviceExtension && (*v16 & 0x200000000000LL) != 0 )
  {
    v6 = *(const char **)(DeviceExtension + 608);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v37 = ACPIDebugGetIrpText(v36, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x36u,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      (char)a2,
      v37,
      DeviceResourceList,
      v39,
      v6,
      v38);
  }
  return (unsigned int)DeviceResourceList;
}
