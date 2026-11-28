/*
 * XREFs of NtfsPerformSurpriseRemoval @ 0x1400E8088
 * Callers:
 *     NtfsCommonPnp @ 0x140268914 (NtfsCommonPnp.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer @ 0x14004E2C4 (McTemplateK0phzr1jhzr4hzr6_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsTelemetrySurpriseRemoveEvent @ 0x140101550 (NtfsTelemetrySurpriseRemoveEvent.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0468 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 *     NtfsSendBeginDismountEvent @ 0x1402A6CB8 (NtfsSendBeginDismountEvent.c)
 */

void __fastcall NtfsPerformSurpriseRemoval(__int64 a1, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int16 v7; // di
  __int64 v8; // r15
  unsigned __int16 v9; // di
  __int128 *ActivityIdThread; // rax
  __int128 v11; // xmm0
  __int64 v12; // r9
  _BYTE v13[8]; // [rsp+60h] [rbp-9h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-1h] BYREF
  const GUID *v15; // [rsp+78h] [rbp+Fh]
  __int128 v16; // [rsp+80h] [rbp+17h] BYREF

  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetrySurpriseRemoveEvent(a2);
  if ( *(_DWORD *)(a2 + 280) )
  {
    v4 = 0;
  }
  else
  {
    v4 = 1;
    NtfsSendBeginDismountEvent(a1);
  }
  NtfsFlushVolume(a1);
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
        v9 = 0;
      v7 = v9 >> 1;
      v8 = v6 + 32;
    }
    if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 112)) != 0LL
      || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v5)) != 0LL )
    {
      v11 = *ActivityIdThread;
      v15 = (const GUID *)&v16;
      v16 = v11;
    }
    else
    {
      v15 = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)&UnicodeString, (__int64)v13);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000000) != 0 )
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
    if ( v13[0] )
      RtlFreeUnicodeString(&UnicodeString);
  }
  if ( v4 )
    NtfsPerformDismountOnVcb(a1, 4, 0LL);
}
