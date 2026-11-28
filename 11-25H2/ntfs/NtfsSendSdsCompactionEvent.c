/*
 * XREFs of NtfsSendSdsCompactionEvent @ 0x1400EFC10
 * Callers:
 *     NtfsSdsCompactionWorker @ 0x1400EFB80 (NtfsSdsCompactionWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendSdsCompactionEvent(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v6; // r8
  USHORT Length; // ax
  int v8; // ecx
  char v9; // [rsp+31h] [rbp-A7h]
  _BYTE v10[2]; // [rsp+32h] [rbp-A6h] BYREF
  _WORD v11[2]; // [rsp+34h] [rbp-A4h] BYREF
  __int16 v12; // [rsp+38h] [rbp-A0h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-9Ch]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-98h] BYREF
  __int64 v15; // [rsp+50h] [rbp-88h]
  __int64 v16; // [rsp+58h] [rbp-80h]
  PWCH UserData; // [rsp+60h] [rbp-78h] BYREF
  int v18; // [rsp+68h] [rbp-70h]
  int v19; // [rsp+6Ch] [rbp-6Ch]
  _WORD *v20; // [rsp+70h] [rbp-68h]
  __int64 v21; // [rsp+78h] [rbp-60h]
  __int64 v22; // [rsp+80h] [rbp-58h]
  int v23; // [rsp+88h] [rbp-50h]
  int v24; // [rsp+8Ch] [rbp-4Ch]
  _WORD *v25; // [rsp+90h] [rbp-48h]
  __int64 v26; // [rsp+98h] [rbp-40h]
  __int16 *v27; // [rsp+A0h] [rbp-38h]
  __int64 v28; // [rsp+A8h] [rbp-30h]

  v16 = a1;
  v15 = a2;
  v4 = 0;
  DestinationString = 0LL;
  v11[0] = 0;
  v12 = 0;
  v9 = 0;
  v10[0] = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 4) != 0 )
  {
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
    {
      LOBYTE(v6) = 1;
      NtfsAcquireSharedVcb(a1, a2, v6);
      v9 = 1;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && *(_QWORD *)(a2 + 104) )
    {
      NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)&DestinationString, (__int64)v10);
      Length = DestinationString.Length;
      if ( !DestinationString.Length )
      {
        RtlInitUnicodeString(&DestinationString, L"??");
        Length = DestinationString.Length;
      }
      UserData = DestinationString.Buffer;
      v18 = Length;
      v19 = 0;
      v20 = v11;
      v21 = 2LL;
      v8 = *(unsigned __int16 *)(a2 + 7856);
      v22 = *(_QWORD *)(a2 + 7864);
      v23 = v8;
      v24 = 0;
      v25 = v11;
      v26 = 2LL;
      ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7328));
      v12 = *(_WORD *)(a2 + 7384);
      ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7328));
      v27 = &v12;
      v28 = 2LL;
      v13 = EtwWrite(
              NtfsGeneralEventProvider_Context[0],
              &NTFS_SDS_COMPACTION_REQUIRED,
              0LL,
              5u,
              (PEVENT_DATA_DESCRIPTOR)&UserData);
      v4 = v13;
      if ( NtfsStatusDebugFlags
        && v13 != 294
        && v13
        && v13 - 298 > 1
        && v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && v13 != -1073741807
        && v13 + 2147483643 > 1
        && v13 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v13, 0x1F25D7u);
      }
    }
    if ( v9 )
      NtfsReleaseVcb(a1, a2);
    if ( v10[0] )
      RtlFreeUnicodeString(&DestinationString);
    return v4;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1F257Du);
    return 3221225480LL;
  }
}
