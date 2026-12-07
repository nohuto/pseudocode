/*
 * XREFs of ACPIBusAndFilterIrpQueryCapabilities
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AcpiCheckSecureDevice
 *     ACPIDebugGetIrpText
 *     ACPIDockIsDockDevice
 *     ACPIGet
 *     ACPIGetD3Policy
 *     ACPIInternalGetDeviceExtension
 *     ACPIProcessPhysicalDeviceLocation
 *     ACPISystemPowerQueryDeviceCapabilities
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIGetNSObjectType
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusAndFilterIrpQueryCapabilities(ULONG_PTR a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  char v6; // r13
  unsigned __int8 v8; // r15
  __int64 DeviceExtension; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 *v12; // r15
  _DWORD *v13; // rbx
  __int64 *v14; // rax
  volatile signed __int32 *v15; // rsi
  const char *v16; // rsi
  int DeviceCapabilities; // r14d
  __int64 v18; // rax
  char *IrpText; // rax
  const char *v21; // r8
  LPGUID MessageGuid; // r10
  int v23; // eax
  int v24; // eax
  int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // edx
  __int64 v28; // rdx
  USHORT v29; // r9
  int v30; // eax
  __int64 v31; // rax
  const char *v32; // rdx
  const char *v33; // rcx
  __int64 v34; // rax
  unsigned __int8 v35; // [rsp+60h] [rbp-39h]
  bool v36; // [rsp+61h] [rbp-38h] BYREF
  int v37; // [rsp+64h] [rbp-35h] BYREF
  __int64 v38; // [rsp+68h] [rbp-31h] BYREF
  __int64 v39; // [rsp+70h] [rbp-29h] BYREF
  __int64 v40; // [rsp+78h] [rbp-21h] BYREF
  __int64 v41; // [rsp+80h] [rbp-19h] BYREF
  __int128 *v42; // [rsp+88h] [rbp-11h] BYREF
  __int128 v43; // [rsp+90h] [rbp-9h] BYREF
  __int128 v44; // [rsp+A0h] [rbp+7h] BYREF
  int v45; // [rsp+B0h] [rbp+17h]

  v4 = *(_QWORD *)(a2 + 184);
  v41 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  v37 = 0;
  v6 = a2;
  v43 = 0LL;
  v42 = 0LL;
  v8 = *(_BYTE *)(v4 + 1);
  v35 = v8;
  v36 = 0;
  v44 = 0LL;
  v45 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v11 = DeviceExtension;
  if ( !DeviceExtension )
  {
    LOBYTE(v11) = 0;
    v16 = byte_140073290;
    DeviceCapabilities = -1073741823;
    goto LABEL_35;
  }
  v12 = *(__int64 **)(DeviceExtension + 760);
  if ( (*(_DWORD *)(DeviceExtension + 1008) & 0x800LL) != 0 && ACPIGetD3Policy(DeviceExtension, &v36) >= 0 && v36 )
  {
    *(_QWORD *)(v11 + 8) &= ~0x800uLL;
  }
  v13 = *(_DWORD **)(v4 + 8);
  if ( !_bittest64((const signed __int64 *)(v11 + 8), 0x27u) )
  {
    v14 = AMLIGetNamedChild(v12, 1447907935);
    v15 = (volatile signed __int32 *)v14;
    if ( v14 )
    {
      if ( (unsigned int)AMLIGetNSObjectType((__int64)v14) == 8 )
      {
        v38 = v28;
        if ( (int)ACPIGet((__int64 *)v11, 1447907935, 268713986, 0LL, v28, v28, v28, (__int64)&v38, v28) < 0 )
        {
          v13[1] |= 0x10u;
        }
        else
        {
          v13[1] = (v38 != 0 ? 0x10 : 0) | v13[1] & 0xFFFFFFEF;
        }
        AMLIDereferenceHandleEx(v15);
      }
      else
      {
        v13[1] |= 0x10u;
      }
    }
    if ( !ACPIDockIsDockDevice(v12) )
    {
      if ( AMLIIsNamedChildPresent(v12, 810173791) )
      {
        v30 = v13[1];
        if ( (v30 & 0x10) == 0 )
        {
          v30 |= 0x40000u;
        }
        v13[1] = v30 | 0x18;
      }
      if ( AMLIIsNamedChildPresent(v12, 826951007)
        || AMLIIsNamedChildPresent(v12, 843728223)
        || AMLIIsNamedChildPresent(v12, 860505439)
        || AMLIIsNamedChildPresent(v12, 877282655) )
      {
        v24 = v13[1];
        if ( (v24 & 0x10) == 0 )
        {
          v24 |= 0x40000u;
        }
        v13[1] = v24 | 0x10010;
      }
    }
  }
  if ( AMLIIsNamedChildPresent(v12, 1129466207) )
  {
    *(_DWORD *)(a1 + 48) |= 0x4000u;
  }
  v39 = 0LL;
  v16 = byte_140073290;
  DeviceCapabilities = ACPIGet((__int64 *)v11, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v39, 0LL);
  v10 = 0x400000000000LL;
  if ( DeviceCapabilities >= 0 )
  {
    *(_QWORD *)&v43 = v11;
    v42 = &v43;
    DWORD2(v43) = 8;
    if ( (int)EmClientRuleEvaluate(
                (__int64)&GUID_EM_RULE_ACPI_DEVICE_IGNORE_STA_DISABLE,
                (__int64)&v42,
                1LL,
                (__int64)&v37) >= 0
      && v37 == 2 )
    {
      goto LABEL_16;
    }
    if ( _bittest64((const signed __int64 *)(v11 + 8), 0x36u) )
    {
      if ( !a4 )
      {
        v25 = v13[1];
        if ( (AcpiOverrideAttributes & 2) != 0 )
        {
          v26 = v25 | 0x4000;
        }
        else
        {
          v26 = v25 & 0xFFFFBFFF;
        }
        v13[1] = v26;
      }
    }
    else if ( !AMLIIsNamedChildPresent(v12, 1397900127) || AMLIIsNamedChildPresent(v12, 1397904223) )
    {
      if ( a4 )
      {
LABEL_16:
        v13[1] &= ~0x4000u;
      }
    }
    else
    {
      v13[1] |= 0x4000u;
    }
    if ( (v39 & 4) == 0 )
    {
      v13[1] |= 0x20000u;
    }
    if ( AMLIIsNamedChildPresent(v12, 1314214751) )
    {
      v40 = 0LL;
      if ( (int)ACPIGet((__int64 *)v11, 1314214751, 268697602, 0LL, 0, 0LL, 0LL, (__int64)&v40, 0LL) >= 0 )
      {
        v13[3] = v40;
      }
    }
    v41 = 0LL;
    if ( AMLIIsNamedChildPresent(v12, 1380204895) )
    {
      DeviceCapabilities = ACPIGet((__int64 *)v11, 1380204895, -1878785022, 0LL, 0, 0LL, 0LL, (__int64)&v41, 0LL);
      if ( DeviceCapabilities < 0 )
      {
        v31 = *(_QWORD *)(v11 + 8);
        v32 = byte_140073290;
        if ( (v31 & 0x200000000000LL) != 0 )
        {
          v33 = *(const char **)(v11 + 608);
          if ( (v31 & 0x400000000000LL) != 0 )
          {
            v32 = *(const char **)(v11 + 616);
          }
        }
        else
        {
          v33 = byte_140073290;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_30;
        }
        v29 = 13;
        goto LABEL_65;
      }
      v13[2] = v41;
    }
    DeviceCapabilities = ACPISystemPowerQueryDeviceCapabilities((_QWORD *)v11, (__int64)v13);
    if ( DeviceCapabilities >= 0 )
    {
      if ( AcpiCheckSecureDevice(v11) )
      {
        v13[1] |= 0x100000u;
      }
      if ( !a4 )
      {
        v13[1] |= 0x80u;
        v27 = ((*(_DWORD *)(v11 + 8) & 0x20000) != 0LL ? 0x100 : 0) | v13[1] & 0xFFFFFEFF;
        v13[1] = v27;
        v13[1] = v27 & 0xFFFFFFBF | (*(_QWORD *)(v11 + 616) != 0LL ? 0x40 : 0);
      }
      if ( (int)ACPIProcessPhysicalDeviceLocation((__int64 *)v11, &v44, 0LL) >= 0 && (v44 & 0x7F) != 0 )
      {
        v23 = DWORD2(v44);
        if ( (BYTE8(v44) & 1) == 0 )
        {
          v13[1] |= 0x40000u;
        }
        if ( v23 < 0 )
        {
          v13[1] |= 0x40000u;
        }
      }
      DeviceCapabilities = 0;
      goto LABEL_30;
    }
    v34 = *(_QWORD *)(v11 + 8);
    v32 = byte_140073290;
    if ( (v34 & 0x200000000000LL) != 0 )
    {
      v33 = *(const char **)(v11 + 608);
      if ( (v34 & 0x400000000000LL) != 0 )
      {
        v32 = *(const char **)(v11 + 616);
      }
    }
    else
    {
      v33 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_30;
    }
    v29 = 14;
LABEL_65:
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      5u,
      v29,
      (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      DeviceCapabilities,
      v11,
      v33,
      v32);
LABEL_30:
    v10 = 0x400000000000LL;
  }
  v18 = *(_QWORD *)(v11 + 8);
  v8 = v35;
  if ( (v18 & 0x200000000000LL) != 0 && (v18 & 0x400000000000LL) != 0 )
  {
    v16 = *(const char **)(v11 + 616);
  }
LABEL_35:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v10, v8);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      5u,
      0xFu,
      MessageGuid,
      v6,
      IrpText,
      DeviceCapabilities,
      v11,
      v21,
      v16);
  }
  return (unsigned int)DeviceCapabilities;
}
