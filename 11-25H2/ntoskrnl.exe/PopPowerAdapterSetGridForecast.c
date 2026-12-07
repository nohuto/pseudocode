/*
 * XREFs of PopPowerAdapterSetGridForecast
 * Callers:
 *     PopBatteryWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoSynchronousCallDriver
 *     PopPrepareIoctl
 */

__int64 __fastcall PopPowerAdapterSetGridForecast(__int64 a1)
{
  unsigned int v1; // ebx
  char *Pool2; // rax
  struct _IRP *v5; // rdi
  _OWORD *v6; // rcx
  int v7; // r8d
  __int64 v8; // rdx
  int v9; // r10d
  _OWORD *v10; // rax
  __int64 v11; // r9
  __int128 v12; // xmm1
  int v13; // r8d
  __int64 v14; // r9
  __int64 v15; // rax
  int v16; // r8d
  __int64 v17; // rax
  NTSTATUS v18; // esi
  int v19; // [rsp+30h] [rbp-79h] BYREF
  __int64 v20; // [rsp+38h] [rbp-71h] BYREF
  __int64 v21; // [rsp+40h] [rbp-69h] BYREF
  __int64 v22; // [rsp+48h] [rbp-61h] BYREF
  __int64 v23; // [rsp+50h] [rbp-59h] BYREF
  __int64 v24; // [rsp+58h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25[2]; // [rsp+60h] [rbp-49h] BYREF
  __int64 *v26; // [rsp+80h] [rbp-29h]
  __int64 v27; // [rsp+88h] [rbp-21h]
  __int64 *v28; // [rsp+90h] [rbp-19h]
  __int64 v29; // [rsp+98h] [rbp-11h]
  const char *v30; // [rsp+A0h] [rbp-9h]
  __int64 v31; // [rsp+A8h] [rbp-1h]
  __int64 *v32; // [rsp+B0h] [rbp+7h]
  __int64 v33; // [rsp+B8h] [rbp+Fh]
  __int64 *v34; // [rsp+C0h] [rbp+17h]
  __int64 v35; // [rsp+C8h] [rbp+1Fh]
  __int64 *v36; // [rsp+D0h] [rbp+27h]
  __int64 v37; // [rsp+D8h] [rbp+2Fh]

  v1 = 0;
  if ( !PopGridForecastPayloadValid )
  {
    return 2147483682LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x258uLL, 'ttaB');
  v5 = (struct _IRP *)Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *Pool2 = 0;
  v6 = &unk_140F09338;
  v7 = dword_140F09324;
  *((_DWORD *)Pool2 + 1) = dword_140F09324;
  v8 = 4LL;
  *((_DWORD *)Pool2 + 2) = dword_140F09328;
  v9 = dword_140F09328;
  *((_QWORD *)Pool2 + 2) = qword_140F09330;
  v10 = Pool2 + 24;
  v11 = qword_140F09330;
  do
  {
    *v10 = *v6;
    v10[1] = v6[1];
    v10[2] = v6[2];
    v10[3] = v6[3];
    v10[4] = v6[4];
    v10[5] = v6[5];
    v10[6] = v6[6];
    v10 += 8;
    v12 = v6[7];
    v6 += 8;
    *(v10 - 1) = v12;
    --v8;
  }
  while ( v8 );
  *v10 = *v6;
  v10[1] = v6[1];
  v10[2] = v6[2];
  v10[3] = v6[3];
  if ( (v7 || PopGridForecastLastSentCount)
    && (v11 != PopGridForecastLastSentStartTime || v7 != PopGridForecastLastSentCount) )
  {
    if ( v9 || !v7 )
    {
      PopPrepareIoctl(*(IRP **)(a1 + 56), 0x298080u, 0, v5, 0x258u, 0);
      v18 = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(a1 + 48), *(PIRP *)(a1 + 56));
      if ( v18 >= 0 )
      {
        PopGridForecastLastSentStartTime = *(_QWORD *)&v5->Flags;
        PopGridForecastLastSentCount = *(_DWORD *)(&v5->Size + 1);
      }
      if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
      {
        LODWORD(v20) = *(_DWORD *)(&v5->Size + 1);
        v29 = 8LL;
        v26 = &v20;
        v22 = *(_QWORD *)&v5->Flags;
        v28 = &v22;
        v19 = PopGridForecastLastSentCount;
        v30 = (const char *)&v19;
        v23 = PopGridForecastLastSentStartTime;
        v32 = &v23;
        v34 = &v21;
        v36 = &v24;
        v33 = 8LL;
        v37 = 8LL;
        v27 = 4LL;
        v31 = 4LL;
        LODWORD(v21) = v18;
        v35 = 4LL;
        v24 = 0x1000000LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E07710,
          (unsigned __int8 *)&byte_14004E1D7,
          0LL,
          0LL,
          8u,
          v25);
      }
      v1 = v18;
    }
    else
    {
      if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
      {
        v19 = v16;
        v26 = (__int64 *)&v19;
        v27 = 4LL;
        v28 = &v20;
        v17 = -1LL;
        LODWORD(v20) = 0;
        v29 = 4LL;
        do
        {
          ++v17;
        }
        while ( aInvalidblockdu[v17] );
        v30 = "InvalidBlockDuration";
        v31 = (unsigned int)(v17 + 1);
        v32 = &v21;
        v21 = 0x1000000LL;
        v33 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E07710,
          (unsigned __int8 *)&byte_14004E027,
          0LL,
          0LL,
          6u,
          v25);
      }
      v1 = -1073741811;
    }
  }
  else if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
  {
    v19 = v13;
    v26 = (__int64 *)&v19;
    v27 = 4LL;
    v28 = &v21;
    v15 = -1LL;
    v21 = v14;
    v29 = 8LL;
    do
    {
      ++v15;
    }
    while ( aDuplicateOrEmp[v15] );
    v30 = "Duplicate or empty-on-reset";
    v31 = (unsigned int)(v15 + 1);
    v32 = &v20;
    v20 = 0x1000000LL;
    v33 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, (unsigned __int8 *)byte_14004E090, 0LL, 0LL, 6u, v25);
  }
  ExFreePoolWithTag(v5, 'ttaB');
  return v1;
}
