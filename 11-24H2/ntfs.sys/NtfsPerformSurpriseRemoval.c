/*
 * XREFs of NtfsPerformSurpriseRemoval
 * Callers:
 *     NtfsCommonPnp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsRepairGetVolumeId
 *     NtfsSendBeginDismountEvent
 *     NtfsTelemetryGuard
 *     NtfsTelemetrySurpriseRemoveEvent
 */

void __fastcall NtfsPerformSurpriseRemoval(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  unsigned __int8 v5; // r14
  __int64 v6; // rax
  unsigned __int16 v7; // di
  __int64 v8; // r15
  unsigned __int16 v9; // di
  LPCGUID ActivityIdThread; // rax
  GUID v11; // xmm0
  __int64 v12; // r9
  char v13[8]; // [rsp+60h] [rbp-9h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-1h] BYREF
  const GUID *v15; // [rsp+78h] [rbp+Fh]
  GUID v16; // [rsp+80h] [rbp+17h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
  {
    NtfsTelemetrySurpriseRemoveEvent(a2);
  }
  if ( *(_DWORD *)(a2 + 280) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    NtfsSendBeginDismountEvent(a1, a2, v4, 4);
  }
  NtfsFlushVolume((_DWORD *)a1, a2, (8 * v5) | 6);
  if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 248);
    v13[0] = 0;
    v7 = 0;
    v8 = 0LL;
    v16 = 0LL;
    UnicodeString = 0LL;
    if ( v6 )
    {
      v9 = *(_WORD *)(v6 + 6);
      if ( v9 > 0x40u || (v9 & 1) != 0 )
      {
        v9 = 0;
      }
      v7 = v9 >> 1;
      v8 = v6 + 32;
    }
    if ( a1 && (ActivityIdThread = *(LPCGUID *)(a1 + 112)) != 0LL || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
    {
      v11 = *ActivityIdThread;
      v15 = &v16;
      v16 = v11;
    }
    else
    {
      v15 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&UnicodeString, v13);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000000) != 0 )
    {
      McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer(
        a2 + 7792,
        UnicodeString.Length >> 1,
        v15,
        v12,
        *(_WORD *)(a2 + 7856) >> 1,
        *(_QWORD *)(a2 + 7864),
        a2 + 7792,
        UnicodeString.Length >> 1,
        (__int64)UnicodeString.Buffer,
        v7,
        v8);
    }
    if ( v13[0] )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
  }
  if ( v5 )
  {
    NtfsPerformDismountOnVcb(a1, a2, 1, 0, 4, 0LL);
  }
}
