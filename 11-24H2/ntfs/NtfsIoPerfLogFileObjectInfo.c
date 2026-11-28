/*
 * XREFs of NtfsIoPerfLogFileObjectInfo @ 0x14027F320
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     McTemplateK0jqzr1txqsqzr7iihzqxxxqjqzr19qzr21qzr23qzr25qqqzr29_EtwWriteTransfer @ 0x1400316F0 (McTemplateK0jqzr1txqsqzr7iihzqxxxqjqzr19qzr21qzr23qzr25qqqzr29_EtwWriteTransfer.c)
 *     RtlUnicodeStringPrintf @ 0x140037F18 (RtlUnicodeStringPrintf.c)
 *     McTemplateK0jqzr1tqsqzr6iiqqxxqdjqzr17qzr19qzr21qzr23qtqzr27_EtwWriteTransfer @ 0x140052180 (McTemplateK0jqzr1tqsqzr6iiqqxxqdjqzr17qzr19qzr21qzr23qtqzr27_EtwWriteTransfer.c)
 *     McTemplateK0jqzr1txqsqzr7iihzxjqzr15qzr17qzr19qzr21qqqzr25_EtwWriteTransfer @ 0x1400524B4 (McTemplateK0jqzr1txqsqzr7iihzxjqzr15qzr17qzr19qzr21qqqzr25_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsBuildPathNameForEventLog @ 0x1400CB18C (NtfsBuildPathNameForEventLog.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 *     NtfsMessageText @ 0x1402380F8 (NtfsMessageText.c)
 *     NtfsFillVcbVolumeName @ 0x140238150 (NtfsFillVcbVolumeName.c)
 *     FsLibIoFailureAddTableEntry @ 0x14028004C (FsLibIoFailureAddTableEntry.c)
 */

void __fastcall NtfsIoPerfLogFileObjectInfo(__int64 a1)
{
  const char *ProcessImageFileName; // r14
  __int64 v3; // r13
  ULONG_PTR v4; // rax
  _QWORD *v5; // rsi
  void *v6; // rcx
  __int64 v7; // r12
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rdx
  char v11; // cl
  __int64 v12; // rsi
  int v13; // eax
  int v14; // esi
  unsigned __int16 v15; // r14
  int v16; // ecx
  char v17; // r14
  int v18; // r10d
  _BOOL8 v19; // r8
  int v20; // edx
  int v21; // r11d
  int v22; // ebx
  int v23; // esi
  __int64 v24; // rsi
  int v25; // ecx
  int v26; // r12d
  int v27; // esi
  __int64 v28; // r8
  int v29; // r15d
  __int64 v30; // rdx
  __int64 v31; // r8
  int SourceString; // [rsp+20h] [rbp-298h]
  int SourceStringa; // [rsp+20h] [rbp-298h]
  int v34; // [rsp+58h] [rbp-260h]
  int v35; // [rsp+60h] [rbp-258h]
  char v36; // [rsp+D8h] [rbp-1E0h]
  char v37; // [rsp+110h] [rbp-1A8h] BYREF
  _BYTE v38[15]; // [rsp+111h] [rbp-1A7h] BYREF
  int v39; // [rsp+120h] [rbp-198h]
  _UNICODE_STRING StringIn; // [rsp+128h] [rbp-190h] BYREF
  __int16 v41; // [rsp+13Ch] [rbp-17Ch]
  int v42; // [rsp+140h] [rbp-178h]
  int v43; // [rsp+144h] [rbp-174h]
  __int64 v44; // [rsp+148h] [rbp-170h]
  __int64 v45; // [rsp+150h] [rbp-168h]
  __int64 v46; // [rsp+158h] [rbp-160h]
  const char *v47; // [rsp+160h] [rbp-158h]
  void *v48; // [rsp+168h] [rbp-150h]
  _UNICODE_STRING UnicodeString; // [rsp+170h] [rbp-148h] BYREF
  int v50; // [rsp+180h] [rbp-138h]
  __int64 v51; // [rsp+188h] [rbp-130h]
  __int64 v52; // [rsp+190h] [rbp-128h]
  PEPROCESS Process; // [rsp+198h] [rbp-120h] BYREF
  __int64 v54; // [rsp+1A0h] [rbp-118h]
  __int64 v55; // [rsp+1A8h] [rbp-110h]
  PVOID Object; // [rsp+1B0h] [rbp-108h]
  _UNICODE_STRING StringOut; // [rsp+1C0h] [rbp-F8h] BYREF
  __int64 v58; // [rsp+1D0h] [rbp-E8h]
  __int64 v59; // [rsp+1D8h] [rbp-E0h]
  __int64 v60; // [rsp+1E0h] [rbp-D8h]
  __int64 v61; // [rsp+1E8h] [rbp-D0h]
  __int64 v62; // [rsp+1F0h] [rbp-C8h]
  _QWORD *v63; // [rsp+1F8h] [rbp-C0h]
  void *v64; // [rsp+200h] [rbp-B8h]
  _STRING DestinationString; // [rsp+208h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+218h] [rbp-A0h]
  __int64 v67; // [rsp+220h] [rbp-98h]
  _OWORD v68[2]; // [rsp+230h] [rbp-88h] BYREF
  __int64 v69; // [rsp+250h] [rbp-68h]
  int v70[4]; // [rsp+258h] [rbp-60h] BYREF
  char v71; // [rsp+268h] [rbp-50h] BYREF

  v55 = a1;
  v45 = a1;
  memset(v68, 0, sizeof(v68));
  v69 = 0LL;
  UnicodeString = 0LL;
  v37 = 0;
  Process = 0LL;
  ProcessImageFileName = byte_140066888;
  v47 = byte_140066888;
  *(_OWORD *)v70 = 0LL;
  DestinationString = 0LL;
  *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
  v38[0] = 0;
  v3 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)&v38[7] = v3;
  v62 = v3;
  v54 = v3;
  *(_QWORD *)(a1 + 168) = a1 + 160;
  *(_QWORD *)(a1 + 160) = a1 + 160;
  *(_QWORD *)(a1 + 152) = a1 + 144;
  *(_QWORD *)(a1 + 144) = a1 + 144;
  NtfsMessageText(0x1F00u);
  v4 = NtfsInitializeTopLevelIrp((__int64)v68, 1, v3);
  NtfsUpdateIrpContextWithTopLevel(a1, v4);
  v5 = *(_QWORD **)(a1 + 104);
  Object = v5;
  v63 = v5;
  v6 = *(void **)(a1 + 624);
  v48 = v6;
  v64 = v6;
  v39 = *(_DWORD *)(a1 + 632);
  v50 = v39;
  v46 = *(_QWORD *)(a1 + 568);
  v60 = v46;
  v43 = *(_DWORD *)(a1 + 592);
  v42 = v43;
  v51 = *(_QWORD *)(a1 + 576);
  v59 = v51;
  *(_WORD *)&v38[1] = *(_WORD *)(a1 + 600);
  v41 = *(_WORD *)&v38[1];
  v7 = *(_QWORD *)(a1 + 584);
  v52 = v7;
  v58 = v7;
  v8 = *(_QWORD *)(a1 + 608);
  v44 = v8;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 624) = 0LL;
  *(_DWORD *)(a1 + 632) = 0;
  *(_QWORD *)(a1 + 568) = 0LL;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  *(_QWORD *)(a1 + 608) = 0LL;
  if ( PsLookupProcessByProcessId(v6, &Process) >= 0 )
  {
    ProcessImageFileName = (const char *)PsGetProcessImageFileName(Process);
    v47 = ProcessImageFileName;
  }
  KeEnterCriticalRegion();
  RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  if ( v5
    && (v9 = v5[3]) != 0
    && (v61 = v5[3],
        v10 = *(_QWORD *)(v9 + 184),
        v8 = *(_QWORD *)(v10 + 8),
        v44 = v8,
        *(_QWORD *)&StringOut.Length = v8,
        v7 > 0) )
  {
    NtfsAcquireSharedFcb(a1, v10, v9, 0);
    v11 = *(_BYTE *)(v3 + 488);
    v66 = v46 >> v11;
    v12 = ((v7 + v46 + *(unsigned int *)(v3 + 480)) >> v11) - (v46 >> v11);
    v67 = v12;
    if ( v9 == *(_QWORD *)(v3 + 192) )
    {
      *(_QWORD *)v70 = v46 >> v11;
    }
    else
    {
      v13 = *(_DWORD *)(v9 + 512);
      if ( (v13 & 0x10000) == 0
        && (v13 & 0x1000000) == 0
        && (v13 & 0x40) == 0
        && (*(_DWORD *)(v9 + 200) & 8) == 0
        && !(unsigned __int8)NtfsLookupAllocation(a1, v9, v46 >> v11, (LONGLONG *)v70, &v70[2]) )
      {
        *(_OWORD *)v70 = 0LL;
      }
      if ( *(__int64 *)&v70[2] < v12 )
        v12 = *(_QWORD *)&v70[2];
    }
    *(_QWORD *)&v70[2] = v12;
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 184), 0);
    v14 = v39;
    v15 = *(_WORD *)&v38[1];
  }
  else
  {
    v14 = v39;
    v15 = *(_WORD *)&v38[1];
  }
  StringIn.Buffer = (PWCH)&v71;
  *(_DWORD *)&StringIn.Length = 0x200000;
  if ( RtlUnicodeStringPrintf(&StringIn, L"%016I64X", v8) < 0 )
    StringIn.Length = 0;
  v16 = v54 + 9464;
  if ( v43 == 1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 10608));
    if ( (int)FsLibIoFailureAddTableEntry(v16, 0, (int)v70, v14, &DestinationString, &StringIn) < 0 )
      goto LABEL_33;
    StringOut = 0LL;
    NtfsFillVcbVolumeName(0LL, v3, 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v3 + 7888), 1u);
    if ( *(_WORD *)(v3 + 7872) )
    {
      if ( RtlDuplicateUnicodeString(3u, (PCUNICODE_STRING)(v3 + 7872), &StringOut) < 0 )
      {
        StringOut.Length = 0;
      }
      else
      {
        UnicodeString = StringOut;
        v37 = 1;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(v3 + 7888));
    if ( a1 )
    {
      LOWORD(SourceString) = 255;
      NtfsBuildPathNameForEventLog(a1, v8, 0LL, 0, SourceString, &StringIn, v38);
    }
    if ( v7 > 0 )
    {
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40) != 0 )
      {
        v17 = 0;
        if ( (unsigned int)(*(_DWORD *)(v3 + 6660) - 1) <= 0x13 )
          v17 = *(_DWORD *)(v3 + 6660);
        v18 = *(unsigned __int16 *)(v3 + 6728) >> 1;
        v19 = (*(_DWORD *)(v3 + 28) & 4) != 0;
        v20 = *(unsigned __int16 *)(v3 + 6712) >> 1;
        v21 = *(unsigned __int16 *)(v3 + 6696) >> 1;
        v22 = *(unsigned __int16 *)(v3 + 6680) >> 1;
        v23 = *(unsigned __int16 *)(v3 + 6664) >> 1;
        v54 = 48LL * *(unsigned __int16 *)&v38[1];
        McTemplateK0jqzr1txqsqzr7iihzqxxxqjqzr19qzr21qzr23qzr25qqqzr29_EtwWriteTransfer(
          *(_QWORD *)(v54 + IoPerfGlobalContext + 24),
          *(unsigned __int16 *)&v38[1],
          v19,
          *(_QWORD *)&v38[7] + 7824LL,
          UnicodeString.Length >> 1,
          (__int64)UnicodeString.Buffer,
          BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 248) + 16LL) + 48LL)) & 1,
          *(_QWORD *)(v54 + IoPerfGlobalContext + 24),
          (char)v48,
          v47,
          StringIn.Length >> 1,
          (__int64)StringIn.Buffer,
          v35,
          v44,
          v38[1],
          NtfsIoTypeStringMap[*(unsigned __int16 *)&v38[1]],
          v52,
          v46,
          v51,
          v70[0],
          v70[2],
          v3 + 7808,
          v23,
          *(_QWORD *)(*(_QWORD *)&v38[7] + 6672LL),
          v22,
          *(_QWORD *)(*(_QWORD *)&v38[7] + 6688LL),
          v21,
          *(_QWORD *)(*(_QWORD *)&v38[7] + 6704LL),
          v20,
          *(_QWORD *)(*(_QWORD *)&v38[7] + 6720LL),
          v17,
          v19,
          v18,
          *(_QWORD *)(*(_QWORD *)&v38[7] + 6736LL));
      }
      goto LABEL_33;
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40) == 0 )
    {
LABEL_33:
      v24 = *(_QWORD *)&v38[7];
      goto LABEL_34;
    }
    v25 = *(_DWORD *)(v3 + 6660);
    v26 = *(unsigned __int16 *)(v3 + 6728) >> 1;
    v27 = (*(_DWORD *)(v3 + 28) >> 2) & 1;
    if ( (unsigned int)(v25 - 1) > 0x13 )
      v25 = 0;
    v42 = v25;
    v28 = *(unsigned __int16 *)(v3 + 6696) >> 1;
    v36 = v27;
    v24 = *(_QWORD *)&v38[7];
    McTemplateK0jqzr1txqsqzr7iihzxjqzr15qzr17qzr19qzr21qqqzr25_EtwWriteTransfer(
      *(_QWORD *)(IoPerfGlobalContext + 48LL * v15 + 24),
      *(unsigned __int16 *)&v38[1],
      v28,
      *(_QWORD *)&v38[7] + 7824LL,
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v38[7] + 248LL) + 16LL) + 48LL)) & 1,
      *(_QWORD *)(IoPerfGlobalContext + 48LL * v15 + 24),
      (char)v48,
      v47,
      StringIn.Length >> 1,
      (__int64)StringIn.Buffer,
      v35,
      v44,
      v38[1],
      NtfsIoTypeStringMap[*(unsigned __int16 *)&v38[1]],
      v51,
      v3 + 7808,
      *(unsigned __int16 *)(v3 + 6664) >> 1,
      *(_QWORD *)(*(_QWORD *)&v38[7] + 6672LL),
      *(unsigned __int16 *)(v3 + 6680) >> 1,
      *(_QWORD *)(*(_QWORD *)&v38[7] + 6688LL),
      v28,
      *(_QWORD *)(*(_QWORD *)&v38[7] + 6704LL),
      *(unsigned __int16 *)(v3 + 6712) >> 1,
      *(_QWORD *)(*(_QWORD *)&v38[7] + 6720LL),
      v25,
      v36,
      v26,
      *(_QWORD *)(*(_QWORD *)&v38[7] + 6736LL));
  }
  else
  {
    if ( (int)FsLibIoFailureAddTableEntry(
                v16,
                (unsigned int)(v15 != 3) + 1,
                (int)v70,
                v14,
                &DestinationString,
                &StringIn) < 0 )
      goto LABEL_33;
    NtfsRepairGetVolumeId(0LL, v3, 1, (__int64)&UnicodeString, &v37);
    if ( a1 )
    {
      LOWORD(SourceStringa) = 255;
      NtfsBuildPathNameForEventLog(a1, v8, 0LL, 0, SourceStringa, &StringIn, v38);
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10) == 0 )
      goto LABEL_33;
    v29 = *(_DWORD *)(v3 + 6660);
    if ( (unsigned int)(v29 - 1) > 0x13 )
      LOBYTE(v29) = 0;
    v30 = *(unsigned __int16 *)(v3 + 6712) >> 1;
    v31 = *(unsigned __int16 *)(v3 + 6696) >> 1;
    v24 = *(_QWORD *)&v38[7];
    McTemplateK0jqzr1tqsqzr6iiqqxxqdjqzr17qzr19qzr21qzr23qtqzr27_EtwWriteTransfer(
      UnicodeString.Length >> 1,
      v30,
      v31,
      *(_QWORD *)&v38[7] + 7824LL,
      UnicodeString.Length >> 1,
      (__int64)UnicodeString.Buffer,
      BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v38[7] + 248LL) + 16LL) + 48LL)) & 1,
      (char)v48,
      v47,
      StringIn.Length >> 1,
      (__int64)StringIn.Buffer,
      v34,
      v44,
      v15,
      v52,
      v46,
      v70[0],
      v70[2],
      v39,
      v3 + 7808,
      *(unsigned __int16 *)(v3 + 6664) >> 1,
      *(_QWORD *)(*(_QWORD *)&v38[7] + 6672LL),
      *(unsigned __int16 *)(v3 + 6680) >> 1,
      *(_QWORD *)(*(_QWORD *)&v38[7] + 6688LL),
      v31,
      *(_QWORD *)(*(_QWORD *)&v38[7] + 6704LL),
      v30,
      *(_QWORD *)(*(_QWORD *)&v38[7] + 6720LL),
      v29,
      (*(_DWORD *)(v3 + 28) & 4) != 0,
      *(unsigned __int16 *)(v3 + 6728) >> 1,
      *(_QWORD *)(*(_QWORD *)&v38[7] + 6736LL));
  }
LABEL_34:
  if ( v37 )
    RtlFreeUnicodeString(&UnicodeString);
  if ( v38[0] )
    ExFreePoolWithTag(StringIn.Buffer, 0);
  if ( Process )
    ObfDereferenceObject(Process);
  NtfsExtendedCompleteRequestInternal(v55, 0LL, 0, 1u, 1);
  if ( Object )
    ObfDereferenceObject(Object);
  _InterlockedDecrement((volatile signed __int32 *)(v24 + 284));
  _InterlockedDecrement(&dword_140098AA8);
  KeLeaveCriticalRegion();
}
