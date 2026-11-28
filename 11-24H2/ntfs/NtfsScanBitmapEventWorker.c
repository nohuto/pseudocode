/*
 * XREFs of NtfsScanBitmapEventWorker @ 0x140238EC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18qdqd_EtwWriteTransfer @ 0x1400428B4 (McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18qdqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x14019F4E0 (NtfsAcquireSharedVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0468 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFillVcbVolumeName @ 0x140238150 (NtfsFillVcbVolumeName.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1402392EC (NtfsSendCachedRunsStatEvent.c)
 */

void __fastcall NtfsScanBitmapEventWorker(__int64 a1, _DWORD *P)
{
  PVOID v2; // rdi
  __int64 v3; // r12
  __int64 v4; // r13
  char v5; // bl
  _OWORD *ActivityIdThread; // rax
  int v7; // r8d
  int v8; // edx
  __int64 v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  _BOOL8 v12; // rcx
  int v13; // r8d
  int v14; // r10d
  int v15; // r11d
  int v16; // edi
  unsigned __int16 v17; // r14
  char v18; // [rsp+E0h] [rbp-A8h]
  _UNICODE_STRING UnicodeString; // [rsp+F0h] [rbp-98h] BYREF
  int v21; // [rsp+100h] [rbp-88h]
  int v22; // [rsp+104h] [rbp-84h]
  _UNICODE_STRING StringOut; // [rsp+110h] [rbp-78h] BYREF
  __int64 v24; // [rsp+120h] [rbp-68h]
  __int64 v25; // [rsp+128h] [rbp-60h]
  _DWORD *v26; // [rsp+130h] [rbp-58h]
  const GUID *v27[3]; // [rsp+138h] [rbp-50h] BYREF

  v2 = P;
  v3 = a1;
  v25 = a1;
  v26 = P;
  v24 = *(_QWORD *)(a1 + 96);
  v4 = v24;
  memset(v27, 0, sizeof(v27));
  UnicodeString = 0LL;
  v5 = 0;
  LOBYTE(a1) = 0;
  if ( (*(_DWORD *)(v24 + 4) & 1) != 0 )
  {
    ActivityIdThread = *(_OWORD **)(v3 + 112);
    if ( ActivityIdThread || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(a1)) != 0LL )
    {
      *(_OWORD *)&v27[1] = *ActivityIdThread;
      v27[0] = (const GUID *)&v27[1];
    }
    else
    {
      v27[0] = 0LL;
    }
    NtfsFillVcbVolumeGuid(v3);
    StringOut = 0LL;
    UnicodeString.Buffer = 0LL;
    *(_DWORD *)&UnicodeString.Length = 0;
    v5 = 0;
    v18 = 0;
    NtfsFillVcbVolumeName(v3, v24, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v24 + 7888), 1u);
    if ( !*(_WORD *)(v24 + 7872) )
      goto LABEL_17;
    if ( RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(v24 + 7872), &StringOut) >= 0 )
    {
      UnicodeString = StringOut;
      v5 = 1;
      v18 = 1;
    }
    else
    {
LABEL_17:
      StringOut.Length = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v4 + 7888));
    NtfsAcquireSharedVcb(v3, v4, 1);
    LOBYTE(a1) = 1;
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
      {
        v7 = *(_DWORD *)(v4 + 28) & 4;
        v8 = 0;
        if ( (unsigned int)(*(_DWORD *)(v4 + 6660) - 1) <= 0x13 )
          v8 = *(_DWORD *)(v4 + 6660);
        v21 = v8;
        v9 = *(_QWORD *)(v4 + 248);
        v10 = *(unsigned __int16 *)(v9 + 6);
        if ( (unsigned __int16)v10 > 0x40u || (v10 & 1) != 0 )
          v10 = 0;
        v11 = *(unsigned __int16 *)(v4 + 6728) >> 1;
        v12 = v7 != 0;
        v13 = *(unsigned __int16 *)(v4 + 6712) >> 1;
        v14 = *(unsigned __int16 *)(v4 + 6696) >> 1;
        v15 = *(unsigned __int16 *)(v4 + 6680) >> 1;
        v16 = *(unsigned __int16 *)(v4 + 6664) >> 1;
        v17 = *(_WORD *)(v4 + 7856) >> 1;
        LOWORD(v10) = (unsigned __int16)v10 >> 1;
        v22 = v10;
        McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18qdqd_EtwWriteTransfer(
          v12,
          v11,
          v27[0],
          v4 + 7824,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          v10,
          v9 + 32,
          v17,
          *(_QWORD *)(v4 + 7864),
          v4 + 7808,
          v16,
          *(_QWORD *)(v4 + 6672),
          v15,
          *(_QWORD *)(v4 + 6688),
          v14,
          *(_QWORD *)(v4 + 6704),
          v13,
          *(_QWORD *)(v4 + 6720),
          v21,
          v12,
          v11,
          *(_QWORD *)(v4 + 6736),
          *P,
          P[1],
          P[2],
          P[3]);
        v2 = P;
      }
      NtfsSendCachedRunsStatEvent(v3, &UnicodeString);
      v5 = v18;
      LOBYTE(a1) = 1;
    }
  }
  if ( (_BYTE)a1 )
    NtfsReleaseVcb(v3, v4);
  if ( v5 )
    RtlFreeUnicodeString(&UnicodeString);
  ExFreePoolWithTag(v2, 0);
}
