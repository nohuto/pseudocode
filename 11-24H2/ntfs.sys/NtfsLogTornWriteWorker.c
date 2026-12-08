/*
 * XREFs of NtfsLogTornWriteWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1hzr3xqzr6xqhhh_EtwWriteTransfer
 *     McTemplateK0jqzr1hzr3xqzr6xqhhhxqzr14t_EtwWriteTransfer
 *     NtfsBuildPathNameForEventLog
 *     NtfsFillVcbVolumeGuid
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsLogTornWriteWorker(__int64 a1, char *P)
{
  __int64 v4; // rsi
  LPCGUID ActivityIdThread; // rax
  int v6; // [rsp+20h] [rbp-F8h]
  int v7; // [rsp+20h] [rbp-F8h]
  char v8; // [rsp+A0h] [rbp-78h] BYREF
  _BYTE v9[23]; // [rsp+A1h] [rbp-77h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-60h] BYREF
  UNICODE_STRING v11; // [rsp+C8h] [rbp-50h] BYREF
  char *v12; // [rsp+D8h] [rbp-40h]
  const GUID *v13[3]; // [rsp+E0h] [rbp-38h] BYREF

  v12 = P;
  v4 = *(_QWORD *)(a1 + 96);
  memset(v13, 0, sizeof(v13));
  *(_OWORD *)&v9[7] = 0LL;
  v8 = 0;
  DestinationString = 0LL;
  v9[0] = 0;
  v11 = 0LL;
  v9[1] = 0;
  ActivityIdThread = *(LPCGUID *)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
  {
    *(GUID *)&v13[1] = *ActivityIdThread;
    v13[0] = (const GUID *)&v13[1];
  }
  else
  {
    v13[0] = 0LL;
  }
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (UNICODE_STRING *)&v9[7], &v8);
  LOWORD(v6) = 255;
  NtfsBuildPathNameForEventLog(a1, *(_QWORD *)(P + 140), 0LL, 1, v6, &DestinationString, v9);
  if ( P[172] )
  {
    LOWORD(v7) = 255;
    NtfsBuildPathNameForEventLog(a1, *(_QWORD *)P, 0LL, 1, v7, &v11, &v9[1]);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
    {
      McTemplateK0jqzr1hzr3xqzr6xqhhhxqzr14t_EtwWriteTransfer(
        *(_QWORD *)P & 0xFFFFFFFFFFFFLL,
        v11.Length >> 1,
        v13[0],
        v4 + 7792,
        *(unsigned __int16 *)&v9[7] >> 1,
        *(__int64 *)&v9[15],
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
        v11.Length >> 1,
        (__int64)v11.Buffer,
        P[8]);
    }
  }
  else if ( (Microsoft_Windows_NtfsEnableBits & 0x40000000) != 0 )
  {
    McTemplateK0jqzr1hzr3xqzr6xqhhh_EtwWriteTransfer(
      (__int64)(P + 12),
      *(_QWORD *)(P + 140) & 0xFFFFFFFFFFFFLL,
      v13[0],
      v4 + 7792,
      *(unsigned __int16 *)&v9[7] >> 1,
      *(__int64 *)&v9[15],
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
  if ( v8 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)&v9[7]);
  }
  if ( v9[0] )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  if ( v9[1] )
  {
    RtlFreeUnicodeString(&v11);
  }
  ExFreePoolWithTag(P, 0);
}
