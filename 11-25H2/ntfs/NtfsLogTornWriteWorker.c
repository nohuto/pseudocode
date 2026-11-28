/*
 * XREFs of NtfsLogTornWriteWorker @ 0x1400CF710
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0jqzr1hzr3xqzr6xqhhh_EtwWriteTransfer @ 0x140046C7C (McTemplateK0jqzr1hzr3xqzr6xqhhh_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1hzr3xqzr6xqhhhxqzr14t_EtwWriteTransfer @ 0x140046DCC (McTemplateK0jqzr1hzr3xqzr6xqhhhxqzr14t_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsBuildPathNameForEventLog @ 0x1400CB18C (NtfsBuildPathNameForEventLog.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0388 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsLogTornWriteWorker(__int64 a1, char *P)
{
  __int64 v4; // rsi
  _OWORD *ActivityIdThread; // rax
  int v6; // r8d
  int v7; // [rsp+20h] [rbp-F8h]
  int v8; // [rsp+20h] [rbp-F8h]
  char v9; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v10[23]; // [rsp+A1h] [rbp-77h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-60h] BYREF
  _UNICODE_STRING v12; // [rsp+C8h] [rbp-50h] BYREF
  char *v13; // [rsp+D8h] [rbp-40h]
  const GUID *v14[3]; // [rsp+E0h] [rbp-38h] BYREF

  v13 = P;
  v4 = *(_QWORD *)(a1 + 96);
  memset(v14, 0, sizeof(v14));
  *(_OWORD *)&v10[7] = 0LL;
  v9 = 0;
  DestinationString = 0LL;
  *(_WORD *)v10 = 0;
  v12 = 0LL;
  ActivityIdThread = *(_OWORD **)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1)) != 0LL )
  {
    *(_OWORD *)&v14[1] = *ActivityIdThread;
    v14[0] = (const GUID *)&v14[1];
  }
  else
  {
    v14[0] = 0LL;
  }
  NtfsFillVcbVolumeGuid(a1);
  LOBYTE(v6) = 1;
  NtfsRepairGetVolumeId(a1, v4, v6, (unsigned int)&v10[7], (__int64)&v9);
  LOWORD(v7) = 255;
  NtfsBuildPathNameForEventLog(a1, *(_QWORD *)(P + 140), 0LL, 1, v7, &DestinationString, v10);
  if ( P[172] )
  {
    LOWORD(v8) = 255;
    NtfsBuildPathNameForEventLog(a1, *(_QWORD *)P, 0LL, 1, v8, &v12, &v10[1]);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
      McTemplateK0jqzr1hzr3xqzr6xqhhhxqzr14t_EtwWriteTransfer(
        *(_QWORD *)P & 0xFFFFFFFFFFFFLL,
        v12.Length >> 1,
        v14[0],
        v4 + 7792,
        *(unsigned __int16 *)&v10[7] >> 1,
        *(__int64 *)&v10[15],
        *((_WORD *)P + 85),
        (__int64)(P + 12),
        P[140],
        DestinationString.Length >> 1,
        (__int64)DestinationString.Buffer,
        *((_QWORD *)P + 19),
        *((_DWORD *)P + 40),
        *((_WORD *)P + 82),
        *((_WORD *)P + 83),
        *((_WORD *)P + 84),
        *P,
        v12.Length >> 1,
        (__int64)v12.Buffer,
        P[8]);
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
  {
    McTemplateK0jqzr1hzr3xqzr6xqhhh_EtwWriteTransfer(
      (__int64)(P + 12),
      *(_QWORD *)(P + 140) & 0xFFFFFFFFFFFFLL,
      v14[0],
      v4 + 7792,
      *(unsigned __int16 *)&v10[7] >> 1,
      *(__int64 *)&v10[15],
      *((_WORD *)P + 85),
      (__int64)(P + 12),
      P[140],
      DestinationString.Length >> 1,
      (__int64)DestinationString.Buffer,
      *((_QWORD *)P + 19),
      *((_DWORD *)P + 40),
      *((_WORD *)P + 82),
      *((_WORD *)P + 83),
      *((_WORD *)P + 84));
  }
  if ( v9 )
    RtlFreeUnicodeString((PUNICODE_STRING)&v10[7]);
  if ( v10[0] )
    RtlFreeUnicodeString(&DestinationString);
  if ( v10[1] )
    RtlFreeUnicodeString(&v12);
  ExFreePoolWithTag(P, 0);
}
