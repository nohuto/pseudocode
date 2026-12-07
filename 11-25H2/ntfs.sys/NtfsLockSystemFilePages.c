/*
 * XREFs of NtfsLockSystemFilePages
 * Callers:
 *     NtfsLockUnlockSystemFilePages
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1xqzr4_EtwWriteTransfer
 *     NtfsLockFileRange
 *     NtfsRepairGetVolumeId
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsSystemFileName
 */

char __fastcall NtfsLockSystemFilePages(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 *v4; // r14
  __int64 v5; // rcx
  char *v6; // rax
  char *v7; // r13
  _LIST_ENTRY *Flink; // rax
  const GUID *v9; // r8
  LPCGUID ActivityIdThread; // rax
  _BYTE v12[8]; // [rsp+50h] [rbp-78h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-70h] BYREF
  _LIST_ENTRY *v14; // [rsp+68h] [rbp-60h]
  __int64 v15; // [rsp+70h] [rbp-58h]
  __int64 v16; // [rsp+78h] [rbp-50h]
  _QWORD v17[3]; // [rsp+80h] [rbp-48h] BYREF

  v14 = a1;
  v15 = a2;
  memset(v17, 0, sizeof(v17));
  UnicodeString = 0LL;
  v12[0] = 0;
  v4 = (__int64 *)(a2 + 184);
  v16 = a2 + 184;
  v5 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(v5 + 4) & 0x100) == 0
    || *(__int16 *)(a2 + 460) < 0
    || !*(_QWORD *)(a2 + 32)
    || !*(_QWORD *)(a2 + 280)
    || *(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) )
  {
    return 0;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v5 + 200), 0);
  if ( !*(_QWORD *)(a2 + 32) || !*(_QWORD *)(a2 + 280) || *(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) )
  {
    ExReleasePushLockEx(*v4 + 200, 0LL);
    return 0;
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) = NtfsLockFileRange(a1, a2, 0LL, *(_DWORD *)(a2 + 32));
  NtfsRepairGetVolumeId((__int64)a1, *(_QWORD *)(a2 + 192), 0, (__int64)&UnicodeString, v12);
  v6 = NtfsSystemFileName(*v4);
  v7 = (char *)&NtfsUnknownFile;
  if ( v6 )
  {
    v7 = v6;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    if ( a1 && (Flink = a1[7].Flink) != 0LL )
    {
      *(_LIST_ENTRY *)&v17[1] = *Flink;
      v17[0] = &v17[1];
      v9 = (const GUID *)&v17[1];
    }
    else
    {
      ActivityIdThread = IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *(GUID *)&v17[1] = *ActivityIdThread;
        v9 = (const GUID *)&v17[1];
        v17[0] = &v17[1];
      }
      else
      {
        v9 = 0LL;
        v17[0] = 0LL;
      }
    }
    McTemplateK0jqzr1xqzr4_EtwWriteTransfer(
      *v4,
      *(unsigned __int16 *)v7 >> 1,
      v9,
      *(_QWORD *)(a2 + 192) + 7824LL,
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      *(_QWORD *)(*v4 + 8),
      *(unsigned __int16 *)v7 >> 1,
      *((_QWORD *)v7 + 1));
  }
  ExReleasePushLockEx(*v4 + 200, 0LL);
  if ( v12[0] )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  return 1;
}
