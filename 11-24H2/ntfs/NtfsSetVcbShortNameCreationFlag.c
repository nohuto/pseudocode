/*
 * XREFs of NtfsSetVcbShortNameCreationFlag @ 0x1402A31D4
 * Callers:
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1400E7350 (NtfsUpdateShortNameCreationVolumeSetting.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 */

__int64 __fastcall NtfsSetVcbShortNameCreationFlag(__int64 a1, __int64 a2, char a3)
{
  if ( dword_1400996B4 == 1
    || dword_1400996B4 == 2 && a3
    || dword_1400996B4 == 3 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 248) + 16LL) + 48LL) & 0x100) == 0 )
  {
    return SetFlagInterlocked((unsigned int *)(a2 + 4), 0x80000000);
  }
  else
  {
    return ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x80000000);
  }
}
