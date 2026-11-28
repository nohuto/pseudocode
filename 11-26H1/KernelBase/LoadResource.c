/*
 * XREFs of LoadResource @ 0x180089600
 * Callers:
 *     GetStringTableEntry @ 0x1800879D0 (GetStringTableEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HGLOBAL __stdcall LoadResource(HMODULE hModule, HRSRC hResInfo)
{
  int v2; // eax
  PVOID Resource; // [rsp+48h] [rbp+10h] BYREF

  Resource = 0LL;
  if ( hResInfo )
  {
    if ( !hModule )
      hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    v2 = LdrAccessResource(hModule, (PIMAGE_RESOURCE_DATA_ENTRY)hResInfo, &Resource, 0LL);
    if ( v2 < 0 )
    {
      BaseSetLastNTError(v2);
      return 0LL;
    }
    else
    {
      return Resource;
    }
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
}
