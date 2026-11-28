/*
 * XREFs of ReplaceFileExInternal @ 0x1800D3450
 * Callers:
 *     ReplaceFileW @ 0x1800D33F0 (ReplaceFileW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     DeleteFileW @ 0x1800D2D60 (DeleteFileW.c)
 *     InternalDeleteFileW @ 0x1800D2D98 (InternalDeleteFileW.c)
 *     BasepNotifyTrackingService @ 0x1800D30A0 (BasepNotifyTrackingService.c)
 *     BasepCopyAlternateDataStreams @ 0x1800D4D0C (BasepCopyAlternateDataStreams.c)
 *     BasepCopySecurityInformation @ 0x1800D52FC (BasepCopySecurityInformation.c)
 *     BaseMarkFileForDelete @ 0x1800D5D50 (BaseMarkFileForDelete.c)
 *     BasepTransferEncryption @ 0x18011AC70 (BasepTransferEncryption.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x1801314C0 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ReplaceFileExInternal(
        wchar_t *DosPathName,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  int v11; // edi
  WCHAR *v12; // rsi
  int v13; // ebx
  _QWORD *v14; // r12
  int v15; // r15d
  int v16; // eax
  NTSTATUS v17; // eax
  DWORD v18; // edi
  int v19; // r14d
  wchar_t *v20; // rsi
  BOOL v21; // ebx
  int v22; // r14d
  int v23; // r13d
  __int64 FileW; // rbx
  unsigned int v25; // esi
  int v26; // r13d
  int v27; // edi
  unsigned int v28; // r15d
  wchar_t *v29; // rbx
  HANDLE StandardError; // rdx
  int v31; // eax
  int v32; // ecx
  bool v33; // zf
  int v34; // eax
  int v35; // eax
  int v36; // eax
  wchar_t *v37; // rdi
  __int16 v38; // dx
  __int16 i; // cx
  unsigned __int64 v40; // rax
  unsigned __int16 v41; // dx
  wchar_t *v42; // rsi
  int v43; // r15d
  unsigned int v44; // edi
  unsigned __int64 v45; // r13
  _DWORD *Heap; // r15
  HANDLE v47; // rbx
  NTSTATUS v48; // eax
  HANDLE v49; // rbx
  NTSTATUS v50; // eax
  HANDLE v51; // rsi
  NTSTATUS v52; // eax
  NTSTATUS v53; // ebx
  HANDLE v54; // rsi
  NTSTATUS v55; // eax
  ULONG v56; // ecx
  int v57; // r14d
  int v58; // eax
  ULONG v59; // ecx
  wchar_t *v60; // rbx
  NTSTATUS v61; // ecx
  __int64 v63; // rcx
  ULONG LastErrorValue; // ebx
  HANDLE v65; // rbx
  __int64 ShareAccess; // [rsp+88h] [rbp-4C8h]
  __int64 OpenOptions; // [rsp+90h] [rbp-4C0h]
  unsigned int v68; // [rsp+C8h] [rbp-488h]
  int v69; // [rsp+CCh] [rbp-484h]
  HANDLE hDevice; // [rsp+D8h] [rbp-478h] BYREF
  wchar_t *Destination; // [rsp+E0h] [rbp-470h]
  HANDLE FileHandle; // [rsp+E8h] [rbp-468h] BYREF
  PVOID v73; // [rsp+F0h] [rbp-460h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-458h] BYREF
  int v75; // [rsp+108h] [rbp-448h]
  __int16 v76; // [rsp+10Ch] [rbp-444h]
  ACCESS_MASK DesiredAccess; // [rsp+110h] [rbp-440h]
  DWORD BytesReturned; // [rsp+114h] [rbp-43Ch] BYREF
  _UNICODE_STRING NtPathName; // [rsp+118h] [rbp-438h] BYREF
  unsigned int v80; // [rsp+128h] [rbp-428h]
  int v81; // [rsp+12Ch] [rbp-424h]
  int v82; // [rsp+130h] [rbp-420h]
  HANDLE TargetHandle; // [rsp+138h] [rbp-418h] BYREF
  wchar_t *String; // [rsp+140h] [rbp-410h]
  wchar_t *v85; // [rsp+148h] [rbp-408h]
  int v86; // [rsp+150h] [rbp-400h]
  _UNICODE_STRING DestinationString; // [rsp+158h] [rbp-3F8h] BYREF
  int v88; // [rsp+168h] [rbp-3E8h]
  __int64 OutputBuffer; // [rsp+170h] [rbp-3E0h] BYREF
  PVOID P; // [rsp+178h] [rbp-3D8h]
  PVOID v91; // [rsp+180h] [rbp-3D0h]
  int v92; // [rsp+188h] [rbp-3C8h]
  _OBJECT_ATTRIBUTES v93; // [rsp+190h] [rbp-3C0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1C0h] [rbp-390h] BYREF
  __int64 v95; // [rsp+1F0h] [rbp-360h] BYREF
  PCWSTR DosPathNamea; // [rsp+1F8h] [rbp-358h]
  _QWORD *v97; // [rsp+200h] [rbp-350h]
  __int128 v98; // [rsp+208h] [rbp-348h] BYREF
  __int64 v99; // [rsp+218h] [rbp-338h]
  _UNICODE_STRING v100; // [rsp+220h] [rbp-330h] BYREF
  const WCHAR *v101; // [rsp+230h] [rbp-320h]
  int v102; // [rsp+238h] [rbp-318h]
  __int128 InputBuffer; // [rsp+240h] [rbp-310h] BYREF
  __int64 v104; // [rsp+250h] [rbp-300h]
  __int128 v105; // [rsp+258h] [rbp-2F8h] BYREF
  __int64 v106; // [rsp+268h] [rbp-2E8h]
  _OWORD FileInformation[2]; // [rsp+270h] [rbp-2E0h] BYREF
  int v108[2]; // [rsp+290h] [rbp-2C0h]
  _OWORD v109[2]; // [rsp+298h] [rbp-2B8h] BYREF
  __int64 v110; // [rsp+2B8h] [rbp-298h]
  char FsInformation[544]; // [rsp+2C8h] [rbp-288h] BYREF
  wchar_t Buffer[8]; // [rsp+4E8h] [rbp-68h] BYREF
  PVOID hTemplateFile; // [rsp+4F8h] [rbp-58h]

  DosPathNamea = a3;
  String = DosPathName;
  v101 = a3;
  FileHandle = (HANDLE)-1LL;
  hDevice = (HANDLE)-1LL;
  NtPathName = 0LL;
  v100 = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(&v93, 0, 44);
  IoStatusBlock = 0LL;
  v11 = 0;
  v68 = 0;
  memset(FileInformation, 0, sizeof(FileInformation));
  *(_QWORD *)v108 = 0LL;
  memset(v109, 0, sizeof(v109));
  v110 = 0LL;
  v12 = 0LL;
  Destination = 0LL;
  v95 = 0LL;
  memset_0(FsInformation, 0, 0x218uLL);
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !DosPathName )
    goto LABEL_173;
  if ( !a2 )
    goto LABEL_173;
  if ( a7 )
    goto LABEL_173;
  if ( a8 )
    goto LABEL_173;
  P = 0LL;
  v91 = 0LL;
  v13 = 0;
  v73 = 0LL;
  v14 = 0LL;
  v97 = 0LL;
  BytesReturned = 0;
  LODWORD(v85) = 0;
  v92 = 1;
  v82 = 0;
  v86 = 0;
  if ( (a4 & 0xFFFFFFF8) != 0 )
  {
LABEL_173:
    RtlSetLastWin32Error(0x57u);
    return v68;
  }
  RtlInitUnicodeString(&NtPathName, 0LL);
  if ( !RtlDosPathNameToNtPathName_U(DosPathName, &NtPathName, 0LL, 0LL) )
    goto LABEL_139;
  P = NtPathName.Buffer;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v15 = 18022538;
  DesiredAccess = 18022538;
  if ( NtOpenFile(&FileHandle, 0x113008Au, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u) < 0 )
  {
    v15 = 1245322;
    DesiredAccess = 1245322;
    if ( NtOpenFile(&FileHandle, 0x13008Au, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u) < 0 )
    {
      v15 = 1245320;
      DesiredAccess = 1245320;
      v16 = NtOpenFile(&FileHandle, 0x130088u, &ObjectAttributes, &IoStatusBlock, 7u, 0x200060u);
      if ( v16 < 0 )
      {
        BaseSetLastNTError(v16);
        goto LABEL_96;
      }
    }
  }
  if ( !RtlDosPathNameToNtPathName_U(a2, &v100, 0LL, 0LL) )
  {
LABEL_139:
    RtlSetLastWin32Error(3u);
    goto LABEL_96;
  }
  LODWORD(TargetHandle) = v15 & 2;
  v91 = v100.Buffer;
  v93.Length = 48;
  v93.RootDirectory = 0LL;
  v93.Attributes = 64;
  v93.ObjectName = &v100;
  *(_OWORD *)&v93.SecurityDescriptor = 0LL;
  if ( (v15 & 0x1000000) != 0 )
  {
    v13 = -1055064064;
    v75 = -1055064064;
    v17 = NtOpenFile(&hDevice, 0xC11D0000, &v93, &IoStatusBlock, 0, 0x60u);
    if ( v17 < 0 )
    {
      v13 = -1055588352;
      v75 = -1055588352;
      v17 = NtOpenFile(&hDevice, 0xC1150000, &v93, &IoStatusBlock, 0, 0x60u);
    }
  }
  else
  {
    v17 = -1073741790;
  }
  if ( v17 < 0 )
  {
    v13 = -1071841280;
    v75 = -1071841280;
    v17 = NtOpenFile(&hDevice, 0xC01D0000, &v93, &IoStatusBlock, 0, 0x60u);
    if ( v17 < 0 )
    {
      v13 = -1072365568;
      v75 = -1072365568;
      v17 = NtOpenFile(&hDevice, 0xC0150000, &v93, &IoStatusBlock, 0, 0x60u);
    }
  }
  if ( v17 == -1073741790 )
  {
    if ( (a4 & 6) != 0 )
    {
      v13 = -1072627712;
      v75 = -1072627712;
      v17 = NtOpenFile(&hDevice, 0xC0110000, &v93, &IoStatusBlock, 0, 0x60u);
    }
    if ( v17 == -1073741790 )
    {
      if ( (a4 & 2) != 0 )
      {
        v13 = -2145583104;
        v75 = -2145583104;
        v17 = NtOpenFile(&hDevice, 0x801D0000, &v93, &IoStatusBlock, 0, 0x60u);
        if ( v17 < 0 )
        {
          v13 = -2146107392;
          v75 = -2146107392;
          v17 = NtOpenFile(&hDevice, 0x80150000, &v93, &IoStatusBlock, 0, 0x60u);
        }
      }
      if ( v17 == -1073741790 && (a4 & 2) != 0 )
      {
        v13 = -2146369536;
        v75 = -2146369536;
        v17 = NtOpenFile(&hDevice, 0x80110000, &v93, &IoStatusBlock, 0, 0x60u);
      }
    }
  }
  if ( v17 < 0 )
    goto LABEL_115;
  if ( a6 )
  {
    InputBuffer = 0LL;
    v104 = 0LL;
    LODWORD(InputBuffer) = a6;
    v17 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &InputBuffer, 0x18u, 0LL, 0);
    if ( v17 < 0 )
      goto LABEL_115;
  }
  while ( 1 )
  {
    v17 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v17 < 0 )
    {
      if ( (a4 & 2) == 0 )
        goto LABEL_115;
      v18 = 1;
      goto LABEL_22;
    }
    if ( v11 || (v108[0] & 0x400) == 0 )
      break;
    v11 = 1;
    v36 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v95, 8u, FileAttributeTagInformation);
    if ( v36 < 0 || (v95 & 0x2000000000000000LL) != 0 )
    {
      if ( v36 >= 0 )
      {
        RtlSetLastWin32Error(0x5B8u);
        goto LABEL_95;
      }
LABEL_60:
      BaseSetLastNTError(v36);
      goto LABEL_95;
    }
    NtClose(FileHandle);
    FileHandle = (HANDLE)-1LL;
    v17 = NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u);
    if ( v17 < 0 )
      goto LABEL_115;
  }
  if ( a5 )
  {
    v105 = 0LL;
    v106 = 0LL;
    LODWORD(v105) = a5;
    v17 = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v105, 0x18u, 0LL, 0);
    if ( v17 < 0 )
      goto LABEL_115;
  }
  if ( (v108[0] & 1) != 0 )
  {
    v61 = -1073741790;
LABEL_116:
    BaseSetLastNTError(v61);
    goto LABEL_95;
  }
  v17 = NtQueryInformationFile(hDevice, &IoStatusBlock, v109, 0x28u, FileBasicInformation);
  if ( v17 < 0 )
  {
    if ( (a4 & 2) == 0 )
      goto LABEL_115;
    LODWORD(v85) = 1;
    v102 = 1;
  }
  memset((char *)FileInformation + 8, 0, 24);
  v17 = NtSetInformationFile(hDevice, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  if ( v17 < 0 && (a4 & 2) == 0 )
  {
LABEL_115:
    v61 = v17;
    goto LABEL_116;
  }
  v18 = BytesReturned;
LABEL_22:
  v19 = a4 & 2;
  v17 = NtQueryVolumeInformationFile(hDevice, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation);
  if ( v17 < 0 )
  {
    if ( !v19 )
      goto LABEL_115;
    v20 = String;
  }
  else
  {
    BytesReturned = 0;
    v20 = String;
    if ( !(unsigned int)BasepCopySecurityInformation(
                          (int)String,
                          (int)FileHandle,
                          DesiredAccess,
                          (int)a2,
                          hDevice,
                          v13,
                          0x3Cu,
                          0LL,
                          FsInformation[0],
                          (__int64)&BytesReturned,
                          1) )
      goto LABEL_95;
  }
  v21 = v19 != 0;
  if ( !(unsigned int)BasepCopyAlternateDataStreams(FileHandle, ShareAccess, OpenOptions) )
    goto LABEL_95;
  if ( v18 )
  {
    v22 = -1;
    v23 = 0;
  }
  else
  {
    v22 = -1;
    v33 = (unsigned __int8)IsBasepGetComputerNameFromNtPathPresent() == 0;
    v34 = v110;
    if ( v33 )
    {
      if ( (_DWORD)v85 )
        v34 = -1;
      v35 = BasepTransferEncryption(&hDevice, &v93, v108[0], v34, v21);
    }
    else
    {
      if ( (_DWORD)v85 )
        v34 = -1;
      v35 = BasepSetFileEncryptionCompression(FileHandle, &hDevice, &v93, v20, a2, v108[0], v34, v21);
    }
    v23 = 0;
    if ( !v35 )
    {
LABEL_95:
      v12 = Destination;
LABEL_96:
      Heap = v73;
LABEL_97:
      v57 = 0;
LABEL_98:
      v58 = 0;
      goto LABEL_155;
    }
    if ( a6 )
    {
      *(_OWORD *)Buffer = 0LL;
      hTemplateFile = 0LL;
      *(_DWORD *)Buffer = a6;
      v36 = NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, Buffer, 0x18u, 0LL, 0);
      if ( v36 < 0 )
        goto LABEL_60;
    }
  }
  DeviceIoControl(hDevice, 0x900A0u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
  FileW = -1LL;
  if ( (_DWORD)TargetHandle )
  {
    TargetHandle = (HANDLE)-1LL;
    StandardError = FileHandle;
    switch ( (_DWORD)FileHandle )
    {
      case 0xFFFFFFF4:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
        break;
      case 0xFFFFFFF5:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      case 0xFFFFFFF6:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
        break;
    }
    v31 = NtDuplicateObject(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            StandardError,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &TargetHandle,
            0,
            0,
            2u);
    if ( v31 < 0 )
    {
      BaseSetLastNTError(v31);
    }
    else
    {
      v69 = BasepNotifyTrackingService(&TargetHandle, &ObjectAttributes, (__int64)hDevice, (__int64)&v100);
      v32 = v82;
      if ( v69 >= 0 )
        v32 = 1;
      v82 = v32;
      v86 = v32;
      if ( TargetHandle != (HANDLE)-1LL )
        CloseHandle(TargetHandle);
    }
  }
  if ( !DosPathNamea )
  {
    v25 = 0;
    v80 = 0;
    v26 = 2 * wcslen(String);
    v27 = 0;
    v88 = 0;
    v28 = v26 + 32;
    TargetHandle = (HANDLE)(unsigned int)(v26 + 32);
    Destination = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (SIZE_T)TargetHandle);
    if ( Destination )
    {
      while ( 1 )
      {
        if ( FileW != -1 )
          goto LABEL_70;
        if ( v25 >= 0x10 )
          break;
        swprintf_s(
          Buffer,
          0x10uLL,
          L"~RF%4x.TMP",
          v25 + (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24));
        wcscpy_s(Destination, (unsigned __int64)v28 >> 1, String);
        v29 = Destination;
        wcscat_s(Destination, (unsigned __int64)v28 >> 1, Buffer);
        FileW = (__int64)CreateFileW(v29, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
        if ( FileW == -1 )
        {
          if ( NtCurrentTeb()->LastErrorValue == 80 )
            v27 = 1;
          v88 = v27;
        }
        v80 = ++v25;
      }
      if ( !v27 )
      {
        v76 = 0;
        v37 = String;
        v38 = wcslen(String);
        v85 = 0LL;
        for ( i = v38 - 1; ; --i )
        {
          v76 = i;
          v40 = i;
          if ( i < 0 || v37[v40] == 92 )
            break;
        }
        v41 = v38 - i - 1;
        if ( v41 )
        {
          if ( v41 < 8u )
            v22 = (1 << (4 * v41)) - 1;
          v42 = &Destination[v40 + 1];
          v85 = v42;
          v43 = v26 + 32 - (v40 * 2 + 2);
          v44 = 0;
          v80 = 0;
          v45 = (unsigned __int64)TargetHandle;
          while ( FileW == -1 )
          {
            if ( v44 >= 0x10 )
              goto LABEL_94;
            swprintf_s(
              Buffer,
              0x10uLL,
              L"%x",
              v22 & (v44 + (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24)));
            v60 = Destination;
            wcscpy_s(Destination, v45 >> 1, String);
            wcscpy_s(v42, (unsigned __int64)v43 >> 1, Buffer);
            FileW = (__int64)CreateFileW(v60, 0x40010000u, 0, 0LL, 1u, 0x102u, 0LL);
            v80 = ++v44;
          }
LABEL_70:
          CloseHandle((HANDLE)FileW);
          v12 = Destination;
          v23 = 0;
          goto LABEL_71;
        }
      }
    }
LABEL_94:
    RtlSetLastWin32Error(0x497u);
    goto LABEL_95;
  }
  v12 = (WCHAR *)DosPathNamea;
  Destination = (wchar_t *)DosPathNamea;
LABEL_71:
  if ( !RtlDosPathNameToNtPathName_U(v12, &DestinationString, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    goto LABEL_96;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, DestinationString.Length + 24LL);
  v73 = Heap;
  if ( !Heap )
  {
    v59 = 1175;
    goto LABEL_101;
  }
  v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
  v97 = v14;
  if ( !v14 )
  {
    v59 = 1176;
LABEL_101:
    RtlSetLastWin32Error(v59);
    goto LABEL_97;
  }
  v47 = FileHandle;
  *((_QWORD *)Heap + 1) = 0LL;
  Heap[4] = DestinationString.Length;
  memcpy_0(Heap + 5, DestinationString.Buffer, DestinationString.Length);
  *Heap = 5;
  v48 = NtSetInformationFile(v47, &IoStatusBlock, Heap, DestinationString.Length + 24, FileRenameInformationEx);
  if ( v48 == -1073741811 || v48 == -1073741637 )
  {
    v81 = 0;
    *(_BYTE *)Heap = 1;
    v48 = NtSetInformationFile(v47, &IoStatusBlock, Heap, DestinationString.Length + 24, FileRenameInformation);
  }
  else
  {
    v23 = v92;
  }
  if ( v48 < 0 )
  {
    RtlSetLastWin32Error(0x497u);
    goto LABEL_97;
  }
  v49 = hDevice;
  v14[1] = 0LL;
  *((_DWORD *)v14 + 4) = NtPathName.Length;
  memcpy_0((char *)v14 + 20, NtPathName.Buffer, NtPathName.Length);
  if ( !v23 )
    goto LABEL_108;
  *(_DWORD *)v14 = 5;
  v50 = NtSetInformationFile(v49, &IoStatusBlock, v14, NtPathName.Length + 24, FileRenameInformationEx);
  if ( v50 == -1073741811 || v50 == -1073741637 )
  {
    v23 = 0;
    v81 = 0;
LABEL_108:
    *(_BYTE *)v14 = 1;
    v50 = NtSetInformationFile(v49, &IoStatusBlock, v14, NtPathName.Length + 24, FileRenameInformation);
  }
  if ( v50 < 0 )
  {
    v51 = FileHandle;
    v14[1] = 0LL;
    *((_DWORD *)v14 + 4) = NtPathName.Length;
    memcpy_0((char *)v14 + 20, NtPathName.Buffer, NtPathName.Length);
    if ( v23 )
    {
      *(_DWORD *)v14 = 5;
      v52 = NtSetInformationFile(v51, &IoStatusBlock, v14, NtPathName.Length + 24, FileRenameInformationEx);
      v53 = v52;
      if ( v52 != -1073741811 && v52 != -1073741637 )
      {
LABEL_85:
        if ( v53 != -1073741611 )
          goto LABEL_90;
        NtClose(FileHandle);
        FileHandle = (HANDLE)-1LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        ObjectAttributes.ObjectName = &DestinationString;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( NtOpenFile(&FileHandle, DesiredAccess, &ObjectAttributes, &IoStatusBlock, 7u, 0x60u) < 0 )
          goto LABEL_90;
        v54 = FileHandle;
        v14[1] = 0LL;
        *((_DWORD *)v14 + 4) = NtPathName.Length;
        memcpy_0((char *)v14 + 20, NtPathName.Buffer, NtPathName.Length);
        if ( v23 )
        {
          *(_DWORD *)v14 = 5;
          v55 = NtSetInformationFile(v54, &IoStatusBlock, v14, NtPathName.Length + 24, FileRenameInformationEx);
          v53 = v55;
          if ( v55 != -1073741811 && v55 != -1073741637 )
            goto LABEL_90;
          v81 = 0;
        }
        *(_BYTE *)v14 = 1;
        v53 = NtSetInformationFile(v54, &IoStatusBlock, v14, NtPathName.Length + 24, FileRenameInformation);
LABEL_90:
        v56 = 1177;
        if ( v53 >= 0 )
          v56 = 1176;
        RtlSetLastWin32Error(v56);
        v57 = 1;
        v12 = Destination;
        Heap = v73;
        goto LABEL_98;
      }
      v23 = 0;
      v81 = 0;
    }
    *(_BYTE *)v14 = 1;
    v53 = NtSetInformationFile(v51, &IoStatusBlock, v14, NtPathName.Length + 24, FileRenameInformation);
    goto LABEL_85;
  }
  v58 = 1;
  v68 = 1;
  Heap = v73;
  v57 = 0;
LABEL_155:
  if ( !v58 && v82 && hDevice != (HANDLE)-1LL && FileHandle != (HANDLE)-1LL )
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    BasepNotifyTrackingService(&hDevice, &v93, (__int64)FileHandle, (__int64)&NtPathName);
    RtlSetLastWin32Error(LastErrorValue);
  }
  if ( FileHandle != (HANDLE)-1LL )
    NtClose(FileHandle);
  if ( hDevice != (HANDLE)-1LL )
  {
    OutputBuffer = 0LL;
    NtFsControlFile(hDevice, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900EFu, 0LL, 0, &OutputBuffer, 8u);
    NtClose(hDevice);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v91);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v12 && v12 != DosPathNamea )
  {
    if ( !v57 )
    {
      if ( a5 )
      {
        v65 = CreateFileW(v12, 0x10000u, 0, 0LL, 3u, 0x200080u, 0LL);
        if ( v65 != (HANDLE)-1LL )
        {
          v98 = 0LL;
          v99 = 0LL;
          LODWORD(v98) = a5;
          NtFsControlFile(v65, 0LL, 0LL, 0LL, &IoStatusBlock, 0x900FCu, &v98, 0x18u, 0LL, 0);
          BaseMarkFileForDelete(v65);
          CloseHandle(v65);
        }
      }
      else if ( !(unsigned int)InternalDeleteFileW(v12, 0) && NtCurrentTeb()->LastErrorValue )
      {
        IsBrokeredCreateDirectoryWPresent(v63);
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  }
  return v68;
}
