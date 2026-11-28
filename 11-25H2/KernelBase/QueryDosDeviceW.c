/*
 * XREFs of QueryDosDeviceW @ 0x18001A050
 * Callers:
 *     GetInstalledMUILanguages @ 0x180094A08 (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsGlobalDeviceMap @ 0x180102540 (IsGlobalDeviceMap.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     wcscmp_0 @ 0x1801993FB (wcscmp_0.c)
 */

DWORD __stdcall QueryDosDeviceW(LPCWSTR lpDeviceName, LPWSTR lpTargetPath, DWORD ucchMax)
{
  WCHAR *v4; // r15
  unsigned __int16 *Heap; // r14
  NTSTATUS v7; // eax
  NTSTATUS v8; // esi
  DWORD v9; // edi
  DWORD v10; // ebx
  __int64 v11; // rdi
  unsigned __int16 *v12; // r13
  unsigned int v13; // edx
  DWORD v14; // ecx
  unsigned int v15; // ecx
  WCHAR *v16; // r15
  unsigned int v17; // eax
  unsigned __int16 v18; // r13
  NTSTATUS v19; // eax
  int v21; // [rsp+40h] [rbp-E8h]
  __int16 v22; // [rsp+44h] [rbp-E4h]
  int v23; // [rsp+48h] [rbp-E0h]
  DWORD BufferLength; // [rsp+4Ch] [rbp-DCh]
  SIZE_T Size; // [rsp+50h] [rbp-D8h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h]
  int v28; // [rsp+68h] [rbp-C0h]
  ULONG Context; // [rsp+6Ch] [rbp-BCh] BYREF
  unsigned __int16 *v30; // [rsp+70h] [rbp-B8h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-B0h] BYREF
  unsigned int v32; // [rsp+88h] [rbp-A0h]
  HANDLE SymbolicLinkHandle; // [rsp+90h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-90h] BYREF
  LPWSTR v35; // [rsp+C8h] [rbp-60h]
  _BYTE Source1[40]; // [rsp+D8h] [rbp-50h] BYREF

  v4 = lpTargetPath;
  DestinationString = 0LL;
  Heap = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = 0LL;
  SymbolicLinkHandle = 0LL;
  Context = 0;
  HIDWORD(Size) = 0;
  v35 = lpTargetPath;
  memset(Source1, 0, 32);
  RtlInitUnicodeString(&DestinationString, L"\\??");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  v8 = v7;
  v21 = v7;
  if ( v7 < 0 )
  {
    BaseSetLastNTError((unsigned int)v7);
    return 0;
  }
  v9 = 0;
  v23 = 0;
  P = 0LL;
  if ( lpDeviceName )
  {
    RtlInitUnicodeString(&DestinationString, lpDeviceName);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v8 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes);
    v21 = v8;
    if ( v8 < 0 )
      goto LABEL_57;
    DestinationString.Buffer = v4;
    DestinationString.Length = 0;
    if ( ucchMax > 0x7FFFFFFF )
      v10 = -1;
    else
      v10 = 2 * ucchMax;
    DestinationString.MaximumLength = -1;
    if ( v10 <= 0xFFFF )
      DestinationString.MaximumLength = v10;
    HIDWORD(Size) = 0;
    v8 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &DestinationString, (PULONG)&Size + 1);
    v21 = v8;
    NtClose(SymbolicLinkHandle);
    if ( v8 < 0 )
      goto LABEL_57;
    v11 = HIDWORD(Size) >> 1;
    if ( !(HIDWORD(Size) >> 1) || v4[(unsigned int)(v11 - 1)] )
    {
      if ( (unsigned int)v11 >= ucchMax )
        goto LABEL_14;
      v4[v11] = 0;
      v11 = (unsigned int)(v11 + 1);
    }
    if ( (unsigned int)v11 < ucchMax )
    {
      v4[v11] = 0;
      v9 = v11 + 1;
      v23 = v9;
      goto LABEL_57;
    }
LABEL_14:
    v9 = 0;
    v23 = 0;
    goto LABEL_15;
  }
  if ( *(_BYTE *)(BaseStaticServerData + 2508) == 1 )
  {
    v8 = IsGlobalDeviceMap(FileHandle);
    v21 = v8;
  }
  v28 = 0;
  if ( ucchMax > 0x7FFFFFFF )
  {
    BufferLength = -1;
    v17 = -1;
  }
  else
  {
    BufferLength = 2 * ucchMax;
    v17 = 2 * ucchMax;
  }
  v18 = 0;
  v22 = 0;
  while ( 1 )
  {
    Heap = 0LL;
    P = 0LL;
    if ( v18 >= 3u )
      goto LABEL_18;
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v17);
    P = Heap;
    if ( !Heap )
    {
      v8 = -1073741670;
      v21 = -1073741670;
      goto LABEL_51;
    }
    v19 = NtQueryDirectoryObject(FileHandle, Heap, BufferLength, 0, 1u, &Context, (PULONG)&Size + 1);
    v8 = v19;
    v21 = v19;
    if ( v19 < 0 )
    {
      if ( v19 == -2147483622 )
      {
        v8 = 0;
        v21 = 0;
        v4 = lpTargetPath;
        v9 = 0;
        goto LABEL_21;
      }
LABEL_51:
      v9 = 0;
      goto LABEL_57;
    }
    if ( v19 != 261 )
    {
      v12 = Heap;
      v30 = Heap;
      v4 = lpTargetPath;
      v9 = 0;
      while ( RtlCompareMemory(Source1, v12, 0x20uLL) != 32 )
      {
        if ( !wcscmp_0(*((const wchar_t **)v12 + 3), L"SymbolicLink") )
        {
          v13 = *v12;
          v14 = v13 >> 1;
          v32 = v13 >> 1;
          if ( v9 > ucchMax || v14 > ucchMax - v9 || ucchMax - v9 - v14 < 2 )
            goto LABEL_19;
          memcpy_0(v4, *((const void **)v12 + 1), v13);
          v15 = v32;
          v16 = &v4[v32];
          *v16 = 0;
          v4 = v16 + 1;
          v9 += v15 + 1;
          v23 = v9;
          ++v28;
        }
        v12 += 16;
        v30 = v12;
      }
      goto LABEL_18;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    Heap = 0LL;
    P = 0LL;
    if ( BufferLength == -1 )
      break;
    if ( -1 - BufferLength < BufferLength )
    {
      BufferLength = -1;
      v17 = -1;
    }
    else
    {
      v17 = 2 * BufferLength;
      BufferLength *= 2;
    }
    v18 = ++v22;
    v4 = lpTargetPath;
    v8 = v21;
    v9 = 0;
  }
  v4 = lpTargetPath;
  v8 = v21;
  v9 = 0;
LABEL_18:
  if ( v8 == 261 )
  {
LABEL_19:
    v8 = -1073741789;
    v21 = -1073741789;
    goto LABEL_57;
  }
LABEL_21:
  if ( (*(_BYTE *)(BaseStaticServerData + 2508) != 1 || v8 >= 0) && v8 >= 0 )
  {
    if ( !v9 )
    {
      if ( !ucchMax )
        goto LABEL_15;
      *v4++ = 0;
      v9 = 1;
      v23 = 1;
    }
    if ( v9 < ucchMax )
    {
      *v4 = 0;
      v23 = ++v9;
      goto LABEL_57;
    }
LABEL_15:
    v8 = -1073741789;
    v21 = -1073741789;
  }
LABEL_57:
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v8 = v21;
    v9 = v23;
  }
  if ( v8 < 0 )
  {
    v9 = 0;
    BaseSetLastNTError((unsigned int)v8);
  }
  return v9;
}
