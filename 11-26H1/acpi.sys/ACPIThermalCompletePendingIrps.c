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
  __int64 v1; // rdi
  KIRQL v3; // al
  __int64 *v4; // rbx
  KIRQL v5; // r12
  __int64 v6; // r14
  __int64 *v7; // r15
  char v8; // di
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rcx
  _IRP *v12; // r14
  const char *v13; // rdi
  __int64 v14; // rax
  const char *v15; // rcx
  int v16; // eax
  _OWORD *v17; // rax
  __int64 *v18; // rax
  __int64 **v19; // rcx
  __int64 **v20; // rax
  __int64 v22; // r14
  PVOID Pool2; // rax
  int v24; // [rsp+20h] [rbp-49h]
  char v25[4]; // [rsp+48h] [rbp-21h]
  char v26[4]; // [rsp+50h] [rbp-19h]
  char v27[4]; // [rsp+58h] [rbp-11h]
  char v28[4]; // [rsp+60h] [rbp-9h]
  _QWORD *v29; // [rsp+70h] [rbp+7h] BYREF
  __int64 *v30; // [rsp+78h] [rbp+Fh]
  LARGE_INTEGER Time; // [rsp+80h] [rbp+17h] BYREF
  TIME_FIELDS TimeFields; // [rsp+88h] [rbp+1Fh] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v30 = (__int64 *)&v29;
  v29 = &v29;
  v3 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalLock);
  v4 = (__int64 *)AcpiThermalList;
  v5 = v3;
  if ( (__int64 *)AcpiThermalList != &AcpiThermalList )
  {
    do
    {
      v6 = v4[2];
      v7 = (__int64 *)*v4;
      if ( ACPIInternalGetDeviceExtension(*(_QWORD *)(v6 + 40)) == a1 )
      {
        v16 = *(_DWORD *)(v6 + 24);
        if ( v16 != 2703488 )
        {
          if ( v16 == 2703512 )
          {
            v22 = *(v4 - 18);
            *(_OWORD *)v22 = 0LL;
            if ( *(_QWORD *)(v1 + 312) )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned __int16 *)(v1 + 306), 'TpcA');
              *(_QWORD *)(v22 + 8) = Pool2;
              if ( Pool2 )
              {
                *(_WORD *)v22 = *(_WORD *)(v1 + 304);
                *(_WORD *)(v22 + 2) = *(_WORD *)(v1 + 306);
                memmove(Pool2, *(const void **)(v1 + 312), *(unsigned __int16 *)(v1 + 306));
              }
            }
            *(v4 - 14) = 16LL;
          }
          else
          {
            *(v4 - 14) = 0LL;
          }
          goto LABEL_17;
        }
        if ( _InterlockedExchange64(v4 - 8, 0LL) )
        {
          *(_DWORD *)(a1 + 192) |= 0x20000000u;
          v17 = (_OWORD *)*(v4 - 18);
          *v17 = *(_OWORD *)v1;
          v17[1] = *(_OWORD *)(v1 + 16);
          v17[2] = *(_OWORD *)(v1 + 32);
          v17[3] = *(_OWORD *)(v1 + 48);
          v17[4] = *(_OWORD *)(v1 + 64);
          *(_OWORD *)((char *)v17 + 76) = *(_OWORD *)(v1 + 76);
          *(v4 - 14) = 92LL;
LABEL_17:
          *((_DWORD *)v4 - 30) = 0;
          v18 = (__int64 *)*v4;
          if ( *(__int64 **)(*v4 + 8) != v4
            || (v19 = (__int64 **)v4[1], *v19 != v4)
            || (*v19 = v18, v18[1] = (__int64)v19, v20 = (__int64 **)v30, (_QWORD **)*v30 != &v29) )
          {
LABEL_21:
            __fastfail(3u);
          }
          v4[1] = (__int64)v30;
          *v4 = (__int64)&v29;
          *v20 = v4;
          v30 = v4;
        }
      }
      v4 = v7;
    }
    while ( v7 != &AcpiThermalList );
  }
  v8 = 0;
  KeReleaseSpinLock(&AcpiThermalLock, v5);
  v9 = v29;
  while ( v9 != &v29 )
  {
    v10 = (_QWORD *)*v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
    {
      goto LABEL_21;
    }
    v11 = (_QWORD *)v9[1];
    if ( (_QWORD *)*v11 != v9 )
    {
      goto LABEL_21;
    }
    *v11 = v10;
    v12 = (_IRP *)(v9 - 21);
    v10[1] = v11;
    v9 = v10;
    TimeFields = 0LL;
    v13 = byte_140073290;
    Time = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
    RtlTimeToTimeFields(&Time, &TimeFields);
    v14 = *(_QWORD *)(a1 + 8);
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v15 = *(const char **)(a1 + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v13 = *(const char **)(a1 + 616);
      }
    }
    else
    {
      v15 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v28 = TimeFields.Milliseconds;
      *(_DWORD *)v27 = TimeFields.Second;
      *(_DWORD *)v26 = TimeFields.Minute;
      *(_DWORD *)v25 = TimeFields.Hour;
      WPP_RECORDER_SF_qqssdddd(
        WPP_GLOBAL_Control->AutoLogContext,
        (unsigned int)TimeFields.Second,
        (unsigned int)TimeFields.Minute,
        0xBu,
        v24,
        (char)v12,
        a1,
        v15,
        v13);
    }
    IofCompleteRequest(v12, 0);
    v8 = 1;
  }
  return v8;
}
