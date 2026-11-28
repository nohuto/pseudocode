/*
 * XREFs of AreShortNamesEnabled @ 0x1801381F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     BasepGetPersistedRegistryValue @ 0x180138318 (BasepGetPersistedRegistryValue.c)
 *     BasepRegGetValue @ 0x1801384EC (BasepRegGetValue.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __cdecl AreShortNamesEnabled(HANDLE Handle, BOOL *Enabled)
{
  BOOL v3; // ebx
  int v5; // edx
  int v6; // ecx
  int v7; // r8d
  int v8; // r9d
  int PersistedRegistryValue; // eax
  int v10; // eax
  int lpOutBuffer; // [rsp+20h] [rbp-50h]
  int v13; // [rsp+40h] [rbp-30h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-2Ch] BYREF
  __int128 InBuffer; // [rsp+48h] [rbp-28h] BYREF
  __int128 OutBuffer; // [rsp+58h] [rbp-18h] BYREF

  BytesReturned = 4;
  v3 = 0;
  v13 = 0;
  OutBuffer = 0LL;
  *Enabled = 0;
  InBuffer = 0LL;
  if ( (unsigned int)BasepRegGetValue(
                       L"\\Registry\\Machine\\System\\CurrentControlSet\\Policies",
                       (__int64)&BytesReturned)
    && (PersistedRegistryValue = BasepGetPersistedRegistryValue(
                                   v6,
                                   v5,
                                   v7,
                                   v8,
                                   lpOutBuffer,
                                   (__int64)&v13,
                                   (__int64)&BytesReturned)) != 0 )
  {
    if ( (unsigned int)(PersistedRegistryValue - 2) > 1 )
      return 0;
    v10 = 2;
  }
  else
  {
    v10 = v13;
  }
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      if ( Handle == (HANDLE)-1LL )
      {
        BaseSetLastNTError(-1073741811);
        return 0;
      }
      *(_QWORD *)((char *)&InBuffer + 4) = 0x100000001LL;
      if ( !DeviceIoControl(Handle, 0x9023Cu, &InBuffer, 0x10u, &OutBuffer, 0x10u, &BytesReturned, 0LL) )
        return 0;
      LOBYTE(v3) = (_DWORD)OutBuffer != 1;
    }
    *Enabled = v3;
    return 1;
  }
  *Enabled = 1;
  return 1;
}
