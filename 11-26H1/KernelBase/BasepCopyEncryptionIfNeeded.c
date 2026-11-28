/*
 * XREFs of BasepCopyEncryptionIfNeeded @ 0x1800D611C
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180066214 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     BasepCopyFileCallback @ 0x1800D5AF0 (BasepCopyFileCallback.c)
 *     BaseMarkFileForDelete @ 0x1800D5D50 (BaseMarkFileForDelete.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     BasepBaseCopyStreamStartActivity @ 0x18012960C (BasepBaseCopyStreamStartActivity.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x1801314C0 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     CheckAllowDecryptedRemoteDestinationPolicy @ 0x180136680 (CheckAllowDecryptedRemoteDestinationPolicy.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyEncryptionIfNeeded(
        __int64 a1,
        __int64 a2,
        HANDLE *a3,
        _OBJECT_ATTRIBUTES *a4,
        ACCESS_MASK DesiredAccess,
        ULONG ShareAccess,
        ULONG CreateOptions,
        int a8,
        int a9,
        _BYTE *a10,
        int a11,
        __int16 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 *a16,
        int a17,
        GUID *a18)
{
  _DWORD *v19; // r15
  unsigned int v20; // ebx
  int v21; // ecx
  int v22; // edx
  __int64 v23; // r13
  int v24; // r10d
  int v25; // r9d
  int v26; // r8d
  int v27; // eax
  NTSTATUS v28; // r15d
  NTSTATUS v29; // ecx
  int v30; // eax
  NTSTATUS v31; // eax
  _BYTE *v32; // r15
  int v33; // eax
  __int64 v35; // rcx
  int v36; // [rsp+B8h] [rbp-168h]
  int v37; // [rsp+BCh] [rbp-164h]
  unsigned int v38; // [rsp+C4h] [rbp-15Ch]
  int v39; // [rsp+C8h] [rbp-158h] BYREF
  int v40; // [rsp+CCh] [rbp-154h] BYREF
  int v41; // [rsp+D0h] [rbp-150h] BYREF
  int v42; // [rsp+D4h] [rbp-14Ch] BYREF
  unsigned int v43; // [rsp+D8h] [rbp-148h] BYREF
  __int64 FsInformation; // [rsp+E0h] [rbp-140h] BYREF
  int v45; // [rsp+E8h] [rbp-138h]
  int v46; // [rsp+ECh] [rbp-134h]
  _DWORD *v47; // [rsp+F0h] [rbp-130h]
  int v48; // [rsp+F8h] [rbp-128h]
  __int64 v49; // [rsp+100h] [rbp-120h]
  POBJECT_ATTRIBUTES ObjectAttributes[2]; // [rsp+108h] [rbp-118h] BYREF
  __int64 v51; // [rsp+118h] [rbp-108h]
  LPGUID ActivityId; // [rsp+120h] [rbp-100h]
  GUID *v53; // [rsp+128h] [rbp-F8h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+130h] [rbp-F0h] BYREF
  _OWORD FileInformation[2]; // [rsp+140h] [rbp-E0h] BYREF
  __int64 v56; // [rsp+160h] [rbp-C0h]
  char v57[32]; // [rsp+168h] [rbp-B8h] BYREF
  int *v58; // [rsp+188h] [rbp-98h]
  __int64 v59; // [rsp+190h] [rbp-90h]
  int *v60; // [rsp+198h] [rbp-88h]
  __int64 v61; // [rsp+1A0h] [rbp-80h]
  int *v62; // [rsp+1A8h] [rbp-78h]
  __int64 v63; // [rsp+1B0h] [rbp-70h]
  int *v64; // [rsp+1B8h] [rbp-68h]
  __int64 v65; // [rsp+1C0h] [rbp-60h]
  unsigned int *v66; // [rsp+1C8h] [rbp-58h]
  __int64 v67; // [rsp+1D0h] [rbp-50h]

  ObjectAttributes[0] = a4;
  FsInformation = a2;
  v51 = a1;
  v19 = a10;
  v47 = a10;
  v49 = a14;
  ActivityId = a18;
  v53 = a18;
  v20 = 0;
  v21 = 0;
  v38 = 0;
  v22 = 0;
  v45 = 0;
  IoStatusBlock = 0LL;
  v23 = *a16;
  memset(FileInformation, 0, sizeof(FileInformation));
  v56 = 0LL;
  v24 = 0;
  v36 = 0;
  v25 = 0;
  v37 = 0;
  v26 = a8 & 0x4000;
  v46 = v26;
  if ( (a8 & 0x4000) != 0 && (a9 & 0x4000) != 0 && (*(_DWORD *)a10 & 0x4000) == 0 )
  {
    if ( (a8 & 0x10) != 0 && (*a10 & 4) == 0 )
    {
      v21 = 1;
      v38 = 1;
    }
    else
    {
      v21 = 0;
    }
  }
  else if ( (a8 & 0x4000) == 0 && (*(_DWORD *)a10 & 0x4000) != 0 && (a12 & 0x200) != 0 )
  {
    v22 = 1;
  }
  if ( a13 != 3 && !v22 && !v21 )
    goto LABEL_7;
  v27 = *(_DWORD *)a10;
  if ( (*(_DWORD *)a10 & 1) != 0 )
  {
    v45 = 1;
    LODWORD(v56) = v27 & 0xFFFFFFFE;
    v28 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v28 < 0 )
      goto LABEL_13;
    v19 = v47;
  }
  NtClose(*a3);
  *a3 = (HANDLE)-1LL;
  if ( a13 == 3 )
  {
    if ( (*v19 & 0x4000) != 0 )
    {
      v30 = EfsClientDecryptFile(FsInformation, 0LL);
      v37 = v30;
      v48 = v30;
    }
    else
    {
      v30 = 0;
    }
    if ( !v30 )
      v36 = ProtectFileToIdentity(FsInformation, v49, 1LL);
  }
  else if ( (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() )
  {
    BasepCopyEncryption(FsInformation, v38, v19);
  }
  v31 = NtCreateFile(
          a3,
          DesiredAccess,
          ObjectAttributes[0],
          &IoStatusBlock,
          0LL,
          a9 & a8 & 0x5AFFB7,
          ShareAccess,
          1u,
          CreateOptions,
          0LL,
          0);
  if ( v31 < 0 )
  {
    *a3 = (HANDLE)-1LL;
    v29 = v31;
    goto LABEL_14;
  }
  if ( v45 )
  {
    LODWORD(v56) = v56 | 1;
    v28 = NtSetInformationFile(*a3, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v28 < 0 )
    {
LABEL_13:
      BaseMarkFileForDelete(*a3, 0);
      v29 = v28;
LABEL_14:
      BaseSetLastNTError(v29);
      goto LABEL_58;
    }
  }
  v24 = v36;
  v25 = v37;
  v26 = v46;
LABEL_7:
  if ( a13 == 3 && (v25 || v24 < 0) )
    goto LABEL_39;
  if ( a13 )
    goto LABEL_10;
  if ( !v26 )
    goto LABEL_10;
  v32 = v47;
  if ( (*v47 & 0x4000) != 0 || (a12 & 8) != 0 )
    goto LABEL_10;
  if ( (unsigned int)CheckAllowDecryptedRemoteDestinationPolicy() )
  {
    *(_OWORD *)ObjectAttributes = 0LL;
    FsInformation = 0LL;
    if ( NtQueryVolumeInformationFile(
           *a3,
           (PIO_STATUS_BLOCK)ObjectAttributes,
           &FsInformation,
           8u,
           FileFsDeviceInformation) >= 0
      && (FsInformation & 0x1000000000LL) != 0 )
    {
      v20 = 1;
    }
  }
  if ( v20 )
    goto LABEL_10;
  if ( v23 && *(_QWORD *)(v23 + 144) && (a12 & 0x10) != 0 )
  {
    if ( (a11 & 0x20000) != 0 )
      v33 = (a9 & 0x4000) != 0 ? ((*v32 & 4) != 0 ? 21 : 12) : 12;
    else
      v33 = 11;
    *(_DWORD *)(v23 + 20) = 0;
    *(_DWORD *)(v23 + 24) = 6000;
    *(_QWORD *)(v23 + 64) = 0LL;
    *(_QWORD *)(v23 + 32) = v51;
    *(_QWORD *)(v23 + 40) = a3;
    if ( (unsigned int)BasepCopyFileCallback(v33, v23) )
      v20 = 1;
  }
  if ( !v20 )
  {
LABEL_39:
    BaseMarkFileForDelete(*a3, 0);
    RtlSetLastWin32Error(0x1770u);
  }
  else
  {
LABEL_10:
    v20 = 1;
  }
LABEL_58:
  if ( (unsigned int)(a13 - 2) <= 1 || a15 )
  {
    if ( ActivityId && !ActivityId[2].Data1 )
      BasepBaseCopyStreamStartActivity(ActivityId);
    if ( (unsigned int)dword_1803ADC08 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1803ADC08, 0x400000000000LL) )
    {
      v39 = a13;
      v58 = &v39;
      v59 = 4LL;
      v40 = v36;
      v60 = &v40;
      v61 = 4LL;
      v41 = a17;
      v62 = &v41;
      v63 = 4LL;
      v42 = a15;
      v64 = &v42;
      v65 = 4LL;
      v43 = v20;
      v66 = &v43;
      v67 = 4LL;
      tlgWriteTransfer_EventWriteTransfer(v35, byte_1803699CE, 0LL, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v57);
    }
  }
  return v20;
}
