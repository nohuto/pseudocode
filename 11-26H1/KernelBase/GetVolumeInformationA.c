/*
 * XREFs of GetVolumeInformationA @ 0x18004D1C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetVolumeInformationW @ 0x18004D4A0 (GetVolumeInformationW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __stdcall GetVolumeInformationA(
        LPCSTR lpRootPathName,
        LPSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  const CHAR *v11; // rdx
  __int64 v12; // r8
  NTSTATUS v13; // eax
  BOOL VolumeInformationW; // ebx
  __int16 v15; // cx
  NTSTATUS v16; // eax
  LPWSTR lpVolumeNameBuffera[2]; // [rsp+48h] [rbp-A0h] BYREF
  LPWSTR v19[2]; // [rsp+58h] [rbp-90h] BYREF
  __int128 v20; // [rsp+68h] [rbp-80h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-70h] BYREF
  __int128 v22; // [rsp+88h] [rbp-60h] BYREF
  _STRING v23[5]; // [rsp+98h] [rbp-50h] BYREF

  UnicodeString = 0LL;
  *(_OWORD *)lpVolumeNameBuffera = 0LL;
  *(_OWORD *)v19 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v23[0] = 0LL;
  v11 = "\\";
  if ( lpRootPathName )
    v11 = lpRootPathName;
  if ( RtlInitAnsiStringEx(v23, v11) < 0 )
    goto LABEL_23;
  LOBYTE(v12) = 1;
  v13 = ((__int64 (__fastcall *)(_UNICODE_STRING *, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
          &UnicodeString,
          v23,
          v12);
  if ( v13 < 0 )
  {
    if ( v13 != -2147483643 )
    {
      BaseSetLastNTError(v13);
      return 0;
    }
LABEL_23:
    RtlSetLastWin32Error(0xCEu);
    return 0;
  }
  VolumeInformationW = 0;
  lpVolumeNameBuffera[1] = 0LL;
  v19[1] = 0LL;
  WORD1(lpVolumeNameBuffera[0]) = 0;
  WORD1(v19[0]) = 0;
  *((_QWORD *)&v22 + 1) = lpVolumeNameBuffer;
  v15 = nVolumeNameSize + 1;
  WORD1(v22) = nVolumeNameSize + 1;
  *((_QWORD *)&v20 + 1) = lpFileSystemNameBuffer;
  WORD1(v20) = nFileSystemNameSize + 1;
  if ( lpVolumeNameBuffer
    && (WORD1(lpVolumeNameBuffera[0]) = 2 * v15,
        (lpVolumeNameBuffera[1] = (LPWSTR)RtlAllocateHeap(
                                            NtCurrentPeb()->ProcessHeap,
                                            KernelBaseGlobalData,
                                            (unsigned __int16)(2 * v15))) == 0LL)
    || lpFileSystemNameBuffer
    && (WORD1(v19[0]) = 2 * WORD1(v20),
        (v19[1] = (LPWSTR)RtlAllocateHeap(
                            NtCurrentPeb()->ProcessHeap,
                            KernelBaseGlobalData,
                            (unsigned __int16)(2 * WORD1(v20)))) == 0LL) )
  {
    RtlSetLastWin32Error(8u);
  }
  else
  {
    VolumeInformationW = GetVolumeInformationW(
                           UnicodeString.Buffer,
                           lpVolumeNameBuffera[1],
                           nVolumeNameSize,
                           lpVolumeSerialNumber,
                           lpMaximumComponentLength,
                           lpFileSystemFlags,
                           v19[1],
                           nFileSystemNameSize);
    if ( VolumeInformationW )
    {
      if ( lpVolumeNameBuffer
        && (RtlInitUnicodeString((PUNICODE_STRING)lpVolumeNameBuffera, lpVolumeNameBuffera[1]),
            v16 = ((__int64 (__fastcall *)(__int128 *, LPWSTR *, _QWORD))pfnUnicodeStringToEightBitString)(
                    &v22,
                    lpVolumeNameBuffera,
                    0LL),
            v16 < 0)
        || lpFileSystemNameBuffer
        && (RtlInitUnicodeString((PUNICODE_STRING)v19, v19[1]),
            v16 = ((__int64 (__fastcall *)(__int128 *, LPWSTR *, _QWORD))pfnUnicodeStringToEightBitString)(
                    &v20,
                    v19,
                    0LL),
            v16 < 0) )
      {
        BaseSetLastNTError(v16);
        VolumeInformationW = 0;
      }
    }
  }
  if ( lpVolumeNameBuffera[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpVolumeNameBuffera[1]);
  if ( v19[1] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19[1]);
  RtlFreeUnicodeString(&UnicodeString);
  return VolumeInformationW;
}
