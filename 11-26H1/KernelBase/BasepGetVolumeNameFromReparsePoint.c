/*
 * XREFs of BasepGetVolumeNameFromReparsePoint @ 0x18004FF20
 * Callers:
 *     GetVolumeNameForVolumeMountPointW @ 0x18004DDA0 (GetVolumeNameForVolumeMountPointW.c)
 *     GetVolumePathNameInternalW @ 0x18004DF90 (GetVolumePathNameInternalW.c)
 *     GetDriveTypeW @ 0x18004F970 (GetDriveTypeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CreateFileInternal @ 0x1800504AC (CreateFileInternal.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     GetFinalPathNameByHandleW @ 0x1800C3740 (GetFinalPathNameByHandleW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BasepGetVolumeNameFromReparsePoint(LPCWSTR lpFileName, _WORD *a2, DWORD cchFilePath, _DWORD *a4)
{
  __int64 v4; // rbp
  HANDLE FileInternal; // rbx
  unsigned __int16 *lpOutBuffer; // r14
  int v10; // eax
  unsigned int v11; // edi
  void (*v12)(void); // rax
  int v13; // eax
  size_t v15; // r8
  __int16 v16; // dx
  unsigned __int16 v17; // ax
  __int16 v18; // cx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx
  HANDLE FileW; // rax
  DWORD FinalPathNameByHandleW; // eax
  PRTL_USER_PROCESS_PARAMETERS v22; // rcx
  PRTL_USER_PROCESS_PARAMETERS v23; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-88h] BYREF
  __int64 v25[2]; // [rsp+48h] [rbp-80h] BYREF
  __m128i si128; // [rsp+58h] [rbp-70h]
  _BYTE OutBuffer[32]; // [rsp+68h] [rbp-60h] BYREF

  v4 = cchFilePath;
  memset(OutBuffer, 0, 28);
  if ( a2 && cchFilePath )
    *a2 = 0;
  v25[0] = 0x8000000020LL;
  v25[1] = 35651584LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  FileInternal = (HANDLE)CreateFileInternal(lpFileName, (__int64)v25, 1);
  if ( FileInternal != (HANDLE)-1LL )
  {
    if ( a4 )
      *a4 = 1;
    if ( !DeviceIoControl(FileInternal, 0x900A8u, 0LL, 0, OutBuffer, 0x1Cu, &BytesReturned, 0LL)
      && NtCurrentTeb()->LastErrorValue != 234 )
    {
      v11 = 0;
      goto LABEL_17;
    }
    RtlSetLastWin32Error(0);
    lpOutBuffer = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
    if ( !lpOutBuffer )
    {
      RtlSetLastWin32Error(8u);
      v11 = 0;
      goto LABEL_17;
    }
    if ( !DeviceIoControl(FileInternal, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
      goto LABEL_15;
    v10 = *(_DWORD *)lpOutBuffer;
    if ( *(_DWORD *)lpOutBuffer == -1610612733 )
    {
      v15 = lpOutBuffer[5];
      if ( 2 * v4 < v15 + 2
        || !(_WORD)v15
        || (memcpy_0(a2, (char *)lpOutBuffer + lpOutBuffer[4] + 16, v15), (unsigned int)v4 < 2) )
      {
        RtlSetLastWin32Error(0xCEu);
        goto LABEL_15;
      }
      v16 = a2[1];
      a2[1] = 92;
      a2[(unsigned __int64)lpOutBuffer[5] >> 1] = 0;
      v17 = lpOutBuffer[5];
      if ( (v17 == 96 || v17 == 98 && a2[48] == 92) && *a2 == 92 )
      {
        v18 = a2[1];
        if ( (v18 == 92 || v18 == 63)
          && v17 == 98
          && a2[2] == 63
          && a2[3] == 92
          && a2[4] == 86
          && a2[5] == 111
          && a2[6] == 108
          && a2[7] == 117
          && a2[8] == 109
          && a2[9] == 101
          && a2[10] == 123
          && a2[19] == 45
          && a2[24] == 45
          && a2[29] == 45
          && a2[34] == 45
          && a2[47] == 125 )
        {
          v11 = 1;
          if ( v18 == 92 )
          {
LABEL_16:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
            if ( FileInternal == (HANDLE)-1LL )
              return v11;
LABEL_17:
            switch ( (_DWORD)FileInternal )
            {
              case 0xFFFFFFF4:
                ProcessParameters = NtCurrentPeb()->ProcessParameters;
                FileInternal = ProcessParameters->StandardError;
                ProcessParameters->StandardError = 0LL;
                break;
              case 0xFFFFFFF5:
                v23 = NtCurrentPeb()->ProcessParameters;
                FileInternal = v23->StandardOutput;
                v23->StandardOutput = 0LL;
                break;
              case 0xFFFFFFF6:
                v22 = NtCurrentPeb()->ProcessParameters;
                FileInternal = v22->StandardInput;
                v22->StandardInput = 0LL;
                break;
            }
            v12 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 4LL);
            if ( v12 )
              v12();
            v13 = NtClose(FileInternal);
            if ( v13 < 0 )
              BaseSetLastNTError(v13);
            return v11;
          }
        }
      }
      a2[1] = v16;
    }
    else
    {
      if ( v10 != -1610612724 && v10 != -1610612711 )
      {
        BaseSetLastNTError(-1073741773);
LABEL_15:
        v11 = 0;
        goto LABEL_16;
      }
      CloseHandle(FileInternal);
      FileW = CreateFileW(lpFileName, 0, 3u, 0LL, 3u, 0x2000080u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      FileInternal = FileW;
      if ( FileW == (HANDLE)-1LL )
      {
        if ( a4 )
          *a4 = 0;
        goto LABEL_15;
      }
      FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, a2, v4, 0);
      if ( !FinalPathNameByHandleW )
      {
LABEL_60:
        *a2 = 0;
        goto LABEL_15;
      }
      if ( FinalPathNameByHandleW > (unsigned int)v4 || FinalPathNameByHandleW < 4 )
      {
        RtlSetLastWin32Error(0xCEu);
        goto LABEL_60;
      }
      if ( *a2 == 92 && a2[1] == 92 && a2[2] == 63 && a2[3] == 92 )
        a2[1] = 63;
    }
    RtlSetLastWin32Error(0x57u);
    goto LABEL_15;
  }
  IsBrokeredCreateDirectoryWPresent();
  if ( a4 )
    *a4 = 0;
  return 0LL;
}
