/*
 * XREFs of BasepGetVolumeNameFromReparsePoint @ 0x18001DD30
 * Callers:
 *     GetDriveTypeW @ 0x18001D7A0 (GetDriveTypeW.c)
 *     GetVolumeNameForVolumeMountPointW @ 0x18001ECD0 (GetVolumeNameForVolumeMountPointW.c)
 *     GetVolumePathNameInternalW @ 0x18001EEF0 (GetVolumePathNameInternalW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     CreateFileW @ 0x18001FBD0 (CreateFileW.c)
 *     GetFinalPathNameByHandleW @ 0x180020EA0 (GetFinalPathNameByHandleW.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E734 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BasepGetVolumeNameFromReparsePoint(LPCWSTR lpFileName, _WORD *a2, DWORD cchFilePath, _DWORD *a4)
{
  __int64 v4; // r12
  unsigned int v8; // esi
  BOOL v9; // r9d
  __int64 v10; // rcx
  HANDLE FileInternal; // rbx
  unsigned __int16 *lpOutBuffer; // r14
  int v13; // eax
  void (*v14)(void); // rax
  int v15; // eax
  size_t v17; // r8
  __int16 v18; // cx
  unsigned __int16 v19; // ax
  __int16 v20; // dx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rcx
  HANDLE FileW; // rax
  DWORD FinalPathNameByHandleW; // eax
  PRTL_USER_PROCESS_PARAMETERS v24; // rcx
  DWORD BytesReturned; // [rsp+40h] [rbp-98h] BYREF
  _DWORD v26[2]; // [rsp+48h] [rbp-90h] BYREF
  __int64 v27; // [rsp+50h] [rbp-88h]
  __m128i si128; // [rsp+58h] [rbp-80h]
  __int128 OutBuffer; // [rsp+68h] [rbp-70h] BYREF
  __int64 v30; // [rsp+78h] [rbp-60h]
  int v31; // [rsp+80h] [rbp-58h]

  v4 = cchFilePath;
  v30 = 0LL;
  v31 = 0;
  v8 = 1;
  OutBuffer = 0LL;
  if ( a2 && cchFilePath )
    *a2 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  v26[0] = 32;
  v26[1] = 128;
  v27 = 35651584LL;
  v9 = Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() != 0;
  FileInternal = (HANDLE)CreateFileInternal((_DWORD)lpFileName, 0, 3, 3, (__int64)v26, v9);
  if ( FileInternal != (HANDLE)-1LL )
  {
    if ( a4 )
      *a4 = 1;
    if ( !DeviceIoControl(FileInternal, 0x900A8u, 0LL, 0, &OutBuffer, 0x1Cu, &BytesReturned, 0LL)
      && NtCurrentTeb()->LastErrorValue != 234 )
    {
      v8 = 0;
      goto LABEL_17;
    }
    RtlSetLastWin32Error(0);
    lpOutBuffer = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
    if ( !lpOutBuffer )
    {
      RtlSetLastWin32Error(8u);
      v8 = 0;
      goto LABEL_17;
    }
    if ( !DeviceIoControl(FileInternal, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
      goto LABEL_15;
    v13 = *(_DWORD *)lpOutBuffer;
    if ( *(_DWORD *)lpOutBuffer == -1610612733 )
    {
      v17 = lpOutBuffer[5];
      if ( 2 * v4 < v17 + 2
        || !(_WORD)v17
        || (memcpy_0(a2, (char *)lpOutBuffer + lpOutBuffer[4] + 16, v17), (unsigned int)v4 < 2) )
      {
        RtlSetLastWin32Error(0xCEu);
        goto LABEL_15;
      }
      v18 = a2[1];
      a2[1] = 92;
      a2[(unsigned __int64)lpOutBuffer[5] >> 1] = 0;
      v19 = lpOutBuffer[5];
      if ( (v19 == 96 || v19 == 98 && a2[48] == 92) && *a2 == 92 )
      {
        v20 = a2[1];
        if ( (v20 == 92 || v20 == 63)
          && v19 == 98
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
          && a2[47] == 125
          && v20 == 92 )
        {
LABEL_16:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
          if ( FileInternal == (HANDLE)-1LL )
            return v8;
LABEL_17:
          if ( (_DWORD)FileInternal == -12 )
          {
            ProcessParameters = NtCurrentPeb()->ProcessParameters;
            FileInternal = ProcessParameters->StandardError;
            ProcessParameters->StandardError = 0LL;
          }
          else if ( (_DWORD)FileInternal == -11 || (_DWORD)FileInternal == -10 )
          {
            v24 = NtCurrentPeb()->ProcessParameters;
            if ( (_DWORD)FileInternal == -11 )
            {
              FileInternal = v24->StandardOutput;
              v24->StandardOutput = 0LL;
            }
            else
            {
              FileInternal = v24->StandardInput;
              v24->StandardInput = 0LL;
            }
          }
          v14 = (void (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 4LL);
          if ( v14 )
            v14();
          v15 = NtClose(FileInternal);
          if ( v15 < 0 )
            BaseSetLastNTError(v15);
          return v8;
        }
      }
      a2[1] = v18;
    }
    else
    {
      if ( v13 != -1610612724 && v13 != -1610612711 )
      {
        BaseSetLastNTError(-1073741773);
LABEL_15:
        v8 = 0;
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
LABEL_59:
        *a2 = 0;
        goto LABEL_15;
      }
      if ( FinalPathNameByHandleW > (unsigned int)v4 || FinalPathNameByHandleW < 4 )
      {
        RtlSetLastWin32Error(0xCEu);
        goto LABEL_59;
      }
      if ( *a2 == 92 && a2[1] == 92 && a2[2] == 63 && a2[3] == 92 )
        a2[1] = 63;
    }
    RtlSetLastWin32Error(0x57u);
    goto LABEL_15;
  }
  IsBrokeredCreateDirectoryWPresent(v10);
  if ( a4 )
    *a4 = 0;
  return 0LL;
}
