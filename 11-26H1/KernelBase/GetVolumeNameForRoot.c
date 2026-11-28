/*
 * XREFs of GetVolumeNameForRoot @ 0x18004F1B0
 * Callers:
 *     GetVolumeNameForVolumeMountPointW @ 0x18004DDA0 (GetVolumeNameForVolumeMountPointW.c)
 *     GetVolumePathNameInternalW @ 0x18004DF90 (GetVolumePathNameInternalW.c)
 * Callees:
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeNameForRoot(const WCHAR *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  USHORT Length; // ax
  PWCH Buffer; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  int v9; // ebx
  BOOL v10; // ebx
  WCHAR *Heap; // rax
  _WORD *v12; // rax
  _WORD *v13; // rdi
  void *v14; // rcx
  unsigned int v15; // eax
  DWORD *v16; // rbx
  void *FileInternal; // rax
  BOOL i; // eax
  BOOL v19; // esi
  DWORD j; // edx
  __int16 v21; // r8
  __int64 v22; // rax
  __int16 v23; // cx
  DWORD v25; // esi
  PVOID v26; // rax
  ULONG v27; // eax
  ULONG v28; // ecx
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  DWORD BytesReturned; // [rsp+58h] [rbp-A8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v33[4]; // [rsp+90h] [rbp-70h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-60h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  USHORT OutBuffer; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE Src[526]; // [rsp+C2h] [rbp-3Eh] BYREF

  v3 = a3;
  FileHandle = 0LL;
  NtPathName = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  if ( !RtlDosPathNameToNtPathName_U(a1, &NtPathName, 0LL, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    return 0LL;
  }
  Length = NtPathName.Length;
  Buffer = NtPathName.Buffer;
  v7 = (unsigned __int64)NtPathName.Length >> 1;
  if ( NtPathName.Buffer[v7 - 1] == 92 )
  {
    NtPathName.Buffer[v7 - 1] = 0;
    Length = NtPathName.Length - 2;
    Buffer = NtPathName.Buffer;
    NtPathName.Length -= 2;
  }
  if ( Length >= 4u )
  {
    v8 = (unsigned __int64)Length >> 1;
    if ( Buffer[v8 - 1] == 58 )
      NtPathName.Buffer[((unsigned __int64)NtPathName.Length >> 1) - 2] = toupper(Buffer[v8 - 2]);
  }
  ObjectAttributes.ObjectName = &NtPathName;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x10u);
  if ( v9 < 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    v27 = RtlNtStatusToDosError(v9);
    RtlSetLastWin32Error(v27);
    return 0LL;
  }
  v10 = DeviceIoControl(FileHandle, 0x4D0008u, 0LL, 0, &OutBuffer, 0x208u, &BytesReturned, 0LL);
  NtClose(FileHandle);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
  if ( !v10 )
    return 0LL;
  NtPathName.Length = OutBuffer;
  NtPathName.MaximumLength = OutBuffer + 2;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned __int16)(OutBuffer + 2));
  NtPathName.Buffer = Heap;
  if ( !Heap )
  {
    RtlSetLastWin32Error(8u);
    return 0LL;
  }
  memcpy_0(Heap, Src, OutBuffer);
  NtPathName.Buffer[(unsigned __int64)NtPathName.Length >> 1] = 0;
  v12 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, NtPathName.Length + 24LL);
  v13 = v12;
  if ( v12 )
  {
    v14 = v12 + 12;
    *(_OWORD *)v12 = 0LL;
    *((_QWORD *)v12 + 2) = 0LL;
    *((_DWORD *)v12 + 4) = 24;
    v15 = NtPathName.Length;
    v13[10] = NtPathName.Length;
    memcpy_0(v14, NtPathName.Buffer, v15);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    v16 = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
    if ( v16 )
    {
      v33[0] = 32;
      *(_QWORD *)&v33[1] = 128LL;
      v33[3] = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
      FileInternal = (void *)CreateFileInternal(L"\\\\.\\MountPointManager", (__int64)v33, 1);
      if ( FileInternal == (void *)-1LL )
      {
        IsBrokeredCreateDirectoryWPresent();
        FileHandle = (HANDLE)-1LL;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
LABEL_52:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
        return 0LL;
      }
      else
      {
        FileHandle = FileInternal;
        for ( i = DeviceIoControl(FileInternal, 0x6D0008u, v13, NtPathName.Length + 24, v16, 0x20u, &BytesReturned, 0LL);
              ;
              i = DeviceIoControl(FileHandle, 0x6D0008u, v13, NtPathName.Length + 24, v26, v25, &BytesReturned, 0LL) )
        {
          v19 = i;
          if ( i || NtCurrentTeb()->LastErrorValue != 234 )
            break;
          v25 = *v16;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
          v26 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v25);
          v16 = (DWORD *)v26;
          if ( !v26 )
          {
            CloseHandle(FileHandle);
            RtlSetLastWin32Error(8u);
            goto LABEL_52;
          }
        }
        CloseHandle(FileHandle);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
        if ( v19 )
        {
          for ( j = 0; j < v16[1]; ++j )
          {
            v21 = v16[6 * j + 3];
            v22 = v16[6 * j + 2];
            if ( (v21 == 96 || v21 == 98 && *(_WORD *)((char *)v16 + v22 + 96) == 92)
              && *(_WORD *)((char *)v16 + v22) == 92 )
            {
              v23 = *(_WORD *)((char *)v16 + v22 + 2);
              if ( (v23 == 63 || v23 == 92)
                && *(_WORD *)((char *)v16 + v22 + 4) == 63
                && *(_WORD *)((char *)v16 + v22 + 6) == 92
                && *(_WORD *)((char *)v16 + v22 + 8) == 86
                && *(_WORD *)((char *)v16 + v22 + 10) == 111
                && *(_WORD *)((char *)v16 + v22 + 12) == 108
                && *(_WORD *)((char *)v16 + v22 + 14) == 117
                && *(_WORD *)((char *)v16 + v22 + 16) == 109
                && *(_WORD *)((char *)v16 + v22 + 18) == 101
                && *(_WORD *)((char *)v16 + v22 + 20) == 123
                && *(_WORD *)((char *)v16 + v22 + 38) == 45
                && *(_WORD *)((char *)v16 + v22 + 48) == 45
                && *(_WORD *)((char *)v16 + v22 + 58) == 45
                && *(_WORD *)((char *)v16 + v22 + 68) == 45
                && *(_WORD *)((char *)v16 + v22 + 94) == 125
                && v21 == 96
                && v23 == 63 )
              {
                if ( (unsigned __int64)(2 * v3) >= 0x64 )
                {
                  *(_OWORD *)a2 = *(_OWORD *)((char *)v16 + v22);
                  *(_OWORD *)(a2 + 16) = *(_OWORD *)((char *)v16 + v22 + 16);
                  *(_OWORD *)(a2 + 32) = *(_OWORD *)((char *)v16 + v22 + 32);
                  *(_OWORD *)(a2 + 48) = *(_OWORD *)((char *)v16 + v22 + 48);
                  *(_OWORD *)(a2 + 64) = *(_OWORD *)((char *)v16 + v22 + 64);
                  *(_OWORD *)(a2 + 80) = *(_OWORD *)((char *)v16 + v22 + 80);
                  *(_WORD *)(a2 + 2) = 92;
                  *(_DWORD *)(a2 + 96) = 92;
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
                  return 1LL;
                }
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
                v28 = 206;
                goto LABEL_49;
              }
            }
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
        v28 = 87;
LABEL_49:
        RtlSetLastWin32Error(v28);
        return 0LL;
      }
    }
    else
    {
      RtlSetLastWin32Error(8u);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      return 0LL;
    }
  }
  else
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
    RtlSetLastWin32Error(8u);
    return 0LL;
  }
}
