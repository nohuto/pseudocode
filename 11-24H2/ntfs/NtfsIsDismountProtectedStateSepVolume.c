/*
 * XREFs of NtfsIsDismountProtectedStateSepVolume @ 0x1400D89EC
 * Callers:
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsDeviceIoControl @ 0x140187E50 (NtfsDeviceIoControl.c)
 */

char __fastcall NtfsIsDismountProtectedStateSepVolume(__int64 a1, __int64 a2)
{
  char v4; // bl
  int i; // ecx
  __int64 v6; // rax
  _QWORD v8[18]; // [rsp+50h] [rbp-98h] BYREF

  v4 = 0;
  if ( RtlIsStateSeparationEnabled() )
  {
    memset(v8, 0, 0x8CuLL);
    if ( (int)NtfsDeviceIoControl(a1, a2, 458824LL, 0LL, 0LL, 0, v8, 144, 0LL) >= 0 && LODWORD(v8[0]) == 1 )
    {
      for ( i = 0; !i; i = 1 )
      {
        v6 = *(_QWORD *)&NtfsDisallowDismountPartGuids->Data1 - v8[4];
        if ( *(_QWORD *)&NtfsDisallowDismountPartGuids->Data1 == v8[4] )
          v6 = *(_QWORD *)NtfsDisallowDismountPartGuids->Data4 - v8[5];
        if ( !v6 )
          return 1;
      }
    }
  }
  return v4;
}
