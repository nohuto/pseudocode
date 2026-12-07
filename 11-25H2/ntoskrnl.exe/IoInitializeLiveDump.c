/*
 * XREFs of IoInitializeLiveDump
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     EtwRegister
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     IopOpenRegistryKey
 *     MmQueryMemoryRanges
 *     ObCloseHandle
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void IoInitializeLiveDump()
{
  UNICODE_STRING v0; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v1[4]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v2; // [rsp+60h] [rbp-20h]
  PVOID v3; // [rsp+70h] [rbp-10h]
  HANDLE Handle; // [rsp+90h] [rbp+10h] BYREF
  PVOID P; // [rsp+98h] [rbp+18h] BYREF

  Handle = 0LL;
  P = 0LL;
  v0.Buffer = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\DeviceGuard";
  *(_QWORD *)&v0.Length = 8257660LL;
  EtwRegister(&LiveDumpProvGuid, IopLiveDumpTracingControlCallback, 0LL, &IopLiveDumpEtwRegHandle);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E06EA0, 0LL, 0LL);
  if ( IopOpenRegistryKey(&Handle, 0LL, &v0, 0x20019u, 0) >= 0 )
  {
    if ( IopGetRegistryValue(Handle, L"NoSecrets", 4, &P) >= 0 )
    {
      ExFreePoolWithTag(P, 0);
    }
    ObCloseHandle(Handle, 0);
  }
  v1[2] = 0LL;
  v1[0] = 0xF00000001LL;
  v2 = 0LL;
  v1[3] = 0x40000000LL;
  v1[1] = -2LL;
  LODWORD(v2) = 0x80000000;
  v3 = 0LL;
  if ( (int)MmQueryMemoryRanges((__int64)v1) >= 0 && *((_QWORD *)&v2 + 1) )
  {
    IOSpaceEnabled = 1;
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
  }
}
