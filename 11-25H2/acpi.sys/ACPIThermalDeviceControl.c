/*
 * XREFs of ACPIThermalDeviceControl
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlEnumChildren
 *     ACPIIoctlEvalControlMethod
 *     ACPIThermalLoop
 *     WPP_RECORDER_SF_qDDqssdddd
 *     WPP_RECORDER_SF_qDqssdddd
 *     WPP_RECORDER_SF_qqssdddd
 */

__int64 __fastcall ACPIThermalDeviceControl(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rax
  __int64 v5; // r9
  __int64 v6; // r13
  __int64 v7; // rsi
  _DWORD *v8; // r15
  unsigned int v9; // eax
  unsigned int v10; // eax
  const char *v11; // rdi
  const char *v12; // r12
  __int64 v13; // r9
  char *v14; // r14
  __int64 v15; // rcx
  int v16; // r12d
  KIRQL v17; // dl
  unsigned int v18; // edi
  __int64 v20; // rax
  _QWORD *v21; // rbx
  _QWORD *v22; // rax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned __int8 *v25; // rax
  const char *v26; // rdi
  const char *v27; // r12
  __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned __int8 *v30; // rax
  const char *v31; // rdi
  const char *v32; // r12
  __int64 v33; // rcx
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned __int8 *v37; // rax
  const char *v38; // rdi
  const char *v39; // r12
  __int64 v40; // rcx
  const char *v41; // rdi
  const char *v42; // r15
  __int64 v43; // rcx
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // eax
  unsigned int v48; // eax
  int v49; // [rsp+20h] [rbp-E0h]
  int v50; // [rsp+80h] [rbp-80h]
  LARGE_INTEGER v51; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER v52; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER v53; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER v54; // [rsp+A0h] [rbp-60h] BYREF
  LARGE_INTEGER Time; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD *v56; // [rsp+B0h] [rbp-50h]
  TIME_FIELDS v57; // [rsp+B8h] [rbp-48h] BYREF
  TIME_FIELDS v58; // [rsp+C8h] [rbp-38h] BYREF
  TIME_FIELDS v59; // [rsp+D8h] [rbp-28h] BYREF
  TIME_FIELDS v60; // [rsp+E8h] [rbp-18h] BYREF
  TIME_FIELDS TimeFields; // [rsp+F8h] [rbp-8h] BYREF

  if ( *(_BYTE *)(a2 + 64) )
  {
    v18 = -1073741822;
    *(_DWORD *)(a2 + 48) = -1073741822;
    goto LABEL_13;
  }
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = *(_QWORD *)(a2 + 184);
  v7 = DeviceExtension;
  v8 = *(_DWORD **)(DeviceExtension + 200);
  v9 = *(_DWORD *)(v6 + 24);
  if ( v9 > 0x32C018 )
  {
    v44 = v9 - 3325980;
    if ( !v44 )
    {
      return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_QWORD *)(a2 + 184), v5);
    }
    v45 = v44 - 4;
    if ( !v45 )
    {
      return (unsigned int)ACPIIoctlEnumChildren(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
    }
    v46 = v45 - 28;
    if ( v46 )
    {
      v47 = v46 - 4;
      if ( v47 )
      {
        v48 = v47 - 4;
        if ( !v48 )
        {
          return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
        }
        if ( v48 != 4 )
        {
          goto LABEL_60;
        }
      }
      return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_QWORD *)(a2 + 184), v5);
    }
    return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
  }
  if ( v9 == 3325976 )
  {
    return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
  }
  v10 = v9 - 2703488;
  if ( !v10 )
  {
    v11 = byte_1400753D8;
    v56 = *(_DWORD **)(a2 + 24);
    v12 = byte_1400753D8;
    Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    TimeFields = 0LL;
    v50 = *v8 != *v56 ? 0x20000002 : 0;
    RtlTimeToTimeFields(&Time, &TimeFields);
    v14 = (char *)(v7 + 8);
    v15 = *(_QWORD *)(v7 + 8);
    if ( (v15 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(v7 + 608);
      if ( (v15 & 0x400000000000LL) != 0 )
      {
        v12 = *(const char **)(v7 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDDqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        (unsigned int)TimeFields.Minute,
        (unsigned int)TimeFields.Hour,
        v13,
        v49,
        a2,
        *v56,
        *v8,
        v7,
        v11,
        v12);
    }
    v16 = v50;
    goto LABEL_11;
  }
  v23 = v10 - 24;
  if ( v23 )
  {
    v24 = v23 - 16364;
    if ( !v24 )
    {
      v25 = *(unsigned __int8 **)(a2 + 24);
      v26 = byte_1400753D8;
      v53 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
      v27 = byte_1400753D8;
      v59 = 0LL;
      v8[25] = *v25;
      RtlTimeToTimeFields(&v53, &v59);
      v14 = (char *)(v7 + 8);
      v28 = *(_QWORD *)(v7 + 8);
      if ( (v28 & 0x200000000000LL) != 0 )
      {
        v26 = *(const char **)(v7 + 608);
        if ( (v28 & 0x400000000000LL) != 0 )
        {
          v27 = *(const char **)(v7 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)v59.Minute,
          (unsigned int)v59.Hour,
          0xDu,
          v49,
          a2,
          v8[25],
          v7,
          v26,
          v27);
      }
      v16 = 536870924;
      goto LABEL_11;
    }
    v29 = v24 - 4;
    if ( !v29 )
    {
      v30 = *(unsigned __int8 **)(a2 + 24);
      v31 = byte_1400753D8;
      v52 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
      v32 = byte_1400753D8;
      v58 = 0LL;
      v8[23] = *v30;
      RtlTimeToTimeFields(&v52, &v58);
      v14 = (char *)(v7 + 8);
      v33 = *(_QWORD *)(v7 + 8);
      if ( (v33 & 0x200000000000LL) != 0 )
      {
        v31 = *(const char **)(v7 + 608);
        if ( (v33 & 0x400000000000LL) != 0 )
        {
          v32 = *(const char **)(v7 + 616);
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qDqssdddd(
          WPP_GLOBAL_Control->AutoLogContext,
          (unsigned int)v58.Minute,
          (unsigned int)v58.Hour,
          0xEu,
          v49,
          a2,
          v8[23],
          v7,
          v31,
          v32);
      }
      v16 = 536870913;
      goto LABEL_11;
    }
    v34 = v29 - 4;
    if ( v34 )
    {
      v35 = v34 - 606068;
      if ( v35 )
      {
        if ( v35 == 4 )
        {
          return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, *(_IO_STACK_LOCATION **)(a2 + 184));
        }
LABEL_60:
        v18 = -1073741637;
        goto LABEL_61;
      }
      return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, *(_QWORD *)(a2 + 184), v5);
    }
    v37 = *(unsigned __int8 **)(a2 + 24);
    v38 = byte_1400753D8;
    v51 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    v39 = byte_1400753D8;
    v57 = 0LL;
    v8[24] = *v37;
    RtlTimeToTimeFields(&v51, &v57);
    v14 = (char *)(v7 + 8);
    v40 = *(_QWORD *)(v7 + 8);
    if ( (v40 & 0x200000000000LL) != 0 )
    {
      v38 = *(const char **)(v7 + 608);
      if ( (v40 & 0x400000000000LL) != 0 )
      {
        v39 = *(const char **)(v7 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        (unsigned int)v57.Minute,
        (unsigned int)v57.Hour,
        0xFu,
        v49,
        a2,
        v8[24],
        v7,
        v38,
        v39);
    }
    v16 = 536871168;
  }
  else
  {
    v54 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    v41 = byte_1400753D8;
    v16 = 0x20000000;
    v42 = byte_1400753D8;
    v60 = 0LL;
    RtlTimeToTimeFields(&v54, &v60);
    v14 = (char *)(v7 + 8);
    v43 = *(_QWORD *)(v7 + 8);
    if ( (v43 & 0x200000000000LL) != 0 )
    {
      v41 = *(const char **)(v7 + 608);
      if ( (v43 & 0x400000000000LL) != 0 )
      {
        v42 = *(const char **)(v7 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        (unsigned int)v60.Minute,
        (unsigned int)v60.Hour,
        0x10u,
        v49,
        a2,
        v7,
        v41,
        v42);
    }
  }
LABEL_11:
  v17 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalLock);
  if ( *v14 < 0 || (*(_DWORD *)(v7 + 192) & 0x8000000) != 0 )
  {
    KeReleaseSpinLock(&AcpiThermalLock, v17);
    *(_QWORD *)(a2 + 56) = 0LL;
    v18 = -1073741810;
    *(_DWORD *)(a2 + 48) = -1073741810;
LABEL_13:
    IofCompleteRequest((PIRP)a2, 0);
    return v18;
  }
  if ( *(_DWORD *)(v6 + 24) == 2703488 )
  {
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)ACPIThermalCancelRequest);
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
      {
        KeReleaseSpinLock(&AcpiThermalLock, v17);
        v18 = -1073741536;
LABEL_61:
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = v18;
        goto LABEL_13;
      }
    }
  }
  v20 = *(_QWORD *)(a2 + 184);
  v21 = (_QWORD *)(a2 + 168);
  v18 = 259;
  *(_BYTE *)(v20 + 3) |= 1u;
  v22 = (_QWORD *)qword_140089C68;
  if ( *(__int64 **)qword_140089C68 != &AcpiThermalList )
  {
    __fastfail(3u);
  }
  *v21 = &AcpiThermalList;
  v21[1] = v22;
  *v22 = v21;
  qword_140089C68 = (__int64)v21;
  KeReleaseSpinLock(&AcpiThermalLock, v17);
  ACPIThermalLoop(v7, v16);
  return v18;
}
