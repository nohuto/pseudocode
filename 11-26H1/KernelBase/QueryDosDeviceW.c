/*
 * XREFs of QueryDosDeviceW @ 0x1800BB9F0
 * Callers:
 *     GetInstalledMUILanguages @ 0x18008BBB0 (GetInstalledMUILanguages.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     IsGlobalDeviceMap @ 0x1800BC2EC (IsGlobalDeviceMap.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     wcscmp_0 @ 0x180198209 (wcscmp_0.c)
 */

DWORD __stdcall QueryDosDeviceW(LPCWSTR lpDeviceName, LPWSTR lpTargetPath, DWORD ucchMax)
{
  unsigned __int16 *Heap; // r14
  int v7; // eax
  int v8; // esi
  DWORD v9; // edi
  __int64 v10; // rdi
  unsigned __int16 *v11; // rbx
  size_t v12; // r8
  int v13; // edx
  WCHAR *v14; // rcx
  DWORD v15; // ebx
  int i; // eax
  NTSTATUS v17; // eax
  ULONG Size; // [rsp+48h] [rbp-E0h]
  ULONG DataWritten; // [rsp+50h] [rbp-D8h] BYREF
  HANDLE FileHandle; // [rsp+58h] [rbp-D0h] BYREF
  int v22; // [rsp+60h] [rbp-C8h]
  ULONG Context; // [rsp+64h] [rbp-C4h] BYREF
  unsigned __int16 *v24; // [rsp+68h] [rbp-C0h]
  unsigned __int16 *v25; // [rsp+70h] [rbp-B8h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-B0h] BYREF
  HANDLE SymbolicLinkHandle; // [rsp+90h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-90h] BYREF
  size_t v29; // [rsp+C8h] [rbp-60h]
  LPWSTR v30; // [rsp+D0h] [rbp-58h]
  __int128 Source1; // [rsp+E0h] [rbp-48h] BYREF
  __int128 v32; // [rsp+F0h] [rbp-38h]
  int v33; // [rsp+148h] [rbp+20h]

  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, 44);
  Heap = 0LL;
  FileHandle = 0LL;
  SymbolicLinkHandle = 0LL;
  Context = 0;
  DataWritten = 0;
  Source1 = 0LL;
  v32 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\??");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  v8 = v7;
  if ( v7 < 0 )
  {
    BaseSetLastNTError(v7);
    return 0;
  }
  v30 = lpTargetPath;
  v9 = 0;
  v25 = 0LL;
  if ( !lpDeviceName )
  {
    if ( *(_BYTE *)(BaseStaticServerData + 2508) == 1 )
      v8 = IsGlobalDeviceMap(FileHandle);
    v22 = 0;
    Source1 = 0LL;
    v32 = 0LL;
    if ( ucchMax > 0x7FFFFFFF )
    {
      Size = -1;
      v15 = -1;
    }
    else
    {
      Size = 2 * ucchMax;
      v15 = 2 * ucchMax;
    }
    for ( i = 0; ; LOWORD(i) = v33 + 1 )
    {
      v33 = i;
      if ( (unsigned __int16)i >= 3u )
        goto LABEL_24;
      Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v15);
      v25 = Heap;
      if ( !Heap )
      {
        v8 = -1073741670;
        goto LABEL_52;
      }
      v17 = NtQueryDirectoryObject(FileHandle, Heap, Size, 0, 1u, &Context, &DataWritten);
      v8 = v17;
      if ( v17 < 0 )
        break;
      if ( v17 != 261 )
      {
        v11 = Heap;
        v24 = Heap;
        while ( RtlCompareMemory(&Source1, v11, 0x20uLL) != 32 )
        {
          if ( !wcscmp_0(*((const wchar_t **)v11 + 3), L"SymbolicLink") )
          {
            if ( v9 > ucchMax )
              goto LABEL_14;
            v12 = *v11;
            v29 = v12 >> 1;
            if ( (unsigned int)(v12 >> 1) > ucchMax - v9 || ucchMax - v9 - (unsigned int)(v12 >> 1) < 2 )
              goto LABEL_14;
            memcpy_0(lpTargetPath, *((const void **)v11 + 1), v12);
            v13 = v29;
            v14 = &lpTargetPath[(unsigned int)v29];
            *v14 = 0;
            lpTargetPath = v14 + 1;
            v9 += v13 + 1;
            ++v22;
          }
          v11 += 16;
          v24 = v11;
        }
LABEL_24:
        if ( v8 == 261 )
          goto LABEL_14;
        goto LABEL_25;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      Heap = 0LL;
      v25 = 0LL;
      if ( v15 == -1 )
        goto LABEL_24;
      if ( ~v15 < v15 )
      {
        Size = -1;
        v15 = -1;
      }
      else
      {
        Size = 2 * v15;
        v15 *= 2;
      }
      HIWORD(i) = HIWORD(v33);
    }
    if ( v17 != -2147483622 )
      goto LABEL_52;
    v8 = 0;
LABEL_25:
    if ( *(_BYTE *)(BaseStaticServerData + 2508) == 1 && v8 < 0 || v8 < 0 )
      goto LABEL_52;
    if ( !v9 )
    {
      if ( !ucchMax )
        goto LABEL_14;
      *lpTargetPath++ = 0;
      v9 = 1;
    }
    if ( v9 < ucchMax )
    {
      *lpTargetPath = 0;
      ++v9;
      goto LABEL_52;
    }
    goto LABEL_14;
  }
  RtlInitUnicodeString(&DestinationString, lpDeviceName);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = FileHandle;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes);
  if ( v8 < 0 )
    goto LABEL_52;
  DestinationString.Buffer = lpTargetPath;
  DestinationString.Length = 0;
  if ( ucchMax > 0x7FFFFFFF || 2 * ucchMax > 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = 2 * ucchMax;
  DataWritten = 0;
  v8 = NtQuerySymbolicLinkObject(SymbolicLinkHandle, &DestinationString, &DataWritten);
  NtClose(SymbolicLinkHandle);
  if ( v8 < 0 )
    goto LABEL_52;
  v10 = DataWritten >> 1;
  if ( !(DataWritten >> 1) || lpTargetPath[(unsigned int)(v10 - 1)] )
  {
    if ( (unsigned int)v10 >= ucchMax )
      goto LABEL_13;
    lpTargetPath[v10] = 0;
    v10 = (unsigned int)(v10 + 1);
  }
  if ( (unsigned int)v10 >= ucchMax )
  {
LABEL_13:
    v9 = 0;
LABEL_14:
    v8 = -1073741789;
    goto LABEL_52;
  }
  lpTargetPath[v10] = 0;
  v9 = v10 + 1;
LABEL_52:
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v8 < 0 )
  {
    v9 = 0;
    BaseSetLastNTError(v8);
  }
  return v9;
}
