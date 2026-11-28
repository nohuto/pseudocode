/*
 * XREFs of GetSystemFileCacheSize @ 0x180181E10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemFileCacheSize(PSIZE_T lpMinimumFileCacheSize, PSIZE_T lpMaximumFileCacheSize, PDWORD lpFlags)
{
  int v6; // eax
  char v7; // dl
  int v8; // edx
  BOOL result; // eax
  DWORD v10; // ecx
  _BYTE SystemInformation[24]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-50h]
  __int64 v13; // [rsp+40h] [rbp-48h]
  int v14; // [rsp+5Ch] [rbp-2Ch]

  memset_0(SystemInformation, 0, 0x40uLL);
  v6 = NtQuerySystemInformation(SystemFileCacheInformationEx, SystemInformation, 0x40u, 0LL);
  if ( v6 < 0 )
  {
    BaseSetLastNTError(v6);
    return 0;
  }
  else
  {
    v7 = v14;
    *lpMinimumFileCacheSize = v12 * (unsigned int)PageSize;
    v8 = v7 & 4;
    *lpMaximumFileCacheSize = v13 * (unsigned int)PageSize;
    result = 1;
    v10 = v8 != 0 ? 4 : 0;
    if ( (v14 & 1) != 0 )
      v10 = v8 != 0 ? 5 : 1;
    *lpFlags = v10;
  }
  return result;
}
