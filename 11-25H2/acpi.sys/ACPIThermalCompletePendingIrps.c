/*
 * XREFs of ACPIThermalCompletePendingIrps
 * Callers:
 *     ACPIThermalLoopEx
 *     ACPIThermalStopZoneWorker
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     memmove
 *     WPP_RECORDER_SF_qqssdddd
 */

char __fastcall ACPIThermalCompletePendingIrps(__int64 a1)
{
  __int64 v1; // r15
  char v3; // di
  KIRQL v4; // al
  __int64 *v5; // r12
  __int64 *v6; // rbx
  __int64 *v7; // rsi
  __int64 v8; // r13
  _QWORD *v9; // rbx
  _QWORD *v10; // rcx
  _IRP *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  const char *v14; // r15
  const char *v15; // rsi
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 **v20; // rcx
  __int64 **v21; // rax
  PVOID AutoLogContext; // rcx
  __int64 v24; // r13
  PVOID Pool2; // rax
  int v26; // [rsp+28h] [rbp-59h]
  char v27[4]; // [rsp+50h] [rbp-31h]
  char v28[4]; // [rsp+58h] [rbp-29h]
  char v29[4]; // [rsp+60h] [rbp-21h]
  char v30[4]; // [rsp+68h] [rbp-19h]
  KIRQL v31; // [rsp+78h] [rbp-9h]
  _QWORD *v32; // [rsp+80h] [rbp-1h] BYREF
  __int64 *v33; // [rsp+88h] [rbp+7h]
  LARGE_INTEGER Time; // [rsp+90h] [rbp+Fh] BYREF
  TIME_FIELDS TimeFields; // [rsp+98h] [rbp+17h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v33 = (__int64 *)&v32;
  v3 = 0;
  v32 = &v32;
  v4 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalLock);
  v5 = (__int64 *)AcpiThermalList;
  v31 = v4;
  if ( (__int64 *)AcpiThermalList == &AcpiThermalList )
  {
    goto LABEL_5;
  }
  do
  {
    v6 = v5;
    v7 = v5;
    v5 = (__int64 *)*v5;
    v8 = v6[2];
    if ( ACPIInternalGetDeviceExtension(*(_QWORD *)(v8 + 40)) != a1 )
    {
      continue;
    }
    v17 = *(_DWORD *)(v8 + 24);
    if ( v17 == 2703488 )
    {
      if ( !_InterlockedExchange64(v6 - 8, 0LL) )
      {
        continue;
      }
      *(_DWORD *)(a1 + 192) |= 0x20000000u;
      v18 = *(v6 - 18);
      *(_OWORD *)v18 = *(_OWORD *)v1;
      *(_OWORD *)(v18 + 16) = *(_OWORD *)(v1 + 16);
      *(_OWORD *)(v18 + 32) = *(_OWORD *)(v1 + 32);
      *(_OWORD *)(v18 + 48) = *(_OWORD *)(v1 + 48);
      *(_OWORD *)(v18 + 64) = *(_OWORD *)(v1 + 64);
      *(_QWORD *)(v18 + 80) = *(_QWORD *)(v1 + 80);
      *(_DWORD *)(v18 + 88) = *(_DWORD *)(v1 + 88);
      *(v6 - 14) = 92LL;
    }
    else if ( v17 == 2703512 )
    {
      v24 = *(v6 - 18);
      *(_OWORD *)v24 = 0LL;
      if ( *(_QWORD *)(v1 + 312) )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v1 + 306), 'TpcA');
        *(_QWORD *)(v24 + 8) = Pool2;
        if ( Pool2 )
        {
          *(_WORD *)v24 = *(_WORD *)(v1 + 304);
          *(_WORD *)(v24 + 2) = *(_WORD *)(v1 + 306);
          memmove(Pool2, *(const void **)(v1 + 312), *(unsigned __int16 *)(v1 + 306));
        }
      }
      *(v6 - 14) = 16LL;
    }
    else
    {
      *(v6 - 14) = 0LL;
    }
    *((_DWORD *)v6 - 30) = 0;
    v19 = *v7;
    if ( *(__int64 **)(*v7 + 8) != v7
      || (v20 = (__int64 **)v7[1], *v20 != v7)
      || (*v20 = (__int64 *)v19, *(_QWORD *)(v19 + 8) = v20, v21 = (__int64 **)v33, (_QWORD **)*v33 != &v32) )
    {
LABEL_23:
      __fastfail(3u);
    }
    v7[1] = (__int64)v33;
    *v7 = (__int64)&v32;
    *v21 = v7;
    v33 = v7;
  }
  while ( v5 != &AcpiThermalList );
  v4 = v31;
LABEL_5:
  KeReleaseSpinLock(&AcpiThermalLock, v4);
  v9 = v32;
  while ( v9 != &v32 )
  {
    v10 = (_QWORD *)*v9;
    v11 = (_IRP *)(v9 - 21);
    v12 = v9;
    v9 = v10;
    if ( (_QWORD *)v10[1] != v12 )
    {
      goto LABEL_23;
    }
    v13 = (_QWORD *)v12[1];
    if ( (_QWORD *)*v13 != v12 )
    {
      goto LABEL_23;
    }
    *v13 = v10;
    v14 = byte_1400753D8;
    v10[1] = v13;
    v15 = byte_1400753D8;
    TimeFields = 0LL;
    Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    RtlTimeToTimeFields(&Time, &TimeFields);
    v16 = *(_QWORD *)(a1 + 8);
    if ( (v16 & 0x200000000000LL) != 0 )
    {
      v14 = *(const char **)(a1 + 608);
      if ( (v16 & 0x400000000000LL) != 0 )
      {
        v15 = *(const char **)(a1 + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v30 = TimeFields.Milliseconds;
      *(_DWORD *)v29 = TimeFields.Second;
      *(_DWORD *)v28 = TimeFields.Minute;
      AutoLogContext = WPP_GLOBAL_Control->AutoLogContext;
      *(_DWORD *)v27 = TimeFields.Hour;
      WPP_RECORDER_SF_qqssdddd(
        AutoLogContext,
        (unsigned int)TimeFields.Second,
        (unsigned int)TimeFields.Minute,
        0xBu,
        v26,
        (char)v11,
        a1,
        v14,
        v15);
    }
    IofCompleteRequest(v11, 0);
    v3 = 1;
  }
  return v3;
}
