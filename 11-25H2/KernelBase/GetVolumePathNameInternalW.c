/*
 * XREFs of GetVolumePathNameInternalW @ 0x18001EEF0
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18001EEF0 (GetVolumePathNameInternalW.c)
 *     GetVolumePathNameW @ 0x1800FF0D0 (GetVolumePathNameW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetVolumeNameForRoot @ 0x18001D010 (GetVolumeNameForRoot.c)
 *     GetDriveTypeW @ 0x18001D7A0 (GetDriveTypeW.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18001DD30 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumePathNameInternalW @ 0x18001EEF0 (GetVolumePathNameInternalW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumePathNameInternalW(unsigned int a1, WCHAR *a2, _WORD *a3, unsigned int a4)
{
  unsigned int v6; // r13d
  int FullPathName_UEx; // eax
  unsigned int v8; // ebx
  WCHAR *Heap; // rax
  WCHAR *v10; // r15
  int v11; // eax
  USHORT Length; // cx
  WCHAR *v13; // rax
  WCHAR *v14; // r14
  PWCH Buffer; // rdi
  RTL_PATH_TYPE v16; // esi
  int inited; // eax
  UINT DriveTypeW; // ebx
  int v19; // esi
  int v20; // eax
  int v21; // eax
  WCHAR *v22; // rdx
  USHORT v23; // dx
  unsigned int v24; // r9d
  __int64 v26; // rax
  WCHAR *v27; // r8
  ULONG v28; // ecx
  WCHAR v29; // cx
  WCHAR v30; // ax
  WCHAR v31; // cx
  unsigned int VolumePathNameInternalW; // ebx
  unsigned int v33; // ebx
  SIZE_T v34; // r8
  _WORD *v35; // rax
  _WORD *v36; // rdi
  __int64 v37; // r9
  __int64 v38; // rcx
  UINT v39; // ebx
  WCHAR v40; // cx
  WCHAR v41; // ax
  __int64 v42; // r8
  RTL_PATH_TYPE InputPathType; // [rsp+30h] [rbp-59h] BYREF
  WCHAR v44; // [rsp+34h] [rbp-55h]
  unsigned int v45; // [rsp+38h] [rbp-51h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v47; // [rsp+50h] [rbp-39h]
  PWSTR FilePart; // [rsp+58h] [rbp-31h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-29h] BYREF
  _UNICODE_STRING v50; // [rsp+70h] [rbp-19h] BYREF
  WCHAR v51; // [rsp+80h] [rbp-9h] BYREF
  int v52; // [rsp+82h] [rbp-7h]
  __int16 v53; // [rsp+86h] [rbp-3h]

  v47 = a1;
  FilePart = 0LL;
  v45 = a4;
  v6 = 0;
  DestinationString = 0LL;
  v50 = 0LL;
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
  if ( !((unsigned int)InputPathType >> 1) )
    return 0LL;
  v8 = ((unsigned int)InputPathType >> 1) + 10;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 2LL * v8);
  v10 = Heap;
  if ( !Heap )
    goto LABEL_49;
  memset_0(Heap, 0, 2LL * v8);
  InputPathType = RtlPathTypeUnknown;
  v11 = RtlGetFullPathName_UEx(a2, 2 * v8, v10, &FilePart, &InputPathType);
  if ( v11 < 0 )
    BaseSetLastNTError(v11);
  if ( (InputPathType & 0xFFFFFFFE) == 0 )
    goto LABEL_45;
  RtlInitUnicodeString(&DestinationString, v10);
  Length = DestinationString.Length;
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    DestinationString.Length += 2;
    DestinationString.Buffer[((unsigned __int64)(unsigned __int16)(Length + 2) >> 1) - 1] = 92;
    DestinationString.Buffer[(unsigned __int64)DestinationString.Length >> 1] = 0;
  }
  v13 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  v14 = v13;
  if ( !v13 )
  {
    v27 = v10;
    goto LABEL_48;
  }
  memset_0(v13, 0, 0x4000uLL);
  FilePart = 0LL;
  v44 = 0;
  while ( 1 )
  {
    Buffer = DestinationString.Buffer;
    InputPathType = RtlPathTypeUncAbsolute;
    UnicodeString = 0LL;
    v16 = RtlPathTypeUncAbsolute;
    inited = RtlInitUnicodeStringEx(&UnicodeString, DestinationString.Buffer);
    if ( inited < 0 )
    {
      BaseSetLastNTError(inited);
      goto LABEL_25;
    }
    if ( UnicodeString.Buffer[((unsigned __int64)UnicodeString.Length >> 1) - 1] != 92 )
    {
      BaseSetLastNTError(-1073741773);
      goto LABEL_25;
    }
    DriveTypeW = GetDriveTypeW(Buffer);
    v19 = _wcsicmp(Buffer, L"\\\\");
    v20 = _wcsicmp(Buffer, L"\\\\?\\UNC\\");
    if ( DriveTypeW == 4 && v19 && v20 )
    {
      if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(Buffer, v14, 0x2000u, &InputPathType) )
        goto LABEL_32;
      RtlSetLastWin32Error(0x57u);
      v16 = InputPathType;
      goto LABEL_111;
    }
    if ( UnicodeString.Length == 6 )
    {
      if ( UnicodeString.Buffer[1] != 58 )
        break;
      if ( (unsigned int)GetVolumeNameForRoot(Buffer, (__int64)v14, 0x2000u) )
        goto LABEL_32;
      goto LABEL_64;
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
    if ( (unsigned int)GetVolumeNameForRoot(Buffer + 4, (__int64)v14, 0x2000u) )
      goto LABEL_32;
LABEL_64:
    v16 = RtlPathTypeUnknown;
    InputPathType = RtlPathTypeUnknown;
LABEL_111:
    *v14 = 0;
LABEL_24:
    if ( v16 == RtlPathTypeUnknown )
    {
      v16 = InputPathType;
      if ( NtCurrentTeb()->LastErrorValue == 5 )
        v16 = RtlPathTypeUncAbsolute;
      InputPathType = v16;
    }
LABEL_25:
    if ( !*v14 )
      goto LABEL_26;
    v30 = *v10;
    if ( *(_DWORD *)v10 == 6029404 )
    {
      v40 = v10[2];
      if ( v40 != 46 && v40 != 63 )
        goto LABEL_26;
      if ( v10[3] != 92 || v10[5] != 58 )
        goto LABEL_26;
    }
    v31 = v10[1];
    if ( v31 != 58 )
    {
      if ( v30 == 92 && v31 == 92 )
      {
        v41 = v10[2];
        if ( (v41 == 46 || v41 == 63) && v10[3] == 92 && v10[5] == 58 )
        {
          v30 = v10[4];
          goto LABEL_91;
        }
      }
LABEL_71:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      if ( *v14 == 92 && v14[1] == 63 && v14[2] == 63 && v14[3] == 92 )
      {
        if ( v14[4] && v14[5] == 58 )
        {
          RtlInitUnicodeString(&DestinationString, v14);
          memmove_0(v14, v14 + 4, DestinationString.Length - 6LL);
        }
        else
        {
          v14[1] = 92;
        }
        VolumePathNameInternalW = GetVolumePathNameInternalW(v47 + 1, v14, a3, v45);
        goto LABEL_79;
      }
      RtlInitUnicodeString(&DestinationString, v14);
      RtlInitUnicodeString(&v50, L"\\\\?\\GLOBALROOT");
      v33 = DestinationString.Length + v50.Length;
      v34 = (unsigned __int16)(DestinationString.Length + v50.Length + 2);
      if ( (unsigned int)v34 < v33 || (unsigned __int16)v34 < (unsigned __int16)v33 )
      {
        RtlSetLastWin32Error(0x6Fu);
        return 0LL;
      }
      v35 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v34);
      v36 = v35;
      if ( v35 )
      {
        memcpy_0(v35, v50.Buffer, v50.Length);
        memcpy_0((char *)v36 + v50.Length, DestinationString.Buffer, DestinationString.Length);
        v37 = v45;
        v38 = v47 + 1;
        v36[(unsigned __int64)(unsigned __int16)v33 >> 1] = 0;
        VolumePathNameInternalW = GetVolumePathNameInternalW(v38, v36, a3, v37);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
LABEL_79:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
        return VolumePathNameInternalW;
      }
      v27 = v14;
LABEL_48:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
LABEL_49:
      v28 = 8;
      goto LABEL_50;
    }
LABEL_91:
    v51 = v30;
    v52 = 6029370;
    v53 = 0;
    UnicodeString = 0LL;
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, &v51) )
      goto LABEL_71;
    v39 = GetDriveTypeW(UnicodeString.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    if ( v39 != 4 )
      goto LABEL_71;
LABEL_26:
    if ( v16 == RtlPathTypeUnknown && FilePart )
    {
      *FilePart = v44;
      RtlInitUnicodeString(&DestinationString, v10);
      goto LABEL_32;
    }
    if ( DestinationString.Length <= 2u )
      goto LABEL_32;
    v21 = (DestinationString.Length >> 1) - 2;
    if ( DestinationString.Length >> 1 == 2 )
      goto LABEL_32;
    v22 = &DestinationString.Buffer[v21];
    while ( *v22 != 92 )
    {
      --v22;
      if ( !--v21 )
        goto LABEL_32;
    }
    v26 = (unsigned int)(v21 + 1);
    if ( v16 )
    {
      FilePart = &DestinationString.Buffer[v26];
      v44 = *FilePart;
      *FilePart = 0;
    }
    else
    {
      DestinationString.Buffer[v26] = 0;
    }
    RtlInitUnicodeString(&DestinationString, v10);
  }
  if ( (unsigned int)GetVolumeNameForRoot(Buffer, (__int64)v14, 0x2000u) )
    goto LABEL_32;
  if ( !(unsigned int)BasepGetVolumeNameFromReparsePoint(Buffer, v14, 0x2000u, &InputPathType) )
  {
    v16 = InputPathType;
    goto LABEL_24;
  }
  GetVolumeNameForRoot(v14, (__int64)v14, 0x2000u);
LABEL_32:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( InputPathType == RtlPathTypeUnknown && !FilePart )
  {
LABEL_45:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return 0LL;
  }
  v23 = DestinationString.Length;
  v24 = v45;
  if ( DestinationString.Length >= 2u )
  {
    v6 = DestinationString.Length >> 1;
    if ( v6 )
    {
      if ( v6 + 1 > v45 )
      {
        v42 = v6 - 1;
        if ( DestinationString.Buffer[v42] == 92 )
        {
          DestinationString.Buffer[v42] = 0;
          --v6;
          v23 = DestinationString.Length - 2;
          DestinationString.Length -= 2;
        }
      }
    }
  }
  if ( 2 * (unsigned __int64)v24 >= (unsigned __int64)v23 + 2 )
  {
    memcpy_0(a3, DestinationString.Buffer, v23);
    a3[v6] = 0;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return 1LL;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v28 = 206;
LABEL_50:
  RtlSetLastWin32Error(v28);
  return 0LL;
}
