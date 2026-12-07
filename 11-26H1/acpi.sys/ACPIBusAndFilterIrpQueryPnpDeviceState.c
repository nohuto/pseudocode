/*
 * XREFs of ACPIBusAndFilterIrpQueryPnpDeviceState
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     AcpiDeviceResetInvokeReset
 *     AcpiDeviceResetMarkDeviceRemoved
 *     ACPIGet
 *     ACPIInternalGetDeviceExtension
 *     AMLIIsNamedChildPresent
 *     WPP_RECORDER_SF_qsLqss
 *     WPP_RECORDER_SF_ssssssqss
 */

__int64 __fastcall ACPIBusAndFilterIrpQueryPnpDeviceState(ULONG_PTR a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int8 v6; // r15
  __int64 DeviceExtension; // rax
  __int64 v8; // rbx
  bool v9; // si
  int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // si
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  const char *v17; // rsi
  const char *v18; // rbp
  const char *v19; // r11
  __int64 v20; // rax
  __int64 v22; // rax
  const char *v23; // r10
  const char *v24; // r9
  const char *v25; // r8
  const char *v26; // rdx
  const char *v27; // rcx
  const char *v28; // rax
  char *IrpText; // rax
  const char *v30; // r8
  bool v31; // zf
  LPGUID MessageGuid; // [rsp+20h] [rbp-98h]
  __int64 v33; // [rsp+C8h] [rbp+10h] BYREF

  v33 = 0LL;
  v6 = *(_BYTE *)(*(_QWORD *)(a2 + 184) + 1LL);
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v8 = DeviceExtension;
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x33u) )
  {
    v9 = 0;
  }
  else
  {
    v9 = AMLIIsNamedChildPresent(*(__int64 **)(DeviceExtension + 760), 1096045407);
  }
  v10 = ACPIGet((__int64 *)v8, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v33, 0LL);
  if ( v10 < 0 )
  {
    goto LABEL_20;
  }
  v11 = *(_QWORD *)(v8 + 8);
  if ( (v11 & 0x40000000) != 0 || (v11 & 0x20000000) != 0 )
  {
    *(_QWORD *)(a2 + 56) |= 2uLL;
  }
  else if ( v9 || !a4 )
  {
    *(_QWORD *)(a2 + 56) &= ~2uLL;
  }
  if ( _bittest64((const signed __int64 *)(v8 + 8), 0x37u) )
  {
    *(_QWORD *)(a2 + 56) |= 4uLL;
  }
  else if ( v9 && !a4 )
  {
    *(_QWORD *)(a2 + 56) &= ~4uLL;
  }
  v12 = *(_QWORD *)(v8 + 8);
  if ( (v12 & 0x8001008040000LL) != 0 )
  {
    if ( (v12 & 0x200000) == 0 )
    {
      goto LABEL_19;
    }
    v31 = (*(_QWORD *)(v8 + 8) & 0x4000LL) == 0;
    goto LABEL_49;
  }
  if ( !a4 )
  {
    v13 = 1;
    if ( (*(_DWORD *)(v8 + 1008) & 0x40000) == 0 )
    {
      if ( !AMLIIsNamedChildPresent(*(__int64 **)(v8 + 760), 1397310559)
        && !AMLIIsNamedChildPresent(*(__int64 **)(v8 + 760), 861098079)
        && !AMLIIsNamedChildPresent(*(__int64 **)(v8 + 760), 810700895)
        || (v14 = *(_QWORD *)(v8 + 8), (v14 & 0x200000) != 0) && (v14 & 0x4000) == 0 )
      {
        v13 = 0;
      }
    }
    if ( *(int *)(v8 + 740) <= 0 && *(int *)(v8 + 744) <= 0 )
    {
      v31 = v13 == 0;
LABEL_49:
      if ( !v31 )
      {
        goto LABEL_19;
      }
    }
LABEL_17:
    *(_QWORD *)(a2 + 56) |= 0x20uLL;
    goto LABEL_19;
  }
  if ( *(int *)(v8 + 740) > 0 || *(int *)(v8 + 744) > 0 )
  {
    goto LABEL_17;
  }
LABEL_19:
  v15 = *(_QWORD *)(v8 + 952);
  if ( v15
    && (*(_DWORD *)(*(_QWORD *)(v8 + 784) + 48LL) & 0x4000000) != 0
    && (*(_BYTE *)(v15 + 18) || AcpiDeviceResetMarkDeviceRemoved(v8)) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    AcpiDeviceResetInvokeReset(v8, a2);
    v10 = 259;
  }
LABEL_20:
  v16 = *(_QWORD *)(v8 + 8);
  v17 = byte_140073290;
  v18 = byte_140073290;
  if ( (v16 & 0x200000000000LL) != 0 )
  {
    v19 = *(const char **)(v8 + 608);
    if ( (v16 & 0x400000000000LL) != 0 )
    {
      v18 = *(const char **)(v8 + 616);
    }
  }
  else
  {
    v19 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = *(_QWORD *)(a2 + 56);
    v23 = " NoDisable";
    v24 = " ResourceChanged";
    if ( (v22 & 0x20) == 0 )
    {
      v23 = byte_140073290;
    }
    v25 = " Removed";
    if ( (v22 & 0x10) == 0 )
    {
      v24 = byte_140073290;
    }
    v26 = " Failed";
    v27 = " NoShowInUi";
    if ( (v22 & 8) == 0 )
    {
      v25 = byte_140073290;
    }
    if ( (v22 & 4) == 0 )
    {
      v26 = byte_140073290;
    }
    if ( (v22 & 2) == 0 )
    {
      v27 = byte_140073290;
    }
    v31 = (v22 & 1) == 0;
    v28 = " Disabled";
    if ( v31 )
    {
      v28 = byte_140073290;
    }
    WPP_RECORDER_SF_ssssssqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v26,
      (__int64)v25,
      (__int64)v24,
      (__int64)MessageGuid,
      v28,
      v27,
      v26,
      v25,
      v24,
      v23,
      v8,
      v19,
      v18);
  }
  v20 = *(_QWORD *)(v8 + 8);
  if ( (v20 & 0x200000000000LL) != 0 && (v20 & 0x400000000000LL) != 0 )
  {
    v17 = *(const char **)(v8 + 616);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(0x200000000000LL, v6);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x17u,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      a2,
      IrpText,
      v10,
      v8,
      v30,
      v17);
  }
  return (unsigned int)v10;
}
