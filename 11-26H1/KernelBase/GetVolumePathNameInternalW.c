/*
 * XREFs of GetVolumePathNameInternalW @ 0x18004DF90
 * Callers:
 *     GetVolumePathNameW @ 0x18004DD80 (GetVolumePathNameW.c)
 *     GetVolumePathNameInternalW @ 0x18004DF90 (GetVolumePathNameInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetVolumePathNameInternalW @ 0x18004DF90 (GetVolumePathNameInternalW.c)
 *     GetVolumeNameForRoot @ 0x18004F1B0 (GetVolumeNameForRoot.c)
 *     GetDriveTypeW @ 0x18004F970 (GetDriveTypeW.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004FF20 (BasepGetVolumeNameFromReparsePoint.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     memmove_0 @ 0x1801981E5 (memmove_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumePathNameInternalW(unsigned int a1, WCHAR *a2, _WORD *a3, unsigned int a4)
{
  int FullPathName_UEx; // eax
  unsigned int v7; // ebx
  SIZE_T v8; // rsi
  WCHAR *Heap; // rax
  WCHAR *v10; // r12
  int v11; // eax
  _WORD *v12; // rax
  _WORD *v13; // r15
  WCHAR v14; // si
  const WCHAR *Buffer; // rdi
  BOOL v16; // r14d
  int inited; // eax
  UINT DriveTypeW; // ebx
  int v19; // esi
  int v20; // eax
  __int64 v21; // rax
  bool v22; // zf
  USHORT Length; // cx
  unsigned int v24; // ebx
  unsigned int v25; // r10d
  __int64 v27; // rax
  WCHAR *v28; // r8
  WCHAR v29; // cx
  WCHAR v30; // ax
  WCHAR v31; // cx
  unsigned int VolumePathNameInternalW; // ebx
  unsigned int v33; // ebx
  SIZE_T v34; // r8
  UINT v35; // ebx
  _WORD *v36; // rax
  _WORD *v37; // rdi
  __int64 v38; // r9
  WCHAR v39; // cx
  WCHAR v40; // ax
  __int64 v41; // rdx
  RTL_PATH_TYPE InputPathType; // [rsp+30h] [rbp-59h] BYREF
  int v43; // [rsp+34h] [rbp-55h]
  unsigned int v44; // [rsp+38h] [rbp-51h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v46; // [rsp+50h] [rbp-39h]
  PWSTR FilePart; // [rsp+58h] [rbp-31h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING v49; // [rsp+70h] [rbp-19h] BYREF
  WCHAR v50; // [rsp+80h] [rbp-9h] BYREF
  int v51; // [rsp+82h] [rbp-7h]
  __int16 v52; // [rsp+86h] [rbp-3h]

  v46 = a1;
  FilePart = 0LL;
  v44 = a4;
  DestinationString = 0LL;
  v49 = 0LL;
  if ( a1 >= 0x40 )
  {
    RtlSetLastWin32Error(0xA1u);
    return 0LL;
  }
  if ( !a2 || !a3 || !a4 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  *a3 = 0;
  InputPathType = RtlPathTypeUnknown;
  FullPathName_UEx = RtlGetFullPathName_UEx(a2, 0, 0LL, 0LL, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError(FullPathName_UEx);
  v7 = (unsigned int)InputPathType >> 1;
  if ( !((unsigned int)InputPathType >> 1) )
    return 0LL;
  v8 = 2LL * (v7 + 10);
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v8);
  v10 = Heap;
  if ( !Heap )
  {
    RtlSetLastWin32Error(8u);
    return 0LL;
  }
  memset_0(Heap, 0, v8);
  InputPathType = RtlPathTypeUnknown;
  v11 = RtlGetFullPathName_UEx(a2, 2 * v7 + 20, v10, &FilePart, &InputPathType);
  if ( v11 < 0 )
    BaseSetLastNTError(v11);
  if ( !((unsigned int)InputPathType >> 1) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return 0LL;
  }
  RtlInitUnicodeString(&DestinationString, v10);
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    DestinationString.Length += 2;
    DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] = 92;
    DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1] = 0;
  }
  v12 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v13 = v12;
  if ( !v12 )
  {
    v28 = v10;
    goto LABEL_51;
  }
  memset_0(v12, 0, 0x4000uLL);
  FilePart = 0LL;
  v14 = 0;
  InputPathType = RtlPathTypeUnknown;
  while ( 1 )
  {
    Buffer = DestinationString.Buffer;
    v43 = 1;
    UnicodeString = 0LL;
    v16 = 1;
    inited = RtlInitUnicodeStringEx(&UnicodeString, DestinationString.Buffer);
    if ( inited < 0 )
    {
      BaseSetLastNTError(inited);
      goto LABEL_26;
    }
    if ( UnicodeString.Buffer[((unsigned __int64)UnicodeString.Length >> 1) - 1] != 92 )
    {
      BaseSetLastNTError(-1073741773);
      goto LABEL_26;
    }
    DriveTypeW = GetDriveTypeW(Buffer);
    v19 = _wcsicmp(Buffer, L"\\\\");
    v20 = _wcsicmp(Buffer, L"\\\\?\\UNC\\");
    if ( DriveTypeW == 4 && v19 && v20 )
    {
      if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(Buffer, v13, 0x2000u) )
        goto LABEL_42;
      RtlSetLastWin32Error(0x57u);
      v16 = v43;
      goto LABEL_113;
    }
    if ( UnicodeString.Length == 6 )
    {
      if ( UnicodeString.Buffer[1] != 58 )
        break;
      if ( (unsigned int)GetVolumeNameForRoot(Buffer, v13, 0x2000LL) )
        goto LABEL_32;
      goto LABEL_46;
    }
    if ( UnicodeString.Length != 14 )
      break;
    if ( *UnicodeString.Buffer != 92 )
      break;
    if ( UnicodeString.Buffer[1] != 92 )
      break;
    v29 = UnicodeString.Buffer[2];
    if ( v29 != 46 && v29 != 63 )
      break;
    if ( UnicodeString.Buffer[3] != 92 || UnicodeString.Buffer[5] != 58 )
      break;
    if ( (unsigned int)GetVolumeNameForRoot(Buffer + 4, v13, 0x2000LL) )
      goto LABEL_32;
LABEL_46:
    v16 = 0;
LABEL_113:
    *v13 = 0;
LABEL_24:
    v14 = InputPathType;
    if ( !v16 )
      v16 = NtCurrentTeb()->LastErrorValue == 5;
LABEL_26:
    if ( !*v13 )
      goto LABEL_27;
    v30 = *v10;
    if ( *v10 == 92 && v10[1] == 92 )
    {
      v39 = v10[2];
      if ( v39 != 63 && v39 != 46 )
        goto LABEL_27;
      if ( v10[3] != 92 || v10[5] != 58 )
        goto LABEL_27;
    }
    v31 = v10[1];
    if ( v31 != 58 )
    {
      if ( v30 == 92 && v31 == 92 )
      {
        v40 = v10[2];
        if ( (v40 == 63 || v40 == 46) && v10[3] == 92 && v10[5] == 58 )
        {
          v30 = v10[4];
          goto LABEL_79;
        }
      }
LABEL_67:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      if ( *v13 == 92 && v13[1] == 63 && v13[2] == 63 && v13[3] == 92 )
      {
        if ( v13[4] && v13[5] == 58 )
        {
          RtlInitUnicodeString(&DestinationString, v13);
          memmove_0(v13, v13 + 4, DestinationString.Length - 6LL);
        }
        else
        {
          v13[1] = 92;
        }
        VolumePathNameInternalW = GetVolumePathNameInternalW(v46 + 1, v13, a3, v44);
        goto LABEL_75;
      }
      RtlInitUnicodeString(&DestinationString, v13);
      RtlInitUnicodeString(&v49, L"\\\\?\\GLOBALROOT");
      v33 = DestinationString.Length + v49.Length;
      v34 = (unsigned __int16)(DestinationString.Length + v49.Length + 2);
      if ( (unsigned int)v34 < v33 || (unsigned __int16)v34 < (unsigned __int16)v33 )
      {
        RtlSetLastWin32Error(0x6Fu);
        return 0LL;
      }
      v36 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v34);
      v37 = v36;
      if ( v36 )
      {
        memcpy_0(v36, v49.Buffer, v49.Length);
        memcpy_0((char *)v37 + v49.Length, DestinationString.Buffer, DestinationString.Length);
        v38 = v44;
        v37[(unsigned __int64)(unsigned __int16)v33 >> 1] = 0;
        VolumePathNameInternalW = GetVolumePathNameInternalW(v46 + 1, v37, a3, v38);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
LABEL_75:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
        return VolumePathNameInternalW;
      }
      v28 = v13;
LABEL_51:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
      RtlSetLastWin32Error(8u);
      return 0LL;
    }
LABEL_79:
    v50 = v30;
    v51 = 6029370;
    v52 = 0;
    UnicodeString = 0LL;
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, &v50) )
      goto LABEL_67;
    v35 = GetDriveTypeW(UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    if ( v35 != 4 )
      goto LABEL_67;
LABEL_27:
    if ( !v16 && FilePart )
    {
      *FilePart = v14;
      RtlInitUnicodeString(&DestinationString, v10);
      goto LABEL_32;
    }
    if ( DestinationString.Length <= 2u )
      goto LABEL_32;
    v21 = (DestinationString.Length >> 1) - 2;
    if ( DestinationString.Length >> 1 == 2 )
      goto LABEL_32;
    while ( DestinationString.Buffer[v21] != 92 )
    {
      v22 = (_DWORD)v21 == 1;
      v21 = (unsigned int)(v21 - 1);
      if ( v22 )
        goto LABEL_32;
    }
    v27 = (unsigned int)(v21 + 1);
    if ( v16 )
    {
      FilePart = &DestinationString.Buffer[v27];
      v14 = *FilePart;
      InputPathType = *FilePart;
      *FilePart = 0;
    }
    else
    {
      DestinationString.Buffer[(unsigned int)v27] = 0;
    }
    RtlInitUnicodeString(&DestinationString, v10);
  }
  if ( (unsigned int)GetVolumeNameForRoot(Buffer, v13, 0x2000LL) )
    goto LABEL_32;
  if ( !(unsigned int)BasepGetVolumeNameFromReparsePoint(Buffer, v13, 0x2000u) )
  {
    v16 = v43;
    goto LABEL_24;
  }
  GetVolumeNameForRoot(v13, v13, 0x2000LL);
LABEL_42:
  v16 = v43;
LABEL_32:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  if ( v16 || FilePart )
  {
    Length = DestinationString.Length;
    v24 = 0;
    v25 = v44;
    if ( DestinationString.Length >= 2u )
    {
      v24 = DestinationString.Length >> 1;
      if ( v24 )
      {
        if ( v24 + 1 > v44 )
        {
          v41 = v24 - 1;
          if ( DestinationString.Buffer[v41] == 92 )
          {
            --v24;
            DestinationString.Buffer[v41] = 0;
            Length = DestinationString.Length - 2;
            DestinationString.Length -= 2;
          }
        }
      }
    }
    if ( 2 * (unsigned __int64)v25 >= (unsigned __int64)Length + 2 )
    {
      memcpy_0(a3, DestinationString.Buffer, Length);
      a3[v24] = 0;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      return 1LL;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    RtlSetLastWin32Error(0xCEu);
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  }
  return 0LL;
}
