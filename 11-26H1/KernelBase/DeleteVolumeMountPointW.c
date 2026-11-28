/*
 * XREFs of DeleteVolumeMountPointW @ 0x1800FBAC0
 * Callers:
 *     InternalRemoveDirectoryW @ 0x180105A48 (InternalRemoveDirectoryW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     GetDriveTypeW @ 0x18004F970 (GetDriveTypeW.c)
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     NotifyMountMgr @ 0x1800FBF00 (NotifyMountMgr.c)
 *     DeleteVolumeNameForRoot @ 0x18012B360 (DeleteVolumeNameForRoot.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall DeleteVolumeMountPointW(LPCWSTR lpszVolumeMountPoint)
{
  NTSTATUS inited; // eax
  void *FileInternal; // rax
  __int64 v4; // rcx
  void *v5; // r14
  _WORD *lpOutBuffer; // rbx
  __int64 v7; // rdi
  __int16 v8; // ax
  BOOL v9; // r15d
  ULONG v11; // ecx
  NTSTATUS v12; // ecx
  LPCWSTR v13; // rcx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  __int128 v15; // [rsp+50h] [rbp-28h] BYREF
  __m128i si128; // [rsp+60h] [rbp-18h]
  DWORD BytesReturned; // [rsp+C0h] [rbp+48h] BYREF

  DestinationString = 0LL;
  if ( !lpszVolumeMountPoint )
    goto LABEL_36;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpszVolumeMountPoint);
  if ( inited < 0 )
  {
    v12 = inited;
    goto LABEL_40;
  }
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    v12 = -1073741773;
LABEL_40:
    BaseSetLastNTError(v12);
    return 0;
  }
  if ( GetDriveTypeW(lpszVolumeMountPoint) == 4 )
  {
LABEL_36:
    v11 = 87;
LABEL_37:
    RtlSetLastWin32Error(v11);
    return 0;
  }
  if ( DestinationString.Length == 6 )
  {
    if ( DestinationString.Buffer[1] == 58 )
    {
      v13 = lpszVolumeMountPoint;
      return DeleteVolumeNameForRoot(v13);
    }
  }
  else if ( DestinationString.Length == 14
         && *(_DWORD *)DestinationString.Buffer == 6029404
         && (DestinationString.Buffer[2] == 63 || DestinationString.Buffer[2] == 46)
         && DestinationString.Buffer[3] == 92
         && DestinationString.Buffer[5] == 58 )
  {
    v13 = lpszVolumeMountPoint + 4;
    return DeleteVolumeNameForRoot(v13);
  }
  HIDWORD(v15) = 0;
  LODWORD(v15) = 32;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  *(_QWORD *)((char *)&v15 + 4) = 128LL;
  FileInternal = (void *)CreateFileInternal(L"\\\\.\\MountPointManager", -1073741824, 3u, 3, (__int64)&v15, 1);
  if ( FileInternal == (void *)-1LL
    || (CloseHandle(FileInternal),
        *(_QWORD *)&v15 = 0x8000000020LL,
        si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000),
        *((_QWORD *)&v15 + 1) = 35651584LL,
        v5 = (void *)CreateFileInternal(lpszVolumeMountPoint, -1073741824, 7u, 3, (__int64)&v15, 1),
        v5 == (void *)-1LL) )
  {
    IsBrokeredCreateDirectoryWPresent(v4);
    return 0;
  }
  lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  if ( !lpOutBuffer )
  {
    CloseHandle(v5);
    v11 = 8;
    goto LABEL_37;
  }
  if ( !DeviceIoControl(v5, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL)
    || *(_DWORD *)lpOutBuffer != -1610612733 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
    CloseHandle(v5);
    return 0;
  }
  v7 = (unsigned __int16)lpOutBuffer[4];
  if ( lpOutBuffer[5] != 96 && (lpOutBuffer[5] != 98 || *(_WORD *)((char *)lpOutBuffer + v7 + 112) != 92)
    || *(_WORD *)((char *)lpOutBuffer + v7 + 16) != 92
    || (v8 = *(_WORD *)((char *)lpOutBuffer + v7 + 18), v8 != 92) && v8 != 63
    || *(_WORD *)((char *)lpOutBuffer + v7 + 20) != 63
    || *(_DWORD *)((char *)lpOutBuffer + v7 + 22) != 5636188
    || *(_WORD *)((char *)lpOutBuffer + v7 + 26) != 111
    || *(_WORD *)((char *)lpOutBuffer + v7 + 28) != 108
    || *(_WORD *)((char *)lpOutBuffer + v7 + 30) != 117
    || *(_WORD *)((char *)lpOutBuffer + v7 + 32) != 109
    || *(_WORD *)((char *)lpOutBuffer + v7 + 34) != 101
    || *(_WORD *)((char *)lpOutBuffer + v7 + 36) != 123
    || *(_WORD *)((char *)lpOutBuffer + v7 + 54) != 45
    || *(_WORD *)((char *)lpOutBuffer + v7 + 64) != 45
    || *(_WORD *)((char *)lpOutBuffer + v7 + 74) != 45
    || *(_WORD *)((char *)lpOutBuffer + v7 + 84) != 45
    || *(_WORD *)((char *)lpOutBuffer + v7 + 110) != 125
    || lpOutBuffer[5] != 98
    || v8 != 63 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
    CloseHandle(v5);
    goto LABEL_36;
  }
  lpOutBuffer[2] = 0;
  v9 = DeviceIoControl(v5, 0x900ACu, lpOutBuffer, 8u, 0LL, 0, &BytesReturned, 0LL);
  CloseHandle(v5);
  if ( v9 )
  {
    *(_WORD *)((char *)lpOutBuffer + v7 + 18) = 92;
    *(_WORD *)((char *)lpOutBuffer + v7 + 114) = 0;
    NotifyMountMgr(lpszVolumeMountPoint, (char *)lpOutBuffer + v7 + 16, 0LL);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  return v9;
}
