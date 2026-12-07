/*
 * XREFs of BiCreatePartitionDevice
 * Callers:
 *     BiConvertNtDeviceToBootEnvironment
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     BiConvertNtDeviceToBootEnvironment
 *     BiCreateFileDeviceElement
 *     BiCreateVhdRamdiskBootDevice
 *     BiGetDriveLayoutInformation
 *     BiGetPartitionInformation
 *     BiGetPartitionVhdFilePath
 *     BiGetPhysicalDriveName
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     RtlInitUnicodeString
 *     wcschr
 *     ZwClose
 *     ZwOpenFile
 */

__int64 __fastcall BiCreatePartitionDevice(PCWSTR SourceString, char a2, _QWORD *a3, _DWORD *a4)
{
  const WCHAR *v5; // rbx
  PVOID v6; // r13
  WCHAR *v7; // rdi
  int v8; // r15d
  PVOID v9; // r12
  int PhysicalDriveName; // eax
  int DriveLayoutInformation; // ebx
  char *v12; // rsi
  ULONG *PartitionVhdFilePath; // rax
  wchar_t *v14; // rax
  wchar_t *v15; // rbx
  ULONG *v16; // rax
  int v17; // eax
  WCHAR *v18; // r14
  __int128 v19; // xmm0
  __int128 v20; // xmm6
  unsigned int v21; // r15d
  SIZE_T v22; // rdx
  _OWORD *Pool2; // rax
  _OWORD *v24; // rdi
  size_t v25; // r8
  __int128 v26; // xmm1
  int v27; // eax
  __int128 v28; // xmm0
  _DWORD *v29; // rcx
  char v31; // [rsp+38h] [rbp-D0h]
  PVOID v32; // [rsp+40h] [rbp-C8h] BYREF
  size_t Size; // [rsp+48h] [rbp-C0h] BYREF
  void *Src; // [rsp+50h] [rbp-B8h] BYREF
  PVOID v35; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-A0h] BYREF
  PCWSTR SourceStringa; // [rsp+70h] [rbp-98h]
  _QWORD *v39; // [rsp+78h] [rbp-90h]
  _DWORD *v40; // [rsp+80h] [rbp-88h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v44[9]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v45; // [rsp+188h] [rbp+80h] BYREF
  __int128 v46; // [rsp+198h] [rbp+90h]
  __m256i v47; // [rsp+1A8h] [rbp+A0h]
  __int64 v48; // [rsp+1C8h] [rbp+C0h]

  v39 = a3;
  SourceStringa = SourceString;
  v5 = SourceString;
  DWORD1(v44[0]) = 0;
  v40 = a4;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  memset_0(v44, 0, 0x8CuLL);
  v32 = 0LL;
  FileHandle = 0LL;
  DestinationString = 0LL;
  Src = 0LL;
  v6 = 0LL;
  P = 0LL;
  v7 = 0LL;
  v8 = 0;
  Size = 0LL;
  v9 = 0LL;
  v35 = 0LL;
  v31 = 0;
  memset_0(&v45, 0, 0x48uLL);
  if ( (int)BiGetDriveLayoutInformation(v5, &v32) < 0 )
  {
    PhysicalDriveName = BiGetPhysicalDriveName(v5, (wchar_t **)&v35);
    v9 = v35;
    DriveLayoutInformation = PhysicalDriveName;
    if ( PhysicalDriveName < 0 )
    {
      goto LABEL_11;
    }
    DriveLayoutInformation = BiGetDriveLayoutInformation((PCWSTR)v35, &v32);
    if ( DriveLayoutInformation < 0 )
    {
      goto LABEL_11;
    }
    v5 = SourceStringa;
  }
  v12 = (char *)v32;
  if ( (a2 & 0x40) == 0 )
  {
    PartitionVhdFilePath = BiGetPartitionVhdFilePath(v5);
    v7 = (WCHAR *)PartitionVhdFilePath;
    if ( PartitionVhdFilePath )
    {
      if ( !wcsnicmp((const wchar_t *)PartitionVhdFilePath, L"\\Device\\HarddiskVolume", 0x16uLL) )
      {
        v14 = wcschr(v7 + 22, 0x5Cu);
        v15 = v14;
        if ( v14 )
        {
          *v14 = 0;
          v16 = BiGetPartitionVhdFilePath(v7);
          *v15 = 92;
          if ( v16 )
          {
            ExFreePoolWithTag(v16, 'KDCB');
            DriveLayoutInformation = -1073741637;
LABEL_11:
            v12 = (char *)v32;
            goto LABEL_45;
          }
        }
      }
      if ( wcsnicmp(v7, L"\\Device\\Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}", 0x35uLL) )
      {
        v17 = BiCreateFileDeviceElement(v7, &P, (unsigned int *)&Size);
        v6 = P;
        DriveLayoutInformation = v17;
        if ( v17 < 0 )
        {
          goto LABEL_43;
        }
        DriveLayoutInformation = BiConvertNtDeviceToBootEnvironment(P, (unsigned int)Size, 0LL, &Src);
        if ( DriveLayoutInformation < 0 )
        {
          goto LABEL_43;
        }
      }
      else
      {
        DriveLayoutInformation = BiCreateVhdRamdiskBootDevice((__int64)v7, &Src);
        if ( DriveLayoutInformation < 0 )
        {
          goto LABEL_45;
        }
        v31 = 1;
      }
      v47.m256i_i32[0] = 6;
      v8 = *((_DWORD *)Src + 2);
      HIDWORD(Size) = v8;
    }
  }
  v18 = v7;
  if ( *(_DWORD *)v12 )
  {
    if ( *(_DWORD *)v12 != 1 )
    {
LABEL_42:
      DriveLayoutInformation = -1073741811;
      goto LABEL_43;
    }
    v19 = *(_OWORD *)(v12 + 8);
    v47.m256i_i32[1] = 0;
    *(_OWORD *)&v47.m256i_u64[1] = v19;
  }
  else
  {
    v47.m256i_i32[2] = *((_DWORD *)v12 + 2);
    v47.m256i_i32[1] = 1;
  }
  RtlInitUnicodeString(&DestinationString, SourceStringa);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  DriveLayoutInformation = ZwOpenFile(
                             &FileHandle,
                             0x80100000,
                             &ObjectAttributes,
                             &IoStatusBlock,
                             FILE_SHARE_READ|FILE_SHARE_WRITE,
                             FILE_SYNCHRONOUS_IO_NONALERT);
  if ( DriveLayoutInformation >= 0 )
  {
    DriveLayoutInformation = BiGetPartitionInformation(FileHandle, *(_DWORD *)v12, v44);
    if ( DriveLayoutInformation >= 0 )
    {
      if ( !LODWORD(v44[0]) )
      {
        *(_QWORD *)&v46 = *((_QWORD *)&v44[0] + 1);
        v20 = v46;
LABEL_28:
        v21 = v8 + 56;
        v22 = 72LL;
        if ( v21 > 0x48 )
        {
          v22 = v21;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v22, 'KDCB');
        v24 = Pool2;
        if ( Pool2 )
        {
          v25 = 72LL;
          if ( v21 > 0x48 )
          {
            v25 = v21;
          }
          memset_0(Pool2, 0, v25);
          v26 = *(_OWORD *)&v47.m256i_u64[2];
          v27 = 72;
          LODWORD(v45) = 6;
          if ( v21 > 0x48 )
          {
            v27 = v21;
          }
          DWORD2(v45) = v27;
          *v24 = v45;
          v28 = *(_OWORD *)v47.m256i_i8;
          v24[1] = v20;
          v24[2] = v28;
          *(_QWORD *)&v28 = v48;
          v24[3] = v26;
          *((_QWORD *)v24 + 8) = v28;
          if ( v18 )
          {
            memmove((char *)v24 + 56, Src, HIDWORD(Size));
          }
          if ( v31 )
          {
            *((_DWORD *)v24 + 1) |= 8u;
          }
          v29 = v40;
          *v39 = v24;
          *v29 = *((_DWORD *)v12 + 1);
        }
        else
        {
          DriveLayoutInformation = -1073741670;
        }
        v7 = v18;
        goto LABEL_43;
      }
      if ( LODWORD(v44[0]) == 1 )
      {
        v20 = v44[3];
        goto LABEL_28;
      }
      goto LABEL_42;
    }
  }
LABEL_43:
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KDCB');
  }
LABEL_45:
  if ( Src )
  {
    ExFreePoolWithTag(Src, 'KDCB');
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'KDCB');
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'KDCB');
  }
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'KDCB');
  }
  return (unsigned int)DriveLayoutInformation;
}
