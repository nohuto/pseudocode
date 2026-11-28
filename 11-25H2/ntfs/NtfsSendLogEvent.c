/*
 * XREFs of NtfsSendLogEvent @ 0x1400E3260
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer @ 0x14004B918 (McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendLogEvent(__int64 a1, int a2, char a3)
{
  unsigned int v5; // r8d
  USHORT Length; // si
  int v8; // ebx
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-28h] BYREF
  char v10; // [rsp+D8h] [rbp+10h] BYREF

  v10 = 0;
  DestinationString = 0LL;
  if ( a2 != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1451036;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, v5);
      return 3221225480LL;
    }
    return 3221225480LL;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 8) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1451029;
      goto LABEL_7;
    }
    return 3221225480LL;
  }
  NtfsRepairGetVolumeId(0, a1, 0, (unsigned int)&DestinationString, (__int64)&v10);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 8) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 6660);
    if ( (unsigned int)(v8 - 1) > 0x13 )
      LOBYTE(v8) = 0;
    McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer(
      *(unsigned __int16 *)(a1 + 6712) >> 1,
      *(unsigned __int16 *)(a1 + 6696) >> 1,
      *(unsigned __int16 *)(a1 + 6680) >> 1,
      Length >> 1,
      (__int64)DestinationString.Buffer,
      *(unsigned __int16 *)(a1 + 7856) >> 1,
      *(_QWORD *)(a1 + 7864),
      a3,
      a1 + 7808,
      *(unsigned __int16 *)(a1 + 6664) >> 1,
      *(_QWORD *)(a1 + 6672),
      *(unsigned __int16 *)(a1 + 6680) >> 1,
      *(_QWORD *)(a1 + 6688),
      *(unsigned __int16 *)(a1 + 6696) >> 1,
      *(_QWORD *)(a1 + 6704),
      *(unsigned __int16 *)(a1 + 6712) >> 1,
      *(_QWORD *)(a1 + 6720),
      v8,
      *(unsigned __int16 *)(a1 + 6728) >> 1,
      *(_QWORD *)(a1 + 6736));
  }
  if ( v10 )
    RtlFreeUnicodeString(&DestinationString);
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8936));
  return 0LL;
}
