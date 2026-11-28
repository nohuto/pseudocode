/*
 * XREFs of NtfsEncryptionKeyCtl @ 0x1400D7E2C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x140041474 (McTemplateU0ppww_EtwWriteTransfer.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 *     NtfsPrivilegeCheck @ 0x1401E8300 (NtfsPrivilegeCheck.c)
 */

__int64 __fastcall NtfsEncryptionKeyCtl(__int64 a1, unsigned __int64 a2)
{
  void *InputBuffer; // r14
  unsigned __int64 InputBufferLength; // r12
  struct _KPROCESS *CurrentProcess; // rax
  __int64 v7; // r8
  unsigned int v8; // edi
  unsigned int v9; // r8d
  __int64 v10; // rdi
  unsigned int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // ecx
  __int64 v14; // r9
  int v15; // r8d
  unsigned int v16; // r8d
  int v17; // edx
  int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  int v21; // ecx
  ULONG i; // r15d
  int v24; // ecx
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  __int64 v29; // [rsp+100h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+6Fh] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v29 = 0LL;
  InputBuffer = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  LODWORD(InputBufferLength) = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  CurrentProcess = IoGetCurrentProcess();
  SeCaptureSubjectContextEx(0LL, CurrentProcess, &SubjectContext);
  LOBYTE(v7) = *(_BYTE *)(a2 + 64);
  if ( !(unsigned __int8)NtfsPrivilegeCheck(7LL, &SubjectContext, v7) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppww_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL) + 32LL,
        &fsctrl_c45800,
        KeGetCurrentThread());
    }
    SeReleaseSubjectContext(&SubjectContext);
    v8 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12B2F3u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225460;
LABEL_100:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  SeReleaseSubjectContext(&SubjectContext);
  v10 = *(_QWORD *)(a2 + 24);
  if ( !v10 )
  {
    v8 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x12B301u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225474;
    goto LABEL_100;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL);
  if ( v11 < 0x20 )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12B309u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225482;
    goto LABEL_100;
  }
  v12 = *(_DWORD *)v10;
  if ( *(_DWORD *)v10 < 0x20u
    || (v13 = *(_DWORD *)(v10 + 4), v13 < v12)
    || v13 > v11
    || (v14 = *(unsigned __int16 *)(v10 + 8), (_WORD)v14)
    && (v15 = *(unsigned __int16 *)(v10 + 10), (_WORD)v15)
    && ((unsigned int)v14 < v12 || (v16 = v14 + v15, v16 < (unsigned int)v14) || v16 > v13)
    || (v17 = *(unsigned __int16 *)(v10 + 10), v17 != v17 - (((_BYTE)v17 - 1) & 0xF) + 15) )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12B318u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 1225497;
    goto LABEL_100;
  }
  if ( (_WORD)v17 )
  {
    InputBufferLength = *(unsigned __int16 *)(v10 + 10);
    InputBuffer = (void *)(v10 + v14);
    RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    HIDWORD(v29) = ZwOpenFile(&FileHandle, 0x100001u, &ObjectAttributes, &IoStatusBlock, 7u, 0x20u);
    if ( v29 < 0 )
    {
      memset(InputBuffer, 0, (unsigned int)InputBufferLength);
      v18 = HIDWORD(v29);
      if ( NtfsStatusDebugFlags
        && HIDWORD(v29)
        && HIDWORD(v29) != 294
        && (unsigned int)(HIDWORD(v29) - 298) > 1
        && HIDWORD(v29) < 0xFFFFFFED
        && HIDWORD(v29) != -1073741802
        && (unsigned int)(HIDWORD(v29) + 2147483643) > 1
        && HIDWORD(v29) != -1073741807
        && HIDWORD(v29) != 259
        && HIDWORD(v29) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v29), 0x12B33Bu);
        v18 = HIDWORD(v29);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v18, a2 != 0, v18 >= 0);
      if ( !NtfsStatusDebugFlags )
        return HIDWORD(v29);
      v19 = HIDWORD(v29);
      if ( !HIDWORD(v29)
        || HIDWORD(v29) == 294
        || (unsigned int)(HIDWORD(v29) - 298) <= 1
        || HIDWORD(v29) >= 0xFFFFFFED
        || HIDWORD(v29) == -1073741802
        || (unsigned int)(HIDWORD(v29) + 2147483643) <= 1
        || HIDWORD(v29) == -1073741807
        || HIDWORD(v29) == 259
        || HIDWORD(v29) == -1073741608 )
      {
        return v19;
      }
      v20 = 1225532;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v19, v20);
      return HIDWORD(v29);
    }
    HIDWORD(v29) = ZwDeviceIoControlFile(
                     FileHandle,
                     0LL,
                     0LL,
                     0LL,
                     &IoStatusBlock,
                     0x390012u,
                     InputBuffer,
                     InputBufferLength,
                     InputBuffer,
                     InputBufferLength);
    ZwClose(FileHandle);
    FileHandle = 0LL;
    if ( v29 < 0 )
    {
      memset(InputBuffer, 0, InputBufferLength);
      v21 = HIDWORD(v29);
      if ( NtfsStatusDebugFlags
        && HIDWORD(v29)
        && HIDWORD(v29) != 294
        && (unsigned int)(HIDWORD(v29) - 298) > 1
        && HIDWORD(v29) < 0xFFFFFFED
        && HIDWORD(v29) != -1073741802
        && (unsigned int)(HIDWORD(v29) + 2147483643) > 1
        && HIDWORD(v29) != -1073741807
        && HIDWORD(v29) != 259
        && HIDWORD(v29) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v29), 0x12B350u);
        v21 = HIDWORD(v29);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v21, a2 != 0, v21 >= 0);
      if ( !NtfsStatusDebugFlags )
        return HIDWORD(v29);
      v19 = HIDWORD(v29);
      if ( !HIDWORD(v29)
        || HIDWORD(v29) == 294
        || (unsigned int)(HIDWORD(v29) - 298) <= 1
        || HIDWORD(v29) >= 0xFFFFFFED
        || HIDWORD(v29) == -1073741802
        || (unsigned int)(HIDWORD(v29) + 2147483643) <= 1
        || HIDWORD(v29) == -1073741807
        || HIDWORD(v29) == 259
        || HIDWORD(v29) == -1073741608 )
      {
        return v19;
      }
      v20 = 1225553;
      goto LABEL_75;
    }
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  HIDWORD(v29) = 0;
  for ( i = FsRtlQueryMaximumVirtualDiskNestingLevel(); ; --i )
  {
    LODWORD(v29) = i;
    NtfsForEachVcb(
      a1,
      0,
      0,
      (unsigned int)NtfsEncryptionKeyCtlWalker,
      (__int64)&v29,
      *(_DWORD *)(v10 + 12) != 0 ? 4 : 0);
    if ( !i )
      break;
  }
  if ( InputBuffer && (_DWORD)InputBufferLength )
    memset(InputBuffer, 0, (unsigned int)InputBufferLength);
  v24 = HIDWORD(v29);
  if ( NtfsStatusDebugFlags
    && HIDWORD(v29)
    && HIDWORD(v29) != 294
    && (unsigned int)(HIDWORD(v29) - 298) > 1
    && HIDWORD(v29) < 0xFFFFFFED
    && HIDWORD(v29) != -1073741802
    && (unsigned int)(HIDWORD(v29) + 2147483643) > 1
    && HIDWORD(v29) != -1073741807
    && HIDWORD(v29) != 259
    && HIDWORD(v29) != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, HIDWORD(v29), 0x12B375u);
    v24 = HIDWORD(v29);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v24, a2 != 0, v24 >= 0);
  return HIDWORD(v29);
}
