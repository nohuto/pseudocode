/*
 * XREFs of SetSystemFileCacheSize @ 0x180182790
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall SetSystemFileCacheSize(SIZE_T MinimumFileCacheSize, SIZE_T MaximumFileCacheSize, DWORD Flags)
{
  NTSTATUS v6; // ecx
  int v7; // ecx
  NTSTATUS v8; // eax
  _BYTE SystemInformation[24]; // [rsp+20h] [rbp-58h] BYREF
  SIZE_T v11; // [rsp+38h] [rbp-40h]
  SIZE_T v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+5Ch] [rbp-1Ch]

  memset_0(SystemInformation, 0, 0x40uLL);
  if ( (Flags & 0xFFFFFFF0) != 0 )
  {
    v6 = -1073741811;
  }
  else
  {
    v7 = 0;
    if ( (Flags & 4) != 0 )
      v7 = 4;
    v13 = v7;
    if ( (Flags & 8) != 0 )
    {
      v7 |= 8u;
      v13 = v7;
    }
    if ( (Flags & 1) != 0 )
    {
      v7 |= 1u;
      v13 = v7;
    }
    if ( (Flags & 2) != 0 )
      v13 = v7 | 2;
    v11 = MinimumFileCacheSize;
    v12 = MaximumFileCacheSize;
    v8 = NtSetSystemInformation(SystemFileCacheInformationEx, SystemInformation, 0x40u);
    if ( v8 >= 0 )
      return 1;
    v6 = v8;
  }
  BaseSetLastNTError(v6);
  return 0;
}
