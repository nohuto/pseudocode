/*
 * XREFs of NtfsOnDiskFullWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1qzr3txxxxxi_EtwWriteTransfer
 *     NtfsFillVcbVolumeGuid
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsOnDiskFullWorker(__int64 a1, _QWORD *P)
{
  __int64 v4; // rsi
  LPCGUID ActivityIdThread; // rax
  char v6; // cl
  _BYTE v7[8]; // [rsp+80h] [rbp-48h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-40h] BYREF
  _QWORD *v9; // [rsp+98h] [rbp-30h]
  const GUID *v10[3]; // [rsp+A0h] [rbp-28h] BYREF

  v9 = P;
  v4 = *(_QWORD *)(a1 + 96);
  memset(v10, 0, sizeof(v10));
  UnicodeString = 0LL;
  v7[0] = 0;
  ActivityIdThread = *(LPCGUID *)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
  {
    *(GUID *)&v10[1] = *ActivityIdThread;
    v10[0] = (const GUID *)&v10[1];
  }
  else
  {
    v10[0] = 0LL;
  }
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)&UnicodeString, v7);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
  {
    v6 = *(_BYTE *)(v4 + 488);
    McTemplateK0jqzr1qzr3txxxxxi_EtwWriteTransfer(
      *((unsigned __int16 *)P + 4) >> 1,
      (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL) + 48LL) >> 8) & 1,
      v10[0],
      v4 + 7792,
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      *((unsigned __int16 *)P + 4) >> 1,
      P[2],
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL) + 48LL)) & 1,
      P[7] << v6,
      P[8] << v6,
      P[9] << v6,
      P[10],
      P[11],
      P[12]);
  }
  if ( v7[0] )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  ExFreePoolWithTag(P, 0);
}
