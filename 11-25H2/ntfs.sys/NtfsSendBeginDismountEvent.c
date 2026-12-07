/*
 * XREFs of NtfsSendBeginDismountEvent
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsDismountVolume
 *     NtfsLockVolumeInternal
 *     NtfsPerformSurpriseRemoval
 *     NtfsUnlockVolumeInternal
 *     NtfsVerifyVolumeRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer
 *     NtfsFillVcbVolumeGuid
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsSendBeginDismountEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  __int64 v7; // rax
  int v8; // ecx
  GUID *v9; // rax
  GUID v10; // xmm0
  LPCGUID ActivityIdThread; // rax
  int v12; // r13d
  int v13; // r14d
  __int64 v14; // rcx
  int v15; // [rsp+B8h] [rbp-D0h]
  char v16[4]; // [rsp+E0h] [rbp-A8h] BYREF
  int v17; // [rsp+E4h] [rbp-A4h]
  PEPROCESS Process; // [rsp+E8h] [rbp-A0h] BYREF
  const char *ProcessImageFileName; // [rsp+F0h] [rbp-98h]
  __int64 *v20; // [rsp+F8h] [rbp-90h]
  __int64 v21; // [rsp+100h] [rbp-88h]
  UNICODE_STRING UnicodeString; // [rsp+108h] [rbp-80h] BYREF
  const GUID **v23; // [rsp+120h] [rbp-68h]
  const GUID *v24[3]; // [rsp+130h] [rbp-58h] BYREF

  v4 = a4;
  v20 = (__int64 *)a2;
  UnicodeString = 0LL;
  memset(v24, 0, sizeof(v24));
  v21 = 0LL;
  LOWORD(v17) = 0;
  v16[0] = 0;
  Process = 0LL;
  ProcessImageFileName = byte_140066888;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
  {
    goto LABEL_20;
  }
  v7 = *(_QWORD *)(a2 + 248);
  if ( v7 )
  {
    v8 = *(unsigned __int16 *)(v7 + 6);
    if ( (unsigned __int16)v8 > 0x40u || (v8 & 1) != 0 )
    {
      v8 = 0;
    }
    LOWORD(v8) = (unsigned __int16)v8 >> 1;
    v17 = v8;
    v21 = v7 + 32;
  }
  v23 = v24;
  if ( a1 && (v9 = *(GUID **)(a1 + 112)) != 0LL )
  {
    v10 = *v9;
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( !ActivityIdThread )
    {
      v24[0] = 0LL;
      goto LABEL_14;
    }
    v10 = *ActivityIdThread;
  }
  *(GUID *)&v24[1] = v10;
  v24[0] = (const GUID *)&v24[1];
LABEL_14:
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a1 + 96), 1, (__int64)&UnicodeString, v16);
  if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 504), &Process) >= 0 )
  {
    ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)Process);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x400) != 0 )
  {
    v12 = *(_DWORD *)(a2 + 6660);
    v13 = *(_DWORD *)(a1 + 504);
    if ( (unsigned int)(v12 - 1) > 0x13 )
    {
      LOBYTE(v12) = 0;
    }
    v14 = *(unsigned __int16 *)(a2 + 6712) >> 1;
    McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18pqss_EtwWriteTransfer(
      v14,
      &DISMOUNT_BEGIN,
      v24[0],
      (__int64)(v20 + 978),
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      v17,
      v21,
      *(_WORD *)(a2 + 7856) >> 1,
      v20[983],
      a2 + 7808,
      *(unsigned __int16 *)(a2 + 6664) >> 1,
      v20[834],
      *(unsigned __int16 *)(a2 + 6680) >> 1,
      v20[836],
      *(unsigned __int16 *)(a2 + 6696) >> 1,
      v20[838],
      v14,
      v20[840],
      v12,
      (*(_DWORD *)(a2 + 28) & 4) != 0,
      *(unsigned __int16 *)(a2 + 6728) >> 1,
      v20[842],
      v15,
      v13,
      ProcessImageFileName,
      NtfsDismountReasonMapping[v4]);
  }
LABEL_20:
  if ( v16[0] )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  if ( Process )
  {
    ObfDereferenceObject(Process);
  }
}
