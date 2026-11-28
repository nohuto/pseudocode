/*
 * XREFs of NtfsOnDiskFullWorker @ 0x1400BDDE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0jqzr1qzr3txxxxxi_EtwWriteTransfer @ 0x140043738 (McTemplateK0jqzr1qzr3txxxxxi_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0388 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsOnDiskFullWorker(__int64 a1, _QWORD *P)
{
  int v3; // ebx
  __int64 v4; // rsi
  _OWORD *ActivityIdThread; // rax
  int v6; // r8d
  char v7; // cl
  _BYTE v8[8]; // [rsp+80h] [rbp-48h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+88h] [rbp-40h] BYREF
  _QWORD *v10; // [rsp+98h] [rbp-30h]
  const GUID *v11[3]; // [rsp+A0h] [rbp-28h] BYREF

  v3 = a1;
  v10 = P;
  v4 = *(_QWORD *)(a1 + 96);
  memset(v11, 0, sizeof(v11));
  UnicodeString = 0LL;
  v8[0] = 0;
  ActivityIdThread = *(_OWORD **)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1)) != 0LL )
  {
    *(_OWORD *)&v11[1] = *ActivityIdThread;
    v11[0] = (const GUID *)&v11[1];
  }
  else
  {
    v11[0] = 0LL;
  }
  NtfsFillVcbVolumeGuid(v3);
  LOBYTE(v6) = 1;
  NtfsRepairGetVolumeId(v3, v4, v6, (unsigned int)&UnicodeString, (__int64)v8);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
  {
    v7 = *(_BYTE *)(v4 + 488);
    McTemplateK0jqzr1qzr3txxxxxi_EtwWriteTransfer(
      *((unsigned __int16 *)P + 4) >> 1,
      (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL) + 48LL) >> 8) & 1,
      v11[0],
      v4 + 7792,
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      *((unsigned __int16 *)P + 4) >> 1,
      P[2],
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL) + 48LL)) & 1,
      P[7] << v7,
      P[8] << v7,
      P[9] << v7,
      P[10],
      P[11],
      P[12]);
  }
  if ( v8[0] )
    RtlFreeUnicodeString(&UnicodeString);
  ExFreePoolWithTag(P, 0);
}
