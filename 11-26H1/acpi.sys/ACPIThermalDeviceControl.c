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
  char v2; // r13
  __int64 DeviceExtension; // rax
  __int64 v6; // r9
  _IO_STACK_LOCATION *v7; // rcx
  __int64 v8; // rdi
  unsigned int LowPart; // eax
  _DWORD *v10; // r12
  unsigned int v11; // eax
  const char *v12; // rsi
  const char *v13; // r13
  bool v14; // cf
  int v15; // r15d
  __int64 v16; // rcx
  LARGE_INTEGER v17; // r9
  KIRQL v18; // dl
  unsigned int v19; // esi
  _QWORD *v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned __int8 *v24; // rax
  const char *v25; // rsi
  const char *v26; // r13
  char v27; // r10
  USHORT v28; // r9
  int v29; // eax
  unsigned int v30; // eax
  unsigned __int8 *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned __int8 *v37; // rax
  __int64 v38; // rcx
  const char *v39; // rsi
  const char *v40; // r12
  __int64 v41; // rcx
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
  int v47; // [rsp+20h] [rbp-79h]
  LARGE_INTEGER Time; // [rsp+80h] [rbp-19h] BYREF
  LARGE_INTEGER v49; // [rsp+88h] [rbp-11h] BYREF
  _IO_STACK_LOCATION *v50; // [rsp+90h] [rbp-9h]
  TIME_FIELDS v51; // [rsp+98h] [rbp-1h] BYREF
  TIME_FIELDS TimeFields; // [rsp+A8h] [rbp+Fh] BYREF

  v2 = 0;
  if ( *(_BYTE *)(a2 + 64) )
  {
    v19 = -1073741822;
    *(_DWORD *)(a2 + 48) = -1073741822;
    goto LABEL_13;
  }
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v7 = *(_IO_STACK_LOCATION **)(a2 + 184);
  v8 = DeviceExtension;
  v50 = v7;
  LowPart = v7->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart > 0x32C018 )
  {
    v42 = LowPart - 3325980;
    if ( !v42 )
    {
      return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, v7, v6);
    }
    v43 = v42 - 4;
    if ( !v43 )
    {
      return (unsigned int)ACPIIoctlEnumChildren(a1, (_IRP *)a2, v7);
    }
    v44 = v43 - 28;
    if ( v44 )
    {
      v45 = v44 - 4;
      if ( v45 )
      {
        v46 = v45 - 4;
        if ( !v46 )
        {
          return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, v7);
        }
        if ( v46 != 4 )
        {
          goto LABEL_66;
        }
      }
      return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, v7, v6);
    }
    return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, v7);
  }
  if ( LowPart == 3325976 )
  {
    return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, v7);
  }
  v10 = *(_DWORD **)(v8 + 200);
  v11 = LowPart - 2703488;
  if ( !v11 )
  {
    v12 = byte_140073290;
    *(_QWORD *)&v51.Year = *(_QWORD *)(a2 + 24);
    v49.QuadPart = 0LL;
    v13 = byte_140073290;
    TimeFields = 0LL;
    v14 = *v10 != **(_DWORD **)&v51.Year;
    Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    v15 = v14 ? 0x20000002 : 0;
    RtlTimeToTimeFields(&Time, &TimeFields);
    if ( v8 )
    {
      v16 = *(_QWORD *)(v8 + 8);
      v17.QuadPart = v8;
      if ( (v16 & 0x200000000000LL) != 0 )
      {
        v12 = *(const char **)(v8 + 608);
        if ( (v16 & 0x400000000000LL) != 0 )
        {
          v13 = *(const char **)(v8 + 616);
        }
      }
    }
    else
    {
      v17 = v49;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qDDqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        (unsigned int)TimeFields.Minute,
        (unsigned int)TimeFields.Hour,
        v17.QuadPart,
        v47,
        a2,
        **(_DWORD **)&v51.Year,
        *v10,
        v17.QuadPart,
        v12,
        v13);
    }
    goto LABEL_11;
  }
  v22 = v11 - 24;
  if ( !v22 )
  {
    Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    v39 = byte_140073290;
    v15 = 0x20000000;
    v40 = byte_140073290;
    v51 = 0LL;
    RtlTimeToTimeFields(&Time, &v51);
    if ( v8 )
    {
      v41 = *(_QWORD *)(v8 + 8);
      v2 = v8;
      if ( (v41 & 0x200000000000LL) != 0 )
      {
        v39 = *(const char **)(v8 + 608);
        if ( (v41 & 0x400000000000LL) != 0 )
        {
          v40 = *(const char **)(v8 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        (unsigned int)v51.Minute,
        (unsigned int)v51.Hour,
        0x10u,
        v47,
        a2,
        v2,
        v39,
        v40);
    }
    goto LABEL_11;
  }
  v23 = v22 - 16364;
  if ( !v23 )
  {
    v24 = *(unsigned __int8 **)(a2 + 24);
    v25 = byte_140073290;
    v49.QuadPart = 0LL;
    Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    v15 = 536870924;
    v26 = byte_140073290;
    v10[25] = *v24;
    v51 = 0LL;
    RtlTimeToTimeFields(&Time, &v51);
    if ( v8 )
    {
      v33 = *(_QWORD *)(v8 + 8);
      v27 = v8;
      if ( (v33 & 0x200000000000LL) != 0 )
      {
        v25 = *(const char **)(v8 + 608);
        if ( (v33 & 0x400000000000LL) != 0 )
        {
          v26 = *(const char **)(v8 + 616);
        }
      }
    }
    else
    {
      v27 = v49.LowPart;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = 13;
      v29 = v10[25];
LABEL_35:
      WPP_RECORDER_SF_qDqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        (unsigned int)v51.Minute,
        (unsigned int)v51.Hour,
        v28,
        v47,
        a2,
        v29,
        v27,
        v25,
        v26);
      goto LABEL_11;
    }
    goto LABEL_11;
  }
  v30 = v23 - 4;
  if ( v30 )
  {
    v34 = v30 - 4;
    if ( !v34 )
    {
      v37 = *(unsigned __int8 **)(a2 + 24);
      v25 = byte_140073290;
      Time.QuadPart = 0LL;
      v49 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
      v15 = 536871168;
      v26 = byte_140073290;
      v10[24] = *v37;
      v51 = 0LL;
      RtlTimeToTimeFields(&v49, &v51);
      if ( v8 )
      {
        v38 = *(_QWORD *)(v8 + 8);
        v27 = v8;
        if ( (v38 & 0x200000000000LL) != 0 )
        {
          v25 = *(const char **)(v8 + 608);
          if ( (v38 & 0x400000000000LL) != 0 )
          {
            v26 = *(const char **)(v8 + 616);
          }
        }
      }
      else
      {
        v27 = Time.LowPart;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = 15;
        v29 = v10[24];
        goto LABEL_35;
      }
      goto LABEL_11;
    }
    v35 = v34 - 606068;
    if ( v35 )
    {
      if ( v35 == 4 )
      {
        return (unsigned int)ACPIIoctlEvalControlMethod(a1, (_IRP *)a2, v7);
      }
LABEL_66:
      *(_QWORD *)(a2 + 56) = 0LL;
      v19 = -1073741637;
      goto LABEL_67;
    }
    return (unsigned int)ACPIIoctlAsyncEvalControlMethod(a1, (_IRP *)a2, v7, v6);
  }
  v31 = *(unsigned __int8 **)(a2 + 24);
  v25 = byte_140073290;
  v49.QuadPart = 0LL;
  Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
  v15 = 536870913;
  v26 = byte_140073290;
  v10[23] = *v31;
  v51 = 0LL;
  RtlTimeToTimeFields(&Time, &v51);
  if ( v8 )
  {
    v32 = *(_QWORD *)(v8 + 8);
    v27 = v8;
    if ( (v32 & 0x200000000000LL) != 0 )
    {
      v25 = *(const char **)(v8 + 608);
      if ( (v32 & 0x400000000000LL) != 0 )
      {
        v26 = *(const char **)(v8 + 616);
      }
    }
  }
  else
  {
    v27 = v49.LowPart;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v28 = 14;
    v29 = v10[23];
    goto LABEL_35;
  }
LABEL_11:
  v18 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalLock);
  if ( *(char *)(v8 + 8) < 0 || (*(_DWORD *)(v8 + 192) & 0x8000000) != 0 )
  {
    KeReleaseSpinLock(&AcpiThermalLock, v18);
    v19 = -1073741810;
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_DWORD *)(a2 + 48) = -1073741810;
LABEL_13:
    IofCompleteRequest((PIRP)a2, 0);
    return v19;
  }
  if ( v50->Parameters.Read.ByteOffset.LowPart == 2703488 )
  {
    _InterlockedExchange64((volatile __int64 *)(a2 + 104), (__int64)ACPIThermalCancelRequest);
    if ( *(_BYTE *)(a2 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL) )
      {
        KeReleaseSpinLock(&AcpiThermalLock, v18);
        *(_QWORD *)(a2 + 56) = 0LL;
        v19 = -1073741536;
LABEL_67:
        *(_DWORD *)(a2 + 48) = v19;
        goto LABEL_13;
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  v21 = (_QWORD *)qword_14008C848;
  if ( *(__int64 **)qword_14008C848 != &AcpiThermalList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 + 176) = qword_14008C848;
  *(_QWORD *)(a2 + 168) = &AcpiThermalList;
  v19 = 259;
  *v21 = a2 + 168;
  qword_14008C848 = a2 + 168;
  KeReleaseSpinLock(&AcpiThermalLock, v18);
  ACPIThermalLoop(v8, v15);
  return v19;
}
