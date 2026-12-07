/*
 * XREFs of NtfsEncryptionKeyCtl
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppww_EtwWriteTransfer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForEachVcb
 *     NtfsPrivilegeCheck
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsEncryptionKeyCtl(__int64 a1, _IRP *a2)
{
  char *InputBuffer; // r14
  unsigned __int64 InputBufferLength; // r12
  _KPROCESS *CurrentProcess; // rax
  unsigned int v7; // edi
  unsigned int v8; // r8d
  _IRP *MasterIrp; // rdi
  unsigned int Options; // edx
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 MdlAddress_low; // r9
  int v14; // r8d
  unsigned int v15; // r8d
  int v16; // edx
  signed int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  signed int v20; // ecx
  ULONG i; // r15d
  signed int v23; // ecx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+70h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-9h] BYREF
  __int64 v28; // [rsp+100h] [rbp+67h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+6Fh] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v28 = 0LL;
  InputBuffer = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  LODWORD(InputBufferLength) = 0;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  CurrentProcess = IoGetCurrentProcess();
  SeCaptureSubjectContextEx(0LL, CurrentProcess, &SubjectContext);
  if ( !NtfsPrivilegeCheck(7, &SubjectContext, a2->RequestorMode) )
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
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x12B2F3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1225460;
LABEL_100:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  SeReleaseSubjectContext(&SubjectContext);
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    v7 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E8, 0x12B301u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741592, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1225474;
    goto LABEL_100;
  }
  Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x12B309u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1225482;
    goto LABEL_100;
  }
  v11 = *(_DWORD *)&MasterIrp->Type;
  if ( *(_DWORD *)&MasterIrp->Type < 0x20u
    || (v12 = *(_DWORD *)(&MasterIrp->Size + 1), v12 < v11)
    || v12 > Options
    || (MdlAddress_low = LOWORD(MasterIrp->MdlAddress), (_WORD)MdlAddress_low)
    && (v14 = WORD1(MasterIrp->MdlAddress), (_WORD)v14)
    && ((unsigned int)MdlAddress_low < v11
     || (v15 = MdlAddress_low + v14, v15 < (unsigned int)MdlAddress_low)
     || v15 > v12)
    || (v16 = WORD1(MasterIrp->MdlAddress), v16 != v16 - (((_BYTE)v16 - 1) & 0xF) + 15) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12B318u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1225497;
    goto LABEL_100;
  }
  if ( (_WORD)v16 )
  {
    InputBufferLength = WORD1(MasterIrp->MdlAddress);
    InputBuffer = (char *)MasterIrp + MdlAddress_low;
    RtlInitUnicodeString(&DestinationString, L"\\Device\\KsecDD");
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    HIDWORD(v28) = ZwOpenFile(
                     &FileHandle,
                     0x100001u,
                     &ObjectAttributes,
                     &IoStatusBlock,
                     FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                     FILE_SYNCHRONOUS_IO_NONALERT);
    if ( v28 < 0 )
    {
      memset(InputBuffer, 0, (unsigned int)InputBufferLength);
      v17 = HIDWORD(v28);
      if ( NtfsStatusDebugFlags
        && HIDWORD(v28)
        && HIDWORD(v28) != 294
        && (unsigned int)(HIDWORD(v28) - 298) > 1
        && HIDWORD(v28) < 0xFFFFFFED
        && HIDWORD(v28) != -1073741802
        && (unsigned int)(HIDWORD(v28) + 2147483643) > 1
        && HIDWORD(v28) != -1073741807
        && HIDWORD(v28) != 259
        && HIDWORD(v28) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, HIDWORD(v28), 0x12B33Bu);
        v17 = HIDWORD(v28);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v17, a2 != 0LL, v17 >= 0);
      if ( !NtfsStatusDebugFlags )
      {
        return HIDWORD(v28);
      }
      v18 = HIDWORD(v28);
      if ( !HIDWORD(v28)
        || HIDWORD(v28) == 294
        || (unsigned int)(HIDWORD(v28) - 298) <= 1
        || HIDWORD(v28) >= 0xFFFFFFED
        || HIDWORD(v28) == -1073741802
        || (unsigned int)(HIDWORD(v28) + 2147483643) <= 1
        || HIDWORD(v28) == -1073741807
        || HIDWORD(v28) == 259
        || HIDWORD(v28) == -1073741608 )
      {
        return v18;
      }
      v19 = 1225532;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v18, v19);
      return HIDWORD(v28);
    }
    HIDWORD(v28) = ZwDeviceIoControlFile(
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
    if ( v28 < 0 )
    {
      memset(InputBuffer, 0, InputBufferLength);
      v20 = HIDWORD(v28);
      if ( NtfsStatusDebugFlags
        && HIDWORD(v28)
        && HIDWORD(v28) != 294
        && (unsigned int)(HIDWORD(v28) - 298) > 1
        && HIDWORD(v28) < 0xFFFFFFED
        && HIDWORD(v28) != -1073741802
        && (unsigned int)(HIDWORD(v28) + 2147483643) > 1
        && HIDWORD(v28) != -1073741807
        && HIDWORD(v28) != 259
        && HIDWORD(v28) != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, HIDWORD(v28), 0x12B350u);
        v20 = HIDWORD(v28);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v20, a2 != 0LL, v20 >= 0);
      if ( !NtfsStatusDebugFlags )
      {
        return HIDWORD(v28);
      }
      v18 = HIDWORD(v28);
      if ( !HIDWORD(v28)
        || HIDWORD(v28) == 294
        || (unsigned int)(HIDWORD(v28) - 298) <= 1
        || HIDWORD(v28) >= 0xFFFFFFED
        || HIDWORD(v28) == -1073741802
        || (unsigned int)(HIDWORD(v28) + 2147483643) <= 1
        || HIDWORD(v28) == -1073741807
        || HIDWORD(v28) == 259
        || HIDWORD(v28) == -1073741608 )
      {
        return v18;
      }
      v19 = 1225553;
      goto LABEL_75;
    }
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  HIDWORD(v28) = 0;
  for ( i = FsRtlQueryMaximumVirtualDiskNestingLevel(); ; --i )
  {
    LODWORD(v28) = i;
    NtfsForEachVcb(
      a1,
      0LL,
      0LL,
      (void (__fastcall *)(__int64, __int64 *, __int64))NtfsEncryptionKeyCtlWalker,
      (__int64)&v28,
      HIDWORD(MasterIrp->MdlAddress) != 0 ? 4 : 0);
    if ( !i )
    {
      break;
    }
  }
  if ( InputBuffer && (_DWORD)InputBufferLength )
  {
    memset(InputBuffer, 0, (unsigned int)InputBufferLength);
  }
  v23 = HIDWORD(v28);
  if ( NtfsStatusDebugFlags
    && HIDWORD(v28)
    && HIDWORD(v28) != 294
    && (unsigned int)(HIDWORD(v28) - 298) > 1
    && HIDWORD(v28) < 0xFFFFFFED
    && HIDWORD(v28) != -1073741802
    && (unsigned int)(HIDWORD(v28) + 2147483643) > 1
    && HIDWORD(v28) != -1073741807
    && HIDWORD(v28) != 259
    && HIDWORD(v28) != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, HIDWORD(v28), 0x12B375u);
    v23 = HIDWORD(v28);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, v23, a2 != 0LL, v23 >= 0);
  return HIDWORD(v28);
}
