/*
 * XREFs of NtfsScanBitmapEventWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18qdqd_EtwWriteTransfer
 *     NtfsAcquireSharedVcb
 *     NtfsFillVcbVolumeGuid
 *     NtfsFillVcbVolumeName
 *     NtfsReleaseVcb
 *     NtfsSendCachedRunsStatEvent
 */

void __fastcall NtfsScanBitmapEventWorker(__int64 a1, _DWORD *P)
{
  PVOID v2; // rdi
  __int64 v4; // r13
  char v5; // bl
  char v6; // cl
  LPCGUID ActivityIdThread; // rax
  int v8; // r8d
  int v9; // edx
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  _BOOL8 v13; // rcx
  int v14; // r8d
  int v15; // r10d
  int v16; // r11d
  int v17; // edi
  unsigned __int16 v18; // r14
  char v19; // [rsp+E0h] [rbp-A8h]
  UNICODE_STRING UnicodeString; // [rsp+F0h] [rbp-98h] BYREF
  int v22; // [rsp+100h] [rbp-88h]
  int v23; // [rsp+104h] [rbp-84h]
  UNICODE_STRING StringOut; // [rsp+110h] [rbp-78h] BYREF
  __int64 v25; // [rsp+120h] [rbp-68h]
  __int64 v26; // [rsp+128h] [rbp-60h]
  _DWORD *v27; // [rsp+130h] [rbp-58h]
  const GUID *v28[3]; // [rsp+138h] [rbp-50h] BYREF

  v2 = P;
  v26 = a1;
  v27 = P;
  v25 = *(_QWORD *)(a1 + 96);
  v4 = v25;
  memset(v28, 0, sizeof(v28));
  UnicodeString = 0LL;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(v25 + 4) & 1) != 0 )
  {
    ActivityIdThread = *(LPCGUID *)(a1 + 112);
    if ( ActivityIdThread || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
    {
      *(GUID *)&v28[1] = *ActivityIdThread;
      v28[0] = (const GUID *)&v28[1];
    }
    else
    {
      v28[0] = 0LL;
    }
    NtfsFillVcbVolumeGuid(a1);
    StringOut = 0LL;
    UnicodeString.Buffer = 0LL;
    *(_DWORD *)&UnicodeString.Length = 0;
    v5 = 0;
    v19 = 0;
    NtfsFillVcbVolumeName(a1, v25, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v25 + 7888), 1u);
    if ( !*(_WORD *)(v25 + 7872) )
    {
      goto LABEL_17;
    }
    if ( RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(v25 + 7872), &StringOut) >= 0 )
    {
      UnicodeString = StringOut;
      v5 = 1;
      v19 = 1;
    }
    else
    {
LABEL_17:
      StringOut.Length = 0;
    }
    ExReleaseResourceLite((PERESOURCE)(v4 + 7888));
    NtfsAcquireSharedVcb(a1, v4, 1);
    v6 = 1;
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x20) != 0 )
      {
        v8 = *(_DWORD *)(v4 + 28) & 4;
        v9 = 0;
        if ( (unsigned int)(*(_DWORD *)(v4 + 6660) - 1) <= 0x13 )
        {
          v9 = *(_DWORD *)(v4 + 6660);
        }
        v22 = v9;
        v10 = *(_QWORD *)(v4 + 248);
        v11 = *(unsigned __int16 *)(v10 + 6);
        if ( (unsigned __int16)v11 > 0x40u || (v11 & 1) != 0 )
        {
          v11 = 0;
        }
        v12 = *(unsigned __int16 *)(v4 + 6728) >> 1;
        v13 = v8 != 0;
        v14 = *(unsigned __int16 *)(v4 + 6712) >> 1;
        v15 = *(unsigned __int16 *)(v4 + 6696) >> 1;
        v16 = *(unsigned __int16 *)(v4 + 6680) >> 1;
        v17 = *(unsigned __int16 *)(v4 + 6664) >> 1;
        v18 = *(_WORD *)(v4 + 7856) >> 1;
        LOWORD(v11) = (unsigned __int16)v11 >> 1;
        v23 = v11;
        McTemplateK0jhzr1hzr3hzr5jqzr8qzr10qzr12qzr14qtqzr18qdqd_EtwWriteTransfer(
          v13,
          v12,
          v28[0],
          v4 + 7824,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          v11,
          v10 + 32,
          v18,
          *(_QWORD *)(v4 + 7864),
          v4 + 7808,
          v17,
          *(_QWORD *)(v4 + 6672),
          v16,
          *(_QWORD *)(v4 + 6688),
          v15,
          *(_QWORD *)(v4 + 6704),
          v14,
          *(_QWORD *)(v4 + 6720),
          v22,
          v13,
          v12,
          *(_QWORD *)(v4 + 6736),
          *P,
          P[1],
          P[2],
          P[3]);
        v2 = P;
      }
      NtfsSendCachedRunsStatEvent(a1, &UnicodeString.Length);
      v5 = v19;
      v6 = 1;
    }
  }
  if ( v6 )
  {
    NtfsReleaseVcb(a1, v4);
  }
  if ( v5 )
  {
    RtlFreeUnicodeString(&UnicodeString);
  }
  ExFreePoolWithTag(v2, 0);
}
