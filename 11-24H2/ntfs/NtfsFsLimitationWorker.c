/*
 * XREFs of NtfsFsLimitationWorker @ 0x1400E4440
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsBuildPathNameForEventLog @ 0x1400CB18C (NtfsBuildPathNameForEventLog.c)
 *     NtfsFormatMessage @ 0x1400CB5A0 (NtfsFormatMessage.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0468 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsFsLimitationWorker(__int64 a1, __int64 *P)
{
  __int64 v4; // rbx
  int v5; // esi
  int v6; // r8d
  __int64 v7; // r8
  WCHAR *PoolWithTag; // rax
  WCHAR *v9; // rdx
  ULONG v10; // ecx
  __int64 v11; // rax
  int v12; // eax
  int UserData; // [rsp+20h] [rbp-148h]
  __int16 v14; // [rsp+40h] [rbp-128h] BYREF
  char v15; // [rsp+42h] [rbp-126h]
  __int16 v16; // [rsp+44h] [rbp-124h] BYREF
  _WORD v17[2]; // [rsp+48h] [rbp-120h] BYREF
  ULONG v18; // [rsp+4Ch] [rbp-11Ch] BYREF
  __int16 v19; // [rsp+50h] [rbp-118h] BYREF
  PVOID Pa[2]; // [rsp+58h] [rbp-110h] BYREF
  unsigned int v21; // [rsp+68h] [rbp-100h]
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-F8h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-E8h] BYREF
  __int64 *v24; // [rsp+90h] [rbp-D8h]
  _QWORD v25[7]; // [rsp+A0h] [rbp-C8h] BYREF
  int Length; // [rsp+D8h] [rbp-90h]
  int v27; // [rsp+DCh] [rbp-8Ch]
  _WORD *v28; // [rsp+E0h] [rbp-88h]
  __int64 v29; // [rsp+E8h] [rbp-80h]
  PWCH Buffer; // [rsp+F0h] [rbp-78h]
  int v31; // [rsp+F8h] [rbp-70h]
  int v32; // [rsp+FCh] [rbp-6Ch]
  _WORD *v33; // [rsp+100h] [rbp-68h]
  __int64 v34; // [rsp+108h] [rbp-60h]
  PVOID v35; // [rsp+110h] [rbp-58h]
  int v36; // [rsp+118h] [rbp-50h]
  int v37; // [rsp+11Ch] [rbp-4Ch]
  _WORD *v38; // [rsp+120h] [rbp-48h]
  __int64 v39; // [rsp+128h] [rbp-40h]

  v24 = P;
  UnicodeString = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)Pa = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v16 = 0;
  v19 = *((_WORD *)P + 2);
  v18 = 0;
  v17[0] = 0;
  v14 = 0;
  v15 = 1;
  v5 = 0;
  NtfsFillVcbVolumeGuid(a1);
  LOBYTE(v6) = 1;
  NtfsRepairGetVolumeId(a1, v4, v6, (unsigned int)&UnicodeString, (__int64)&v14 + 1);
  if ( (int)NtfsBuildPathNameForEventLog(a1, P[3], v7, 0, UserData, &DestinationString, &v14) < 0 )
  {
    LOBYTE(v14) = 0;
    RtlInitUnicodeString(&DestinationString, L"N/A");
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x800uLL, 0x4E46744Eu);
  v9 = PoolWithTag;
  Pa[1] = PoolWithTag;
  switch ( *((_DWORD *)P + 1) )
  {
    case 1:
    case 2:
      v16 = 1;
      if ( !PoolWithTag )
        goto LABEL_24;
      v10 = 20480;
LABEL_21:
      v11 = *(_QWORD *)(v4 + 7776);
LABEL_22:
      v12 = NtfsFormatMessage(v10, v9, 0x800u, &v18, P[4], v11);
      goto LABEL_23;
    case 3:
    case 4:
      v16 = 2;
      if ( !PoolWithTag )
        goto LABEL_24;
      v12 = NtfsFormatMessage(0x5003u, PoolWithTag, 0x800u, &v18, P[4], 0x40000LL);
LABEL_23:
      v5 = v12;
      goto LABEL_24;
    case 5:
    case 6:
      v16 = 3;
      goto LABEL_24;
    case 7:
      v16 = 4;
      if ( !PoolWithTag )
        goto LABEL_24;
      v11 = 4294967232LL;
      v10 = 20481;
      goto LABEL_22;
    case 8:
      v16 = 5;
      if ( !PoolWithTag )
        goto LABEL_24;
      v10 = 20482;
      goto LABEL_21;
  }
  v16 = 0;
  v5 = -1073741823;
LABEL_24:
  if ( !Pa[1]
    || (v5 < 0 || !v18 ? (ExFreePoolWithTag(Pa[1], 0), Pa[1] = 0LL) : (PVOID)(LOWORD(Pa[0]) = v18, WORD1(Pa[0]) = v18),
        !Pa[1]) )
  {
    RtlInitUnicodeString((PUNICODE_STRING)Pa, L"N/A");
    v15 = 0;
  }
  v25[0] = &v16;
  v25[1] = 2LL;
  v25[2] = &v19;
  v25[3] = 2LL;
  v25[4] = *(_QWORD *)(a1 + 96) + 7824LL;
  v25[5] = 16LL;
  v25[6] = UnicodeString.Buffer;
  Length = UnicodeString.Length;
  v27 = 0;
  v28 = v17;
  v29 = 2LL;
  Buffer = DestinationString.Buffer;
  v31 = DestinationString.Length;
  v32 = 0;
  v33 = v17;
  v34 = 2LL;
  v35 = Pa[1];
  v36 = LOWORD(Pa[0]);
  v37 = 0;
  v38 = v17;
  v39 = 2LL;
  v21 = EtwWrite(
          NtfsGeneralEventProvider_Context[0],
          &NTFS_FILE_SYSTEM_LIMITATION,
          0LL,
          9u,
          (PEVENT_DATA_DESCRIPTOR)v25);
  if ( NtfsStatusDebugFlags
    && v21 != 294
    && v21
    && v21 - 298 > 1
    && v21 < 0xFFFFFFED
    && v21 != -1073741608
    && v21 != -1073741802
    && v21 != -1073741807
    && v21 + 2147483643 > 1
    && v21 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v21, 0x1907E0u);
  }
  if ( HIBYTE(v14) )
    RtlFreeUnicodeString(&UnicodeString);
  if ( (_BYTE)v14 )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( v15 && Pa[1] )
    ExFreePoolWithTag(Pa[1], 0);
  ExFreePoolWithTag(P, 0);
}
