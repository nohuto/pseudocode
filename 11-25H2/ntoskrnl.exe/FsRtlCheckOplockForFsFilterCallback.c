/*
 * XREFs of FsRtlCheckOplockForFsFilterCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     Feature_OpocksAndMappedSections__private_ReportDeviceUsage
 *     FsRtlpOplockBreakByCacheFlags
 *     memset_0
 */

NTSTATUS FsRtlCheckOplockForFsFilterCallback(POPLOCK Oplock, PVOID CallbackData, ULONG Flags)
{
  NTSTATUS v5; // r14d
  PFAST_MUTEX *v6; // rbx
  char v7; // di
  int v8; // r15d
  __int64 v9; // r8
  int v10; // r9d
  __int64 v11; // r10
  __int64 v13; // [rsp+20h] [rbp-198h]
  char v14[4]; // [rsp+80h] [rbp-138h] BYREF
  int v15; // [rsp+84h] [rbp-134h] BYREF
  int v16; // [rsp+88h] [rbp-130h] BYREF
  _DWORD v17[3]; // [rsp+8Ch] [rbp-12Ch] BYREF
  __int64 v18; // [rsp+98h] [rbp-120h] BYREF
  _QWORD v19[2]; // [rsp+A0h] [rbp-118h] BYREF
  _BYTE v20[48]; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v21; // [rsp+E0h] [rbp-D8h]
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+100h] [rbp-B8h] BYREF
  __int64 *v23; // [rsp+120h] [rbp-98h]
  __int64 v24; // [rsp+128h] [rbp-90h]
  int *v25; // [rsp+130h] [rbp-88h]
  __int64 v26; // [rsp+138h] [rbp-80h]
  int *v27; // [rsp+140h] [rbp-78h]
  __int64 v28; // [rsp+148h] [rbp-70h]
  _DWORD *v29; // [rsp+150h] [rbp-68h]
  __int64 v30; // [rsp+158h] [rbp-60h]
  _QWORD *v31; // [rsp+160h] [rbp-58h]
  __int64 v32; // [rsp+168h] [rbp-50h]

  v5 = 0;
  v6 = (PFAST_MUTEX *)*Oplock;
  v19[1] = *Oplock;
  if ( (Flags & 0xFFFFFFF7) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Feature_OpocksAndMappedSections__private_ReportDeviceUsage();
  if ( v6 )
  {
    v14[0] = 0;
    ExAcquireFastMutexUnsafe(v6[19]);
    v7 = 1;
    v14[0] = 1;
    v8 = *((_DWORD *)v6 + 36);
    if ( (v8 & 0x7000) != 0 )
    {
      memset_0(v20, 0, 0x48uLL);
      v20[0] = 4;
      v21 = *((_QWORD *)CallbackData + 2);
      if ( *((_BYTE *)CallbackData + 4) == 0xFF
        && *((_DWORD *)CallbackData + 6) == 1
        && (*((_DWORD *)CallbackData + 7) & 0x44) != 0 )
      {
        if ( (unsigned int)dword_140E06C50 > 5 && tlgKeywordOn((__int64)&dword_140E06C50, 0x400000000000LL) )
        {
          v18 = 1LL;
          v23 = &v18;
          v24 = 8LL;
          v15 = v9;
          v25 = &v15;
          v26 = v11;
          v16 = v10;
          v27 = &v16;
          v28 = v11;
          v17[0] = v8;
          v29 = v17;
          v30 = v11;
          v19[0] = 0x1000000LL;
          v31 = v19;
          v32 = 8LL;
          tlgWriteAgg((__int64)&dword_140E06C50, (unsigned __int8 *)&byte_140045A07, v9, 7u, &v22);
        }
        LODWORD(v13) = 0;
        v5 = FsRtlpOplockBreakByCacheFlags(
               (__int64)v6,
               (__int64)v20,
               0LL,
               Flags,
               v13,
               20480,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               0LL,
               v14,
               0LL);
        v17[1] = v5;
        v7 = v14[0];
      }
    }
    if ( v7 )
    {
      ExReleaseFastMutexUnsafe(v6[19]);
    }
  }
  return v5;
}
