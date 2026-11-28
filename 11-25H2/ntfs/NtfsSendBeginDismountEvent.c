/*
 * XREFs of NtfsSendBeginDismountEvent @ 0x1402A6C28
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1400D8AC4 (NtfsLockVolumeInternal.c)
 *     NtfsUnlockVolumeInternal @ 0x1400E0D84 (NtfsUnlockVolumeInternal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E8088 (NtfsPerformSurpriseRemoval.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 * Callees:
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer @ 0x1400490F4 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0388 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsSendBeginDismountEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  __int64 v6; // r14
  __int64 v7; // rax
  __int128 *v8; // rax
  __int128 v9; // xmm0
  __int128 *ActivityIdThread; // rax
  int v11; // r13d
  int v12; // r14d
  __int64 v13; // rcx
  int v14; // [rsp+B8h] [rbp-D0h]
  _BYTE v15[4]; // [rsp+E0h] [rbp-A8h] BYREF
  int v16; // [rsp+E4h] [rbp-A4h]
  PEPROCESS Process; // [rsp+E8h] [rbp-A0h] BYREF
  const char *ProcessImageFileName; // [rsp+F0h] [rbp-98h]
  __int64 *v19; // [rsp+F8h] [rbp-90h]
  __int64 v20; // [rsp+100h] [rbp-88h]
  _UNICODE_STRING UnicodeString; // [rsp+108h] [rbp-80h] BYREF
  const GUID **v22; // [rsp+120h] [rbp-68h]
  const GUID *v23[3]; // [rsp+130h] [rbp-58h] BYREF

  v4 = a4;
  v19 = (__int64 *)a2;
  v6 = a1;
  UnicodeString = 0LL;
  memset(v23, 0, sizeof(v23));
  v20 = 0LL;
  LOWORD(v16) = 0;
  v15[0] = 0;
  Process = 0LL;
  ProcessImageFileName = byte_140066888;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    goto LABEL_20;
  v7 = *(_QWORD *)(a2 + 248);
  if ( v7 )
  {
    a1 = *(unsigned __int16 *)(v7 + 6);
    if ( (unsigned __int16)a1 > 0x40u || (a1 & 1) != 0 )
      a1 = 0LL;
    LOWORD(a1) = (unsigned __int16)a1 >> 1;
    v16 = a1;
    v20 = v7 + 32;
  }
  v22 = v23;
  if ( v6 && (v8 = *(__int128 **)(v6 + 112)) != 0LL )
  {
    v9 = *v8;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( !ActivityIdThread )
    {
      v23[0] = 0LL;
      goto LABEL_14;
    }
    v9 = *ActivityIdThread;
  }
  *(_OWORD *)&v23[1] = v9;
  v23[0] = (const GUID *)&v23[1];
LABEL_14:
  NtfsFillVcbVolumeGuid(v6);
  NtfsRepairGetVolumeId(v6, *(_QWORD *)(v6 + 96), 1, (__int64)&UnicodeString, v15);
  if ( PsLookupProcessByProcessId(*(HANDLE *)(v6 + 504), &Process) >= 0 )
    ProcessImageFileName = (const char *)PsGetProcessImageFileName(Process);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
  {
    v11 = *(_DWORD *)(a2 + 6660);
    v12 = *(_DWORD *)(v6 + 504);
    if ( (unsigned int)(v11 - 1) > 0x13 )
      LOBYTE(v11) = 0;
    v13 = *(unsigned __int16 *)(a2 + 6712) >> 1;
    McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer(
      v13,
      &DISMOUNT_BEGIN,
      v23[0],
      (__int64)(v19 + 978),
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      v16,
      v20,
      *(_WORD *)(a2 + 7856) >> 1,
      v19[983],
      a2 + 7808,
      *(unsigned __int16 *)(a2 + 6664) >> 1,
      v19[834],
      *(unsigned __int16 *)(a2 + 6680) >> 1,
      v19[836],
      *(unsigned __int16 *)(a2 + 6696) >> 1,
      v19[838],
      v13,
      v19[840],
      v11,
      (*(_DWORD *)(a2 + 28) & 4) != 0,
      *(unsigned __int16 *)(a2 + 6728) >> 1,
      v19[842],
      v14,
      v12,
      ProcessImageFileName,
      NtfsDismountReasonMapping[v4]);
  }
LABEL_20:
  if ( v15[0] )
    RtlFreeUnicodeString(&UnicodeString);
  if ( Process )
    ObfDereferenceObject(Process);
}
