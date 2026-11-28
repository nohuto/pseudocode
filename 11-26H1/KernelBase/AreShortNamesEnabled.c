/*
 * XREFs of AreShortNamesEnabled @ 0x180141530
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     BasepGetPersistedRegistryValue @ 0x180141660 (BasepGetPersistedRegistryValue.c)
 *     BasepRegGetValue @ 0x180141820 (BasepRegGetValue.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl AreShortNamesEnabled(HANDLE Handle, BOOL *Enabled)
{
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  int PersistedRegistryValue; // eax
  DWORD v9; // eax
  int lpOutBuffer; // [rsp+20h] [rbp-50h]
  DWORD BytesReturned; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v13[20]; // [rsp+44h] [rbp-2Ch] BYREF
  __int128 OutBuffer; // [rsp+58h] [rbp-18h] BYREF

  BytesReturned = 0;
  *(_DWORD *)v13 = 4;
  *Enabled = 0;
  OutBuffer = 0LL;
  *(_OWORD *)&v13[4] = 0LL;
  if ( (unsigned int)BasepRegGetValue(L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies", (__int64)v13)
    && (*(_DWORD *)v13 = 4,
        (PersistedRegistryValue = BasepGetPersistedRegistryValue(
                                    v5,
                                    v4,
                                    v6,
                                    v7,
                                    lpOutBuffer,
                                    (__int64)&BytesReturned,
                                    (__int64)v13)) != 0) )
  {
    if ( (unsigned int)(PersistedRegistryValue - 2) > 1 )
      return 0;
    v9 = 2;
  }
  else
  {
    v9 = BytesReturned;
  }
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      *Enabled = 0;
      return 1;
    }
    if ( Handle == (HANDLE)-1LL )
    {
      BaseSetLastNTError(-1073741811);
    }
    else
    {
      *(_QWORD *)&v13[8] = 0x100000001LL;
      if ( DeviceIoControl(Handle, 0x9023Cu, &v13[4], 0x10u, &OutBuffer, 0x10u, &BytesReturned, 0LL) )
      {
        *Enabled = OutBuffer != 1;
        return 1;
      }
    }
    return 0;
  }
  *Enabled = 1;
  return 1;
}
