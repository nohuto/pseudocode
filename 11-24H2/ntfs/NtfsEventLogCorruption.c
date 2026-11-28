/*
 * XREFs of NtfsEventLogCorruption @ 0x1402372A8
 * Callers:
 *     NtfsCorruptionWorker @ 0x1400CB380 (NtfsCorruptionWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsComputeCorruptionDescriptionSignature @ 0x1400CB300 (NtfsComputeCorruptionDescriptionSignature.c)
 *     NtfsGetStrippedMessageText @ 0x140236C28 (NtfsGetStrippedMessageText.c)
 *     NtfsMessageText @ 0x1402380F8 (NtfsMessageText.c)
 *     NtfsFillVcbVolumeName @ 0x140238150 (NtfsFillVcbVolumeName.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x140238354 (NtfsBuildCorruptionDescriptionString.c)
 */

__int64 __fastcall NtfsEventLogCorruption(__int64 a1, __int64 a2, __int64 *a3, unsigned int a4, char a5, char a6)
{
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // r14
  struct _ERESOURCE *v10; // rdi
  BOOLEAN v11; // bl
  __int64 v12; // rbx
  USHORT Length; // r10
  int v14; // ecx
  unsigned int v15; // r8d
  __int64 v16; // rdx
  bool v17; // cf
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r11
  int v21; // ecx
  __int16 v22; // ax
  ULONG v23; // ebx
  const WCHAR *v24; // rax
  USHORT i; // cx
  USHORT v26; // r8
  WCHAR v27; // dx
  __int16 v28; // ax
  ULONG v29; // edi
  const WCHAR *v30; // rax
  USHORT j; // cx
  USHORT v32; // r8
  WCHAR v33; // dx
  unsigned int v34; // eax
  __int64 v35; // r12
  int v36; // edi
  int v37; // r8d
  unsigned int v38; // r9d
  __int64 v39; // rdx
  unsigned int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // ecx
  int v44; // edx
  ULONG v45; // ebx
  __int64 v46; // r13
  unsigned __int16 *v47; // r14
  unsigned int v48; // edi
  __int64 v49; // rcx
  int v50; // edx
  __int64 v51; // rcx
  __int64 v52; // rcx
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-BB8h]
  char v55; // [rsp+34h] [rbp-BA4h]
  char v56; // [rsp+35h] [rbp-BA3h]
  _WORD v57[2]; // [rsp+38h] [rbp-BA0h] BYREF
  char v58; // [rsp+3Ch] [rbp-B9Ch] BYREF
  unsigned __int16 v59; // [rsp+40h] [rbp-B98h] BYREF
  __int16 v60; // [rsp+44h] [rbp-B94h] BYREF
  unsigned int v61; // [rsp+48h] [rbp-B90h]
  int v62; // [rsp+4Ch] [rbp-B8Ch] BYREF
  int v63; // [rsp+50h] [rbp-B88h]
  ULONG v64; // [rsp+54h] [rbp-B84h] BYREF
  int v65; // [rsp+58h] [rbp-B80h] BYREF
  int v66; // [rsp+5Ch] [rbp-B7Ch] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-B78h] BYREF
  __int64 v68; // [rsp+70h] [rbp-B68h]
  PVOID P; // [rsp+78h] [rbp-B60h]
  int v70[2]; // [rsp+80h] [rbp-B58h]
  __int64 v71; // [rsp+88h] [rbp-B50h]
  unsigned int v72; // [rsp+90h] [rbp-B48h]
  unsigned int v73; // [rsp+94h] [rbp-B44h]
  _UNICODE_STRING StringOut; // [rsp+A0h] [rbp-B38h] BYREF
  _UNICODE_STRING v75; // [rsp+B0h] [rbp-B28h] BYREF
  __int64 v76; // [rsp+C0h] [rbp-B18h]
  __int64 v77; // [rsp+C8h] [rbp-B10h]
  UNICODE_STRING StringIn; // [rsp+D0h] [rbp-B08h] BYREF
  _UNICODE_STRING v79; // [rsp+E0h] [rbp-AF8h] BYREF
  _UNICODE_STRING v80; // [rsp+F0h] [rbp-AE8h] BYREF
  _UNICODE_STRING v81; // [rsp+100h] [rbp-AD8h] BYREF
  PMESSAGE_RESOURCE_ENTRY v82; // [rsp+110h] [rbp-AC8h] BYREF
  PMESSAGE_RESOURCE_ENTRY v83; // [rsp+118h] [rbp-AC0h] BYREF
  unsigned __int16 *v84; // [rsp+120h] [rbp-AB8h]
  __int64 v85; // [rsp+128h] [rbp-AB0h]
  __int64 v86; // [rsp+130h] [rbp-AA8h]
  __int64 v87; // [rsp+138h] [rbp-AA0h]
  __int64 v88; // [rsp+140h] [rbp-A98h]
  PWCH Buffer; // [rsp+150h] [rbp-A88h] BYREF
  _QWORD v90[4]; // [rsp+158h] [rbp-A80h]
  int v91; // [rsp+178h] [rbp-A60h]
  int v92; // [rsp+17Ch] [rbp-A5Ch]
  _WORD *v93; // [rsp+180h] [rbp-A58h]
  __int64 v94; // [rsp+188h] [rbp-A50h]
  char *v95; // [rsp+190h] [rbp-A48h]
  __int64 v96; // [rsp+198h] [rbp-A40h]
  int *v97; // [rsp+1A0h] [rbp-A38h]
  __int64 v98; // [rsp+1A8h] [rbp-A30h]
  PWCH v99; // [rsp+1B0h] [rbp-A28h]
  int v100; // [rsp+1B8h] [rbp-A20h]
  int v101; // [rsp+1BCh] [rbp-A1Ch]
  _WORD *v102; // [rsp+1C0h] [rbp-A18h]
  __int64 v103; // [rsp+1C8h] [rbp-A10h]
  PWCH v104; // [rsp+1D0h] [rbp-A08h]
  int v105; // [rsp+1D8h] [rbp-A00h]
  int v106; // [rsp+1DCh] [rbp-9FCh]
  _WORD *v107; // [rsp+1E0h] [rbp-9F8h]
  __int64 v108; // [rsp+1E8h] [rbp-9F0h]
  PWCH v109; // [rsp+1F0h] [rbp-9E8h]
  int v110; // [rsp+1F8h] [rbp-9E0h]
  int v111; // [rsp+1FCh] [rbp-9DCh]
  _WORD *v112; // [rsp+200h] [rbp-9D8h]
  __int64 v113; // [rsp+208h] [rbp-9D0h]
  PVOID v114; // [rsp+210h] [rbp-9C8h]
  int v115; // [rsp+218h] [rbp-9C0h]
  int v116; // [rsp+21Ch] [rbp-9BCh]
  ULONG *v117; // [rsp+220h] [rbp-9B8h]
  __int64 v118; // [rsp+228h] [rbp-9B0h]
  PWCH v119; // [rsp+230h] [rbp-9A8h]
  int v120; // [rsp+238h] [rbp-9A0h]
  int v121; // [rsp+23Ch] [rbp-99Ch]
  _WORD *v122; // [rsp+240h] [rbp-998h]
  __int64 v123; // [rsp+248h] [rbp-990h]
  unsigned __int16 *v124; // [rsp+250h] [rbp-988h]
  __int64 v125; // [rsp+258h] [rbp-980h]
  __int64 v126; // [rsp+260h] [rbp-978h]
  int v127; // [rsp+268h] [rbp-970h]
  int v128; // [rsp+26Ch] [rbp-96Ch]
  int *v129; // [rsp+270h] [rbp-968h]
  __int64 v130; // [rsp+278h] [rbp-960h]
  __int16 *v131; // [rsp+280h] [rbp-958h]
  __int64 v132; // [rsp+288h] [rbp-950h]
  int *v133; // [rsp+290h] [rbp-948h]
  __int64 v134; // [rsp+298h] [rbp-940h]
  char *v135; // [rsp+2A0h] [rbp-938h]
  __int64 v136; // [rsp+2A8h] [rbp-930h]
  wchar_t DstBuf[8]; // [rsp+B70h] [rbp-68h] BYREF
  wchar_t v138[8]; // [rsp+B80h] [rbp-58h] BYREF

  v72 = a4;
  v68 = a2;
  v7 = a1;
  *(_QWORD *)v70 = a1;
  v86 = a1;
  v85 = a2;
  v56 = 0;
  v62 = 0;
  v79 = 0LL;
  v75 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v8 = 0LL;
  v76 = 0LL;
  v65 = 0;
  v60 = 0;
  v66 = 0;
  v59 = 0;
  v71 = 0LL;
  v57[0] = 0;
  v58 = 0;
  DestinationString = 0LL;
  v64 = 0;
  P = 0LL;
  v63 = 0;
  v9 = *a3;
  v10 = (struct _ERESOURCE *)(a2 + 2160);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    v11 = ((*(_DWORD *)(v7 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(v7 + 12) & 1) != 0;
    NtfsPurgeFileRecordCache(*(__int64 *)v70);
    if ( !ExAcquireResourceSharedLite(v10, v11) )
      NtfsRaiseStatusInternal(*(__int64 *)v70, -1073741608, 0, 0, 1901753LL);
    v56 = 1;
    v7 = *(_QWORD *)v70;
  }
  v62 = *(unsigned __int16 *)(v9 + 2);
  StringOut = 0LL;
  DestinationString.Buffer = 0LL;
  *(_DWORD *)&DestinationString.Length = 0;
  v55 = 0;
  NtfsFillVcbVolumeName(v7, a2, 0LL);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 7888), 1u);
  if ( *(_WORD *)(a2 + 7872) && RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(a2 + 7872), &StringOut) >= 0 )
  {
    DestinationString = StringOut;
    v55 = 1;
  }
  else
  {
    StringOut.Length = 0;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 7888));
  v12 = v68;
  if ( !StringOut.Length && (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
  {
    v42 = *(_QWORD *)(v68 + 248);
    if ( v42 )
    {
      v43 = *(unsigned __int16 *)(v42 + 6);
      if ( v43 > 0x40 || (v44 = *(unsigned __int16 *)(v42 + 6), (v43 & 1) != 0) )
        v44 = 0;
      if ( v44 )
      {
        *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
        StringIn.Buffer = (PWCH)(v42 + 32);
        StringIn.MaximumLength = v43;
        StringIn.Length = v43;
        if ( RtlDuplicateUnicodeString(3u, &StringIn, &StringOut) >= 0 )
        {
          DestinationString = StringOut;
          v55 = 1;
        }
      }
    }
  }
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  v14 = *(_DWORD *)(v9 + 28);
  v15 = *(_DWORD *)(v9 + 4);
  v16 = (unsigned int)(v14 + 24);
  if ( v15 < v14 + 28 || (v17 = v15 < (unsigned int)*(unsigned __int16 *)(v16 + v9 + 2) + v14 + 24, v18 = 1LL, v17) )
    v18 = 0LL;
  v19 = (v9 + v16) & -(__int64)(v18 != 0);
  v77 = v19;
  v20 = v71;
  while ( v19 )
  {
    if ( *(_WORD *)v19 )
    {
      if ( *(_WORD *)v19 == 2 && !v20 )
      {
        v59 = *(_WORD *)(v19 + 2) - 4;
        v71 = v19 + 4;
        v87 = v19 + 4;
        v20 = v19 + 4;
      }
    }
    else if ( !v8 && (*(_BYTE *)(v9 + 2) & 2) != 0 )
    {
      v8 = v19 + 4;
      v76 = v19 + 4;
      v88 = v19 + 4;
      v65 = *(unsigned __int16 *)(v19 + 4);
      v60 = *(_WORD *)(v19 + 6);
      v66 = *(_DWORD *)(v19 + 8);
    }
    v37 = *(unsigned __int16 *)(v19 + 2);
    v38 = *(_DWORD *)(v9 + 4);
    v39 = (unsigned int)(v37 + v19 - v9);
    if ( v38 < (int)v39 + 4
      || (v40 = v37 + v19 + *(unsigned __int16 *)(v39 + v9 + 2) - (_DWORD)v9, v41 = 1LL, v38 < v40) )
    {
      v41 = 0LL;
    }
    v19 = (v9 + v39) & -(__int64)(v41 != 0);
    v77 = v19;
  }
  Buffer = DestinationString.Buffer;
  v90[0] = Length;
  v90[1] = v57;
  v90[2] = 2LL;
  v21 = *(unsigned __int16 *)(v12 + 7856);
  v90[3] = *(_QWORD *)(v12 + 7864);
  v91 = v21;
  v92 = 0;
  v93 = v57;
  v94 = 2LL;
  v95 = &a6;
  v96 = 4LL;
  v97 = &v62;
  v98 = 4LL;
  v22 = *(_WORD *)(v9 + 2);
  if ( (v22 & 0x800) != 0 )
    v23 = 4866;
  else
    v23 = (~v22 & 0x400 | 0x4C0000u) >> 10;
  v82 = 0LL;
  RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, v23, &v82);
  v24 = (const WCHAR *)NtfsMessageText(v23);
  RtlInitUnicodeString(&v79, v24);
  for ( i = v79.Length; i >= 2u; i -= 2 )
  {
    v26 = i;
    v27 = v79.Buffer[((unsigned __int64)i >> 1) - 1];
    if ( v27 != 10 && v27 != 13 )
      break;
    v79.Length = v26 - 2;
  }
  v99 = v79.Buffer;
  v100 = i;
  v101 = 0;
  v102 = v57;
  v103 = 2LL;
  v28 = *(_WORD *)(v9 + 2);
  if ( (v28 & 2) != 0 )
    v29 = 4352;
  else
    v29 = 4354 - ((v28 & 4) != 0);
  v83 = 0LL;
  RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, v29, &v83);
  v30 = (const WCHAR *)NtfsMessageText(v29);
  RtlInitUnicodeString(&v75, v30);
  for ( j = v75.Length; j >= 2u; j -= 2 )
  {
    v32 = j;
    v33 = v75.Buffer[((unsigned __int64)j >> 1) - 1];
    if ( v33 != 10 && v33 != 13 )
      break;
    v75.Length = v32 - 2;
  }
  v104 = v75.Buffer;
  v105 = j;
  v106 = 0;
  v107 = v57;
  v108 = 2LL;
  v34 = *(unsigned __int16 *)(v9 + 24);
  if ( v34 < 0x14 )
  {
    NtfsGetStrippedMessageText(v34 + 4096, &v80);
  }
  else
  {
    LODWORD(MessageResourceEntry) = *(unsigned __int16 *)(v9 + 24);
    _snwprintf_s(DstBuf, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", MessageResourceEntry);
    RtlInitUnicodeString(&v80, (PCWSTR)DstBuf);
  }
  v109 = v80.Buffer;
  v110 = v80.Length;
  v111 = 0;
  v112 = v57;
  v113 = 2LL;
  v35 = *(_QWORD *)v70;
  v36 = NtfsBuildCorruptionDescriptionString(v70[0]);
  v61 = v36;
  if ( v36 >= 0 )
  {
    v114 = P;
    v115 = v63;
    v116 = 0;
    v64 = NtfsComputeCorruptionDescriptionSignature(v9);
    v117 = &v64;
    v118 = 4LL;
    if ( v72 > 0x11 )
    {
      LODWORD(MessageResourceEntry) = (unsigned __int16)v72;
      _snwprintf_s(v138, 6uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%hu", MessageResourceEntry);
      RtlInitUnicodeString(&v81, (PCWSTR)v138);
    }
    else
    {
      NtfsGetStrippedMessageText(v72 + 4608, &v81);
    }
    v119 = v81.Buffer;
    v120 = v81.Length;
    v121 = 0;
    v122 = v57;
    v123 = 2LL;
    v124 = &v59;
    v125 = 2LL;
    v126 = v71;
    v127 = v59;
    v128 = 0;
    v129 = &v65;
    v130 = 4LL;
    v131 = &v60;
    v132 = 2LL;
    v133 = &v66;
    v134 = 4LL;
    v45 = 22;
    v135 = &a5;
    v136 = 4LL;
    v46 = v76;
    if ( v76 )
    {
      v47 = (unsigned __int16 *)(v76 + 10);
      v84 = (unsigned __int16 *)(v76 + 10);
      v48 = 0;
      v73 = 0;
      while ( v48 < *(unsigned __int16 *)(v46 + 8) )
      {
        if ( v48 )
        {
          if ( v45 < 0xA2 )
            ++v45;
          else
            MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
          v49 = 2LL * (v45 - 1);
          v90[v49 - 1] = ", ";
          v90[v49] = 2LL;
        }
        if ( v45 < 0xA2 )
          ++v45;
        else
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
        v50 = *v47;
        v51 = 2LL * (v45 - 1);
        v90[v51 - 1] = v47 + 1;
        LODWORD(v90[v51]) = v50;
        HIDWORD(v90[v51]) = 0;
        v47 = (unsigned __int16 *)((char *)v47 + *v47 + 2);
        v84 = v47;
        v73 = ++v48;
      }
    }
    if ( v45 < 0xA2 )
      ++v45;
    else
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"EVENT_DATA_DESCRIPTOR array too small");
    v52 = 2LL * (v45 - 1);
    v90[v52 - 1] = &v58;
    v90[v52] = 1LL;
    v61 = EtwWrite(qword_140099AE8, &NTFS_VOLUME_CORRUPTION, 0LL, v45, (PEVENT_DATA_DESCRIPTOR)&Buffer);
    v36 = v61;
    if ( NtfsStatusDebugFlags
      && v61 != 294
      && v61
      && v61 - 298 > 1
      && v61 < 0xFFFFFFED
      && v61 != -1073741608
      && v61 != -1073741802
      && v61 != -1073741807
      && v61 + 2147483643 > 1
      && v61 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v61, 0x422AE8u);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v55 )
    RtlFreeUnicodeString(&DestinationString);
  if ( v56 )
    NtfsReleaseVcb(v35, v68);
  return (unsigned int)v36;
}
