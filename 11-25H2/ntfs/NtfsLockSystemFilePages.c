/*
 * XREFs of NtfsLockSystemFilePages @ 0x14028DA94
 * Callers:
 *     NtfsLockUnlockSystemFilePages @ 0x1402A94AC (NtfsLockUnlockSystemFilePages.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLockFileRange @ 0x14002B870 (NtfsLockFileRange.c)
 *     McTemplateK0jqzr1xqzr4_EtwWriteTransfer @ 0x140045230 (McTemplateK0jqzr1xqzr4_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsSystemFileName @ 0x1402370A8 (NtfsSystemFileName.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 */

char __fastcall NtfsLockSystemFilePages(__int64 a1, __int64 a2)
{
  __int64 *v4; // r14
  __int64 v5; // rcx
  char *v6; // rax
  __int64 v7; // rcx
  char *v8; // r13
  _OWORD *v9; // rax
  const GUID *v10; // r8
  _OWORD *ActivityIdThread; // rax
  _BYTE v13[8]; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-70h] BYREF
  __int64 v15; // [rsp+68h] [rbp-60h]
  __int64 v16; // [rsp+70h] [rbp-58h]
  __int64 v17; // [rsp+78h] [rbp-50h]
  _QWORD v18[3]; // [rsp+80h] [rbp-48h] BYREF

  v15 = a1;
  v16 = a2;
  memset(v18, 0, sizeof(v18));
  UnicodeString = 0LL;
  v13[0] = 0;
  v4 = (__int64 *)(a2 + 184);
  v17 = a2 + 184;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(v5 + 4) & 0x100) == 0
    || *(__int16 *)(a2 + 460) < 0
    || !*(_QWORD *)(a2 + 32)
    || !*(_QWORD *)(a2 + 280)
    || *(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) )
  {
    return 0;
  }
  ExAcquirePushLockExclusiveEx(v5 + 200, 0LL);
  if ( !*(_QWORD *)(a2 + 32) || !*(_QWORD *)(a2 + 280) || *(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) )
  {
    ExReleasePushLockEx(*v4 + 200, 0LL);
    return 0;
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) = NtfsLockFileRange(a1, a2, 0LL, *(_DWORD *)(a2 + 32));
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a2 + 192), 0, (__int64)&UnicodeString, v13);
  v6 = NtfsSystemFileName(*v4);
  v8 = (char *)&NtfsUnknownFile;
  if ( v6 )
    v8 = v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    if ( a1 && (v9 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      *(_OWORD *)&v18[1] = *v9;
      v18[0] = &v18[1];
      v10 = (const GUID *)&v18[1];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v7);
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v18[1] = *ActivityIdThread;
        v10 = (const GUID *)&v18[1];
        v18[0] = &v18[1];
      }
      else
      {
        v10 = 0LL;
        v18[0] = 0LL;
      }
    }
    McTemplateK0jqzr1xqzr4_EtwWriteTransfer(
      *v4,
      *(unsigned __int16 *)v8 >> 1,
      v10,
      *(_QWORD *)(a2 + 192) + 7824LL,
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      *(_QWORD *)(*v4 + 8),
      *(unsigned __int16 *)v8 >> 1,
      *((_QWORD *)v8 + 1));
  }
  ExReleasePushLockEx(*v4 + 200, 0LL);
  if ( v13[0] )
    RtlFreeUnicodeString(&UnicodeString);
  return 1;
}
