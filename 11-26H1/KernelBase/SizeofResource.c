/*
 * XREFs of SizeofResource @ 0x1800DE8E0
 * Callers:
 *     GetStringTableEntry @ 0x1800879D0 (GetStringTableEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

DWORD __stdcall SizeofResource(HMODULE hModule, HRSRC hResInfo)
{
  int v2; // eax
  ULONG Size; // [rsp+48h] [rbp+10h] BYREF

  Size = 0;
  if ( hResInfo )
  {
    if ( !hModule )
      hModule = (HMODULE)NtCurrentPeb()->ImageBaseAddress;
    v2 = LdrAccessResource(hModule, (PIMAGE_RESOURCE_DATA_ENTRY)hResInfo, 0LL, &Size);
    if ( v2 < 0 )
    {
      BaseSetLastNTError(v2);
      return 0;
    }
    else
    {
      return Size;
    }
  }
  else
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
}
