/*
 * XREFs of MapViewOfFile3 @ 0x18010F990
 * Callers:
 *     MapViewOfFile3FromApp @ 0x18010F8C0 (MapViewOfFile3FromApp.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

PVOID __cdecl MapViewOfFile3(
        HANDLE FileMapping,
        HANDLE Process,
        PVOID BaseAddress,
        ULONG64 Offset,
        SIZE_T ViewSize,
        ULONG AllocationType,
        ULONG PageProtection,
        MEM_EXTENDED_PARAMETER *ExtendedParameters,
        ULONG ParameterCount)
{
  __int64 v10; // rdx
  int v11; // eax
  ULONG i; // edx
  LARGE_INTEGER SectionOffset; // [rsp+50h] [rbp-18h] BYREF
  PVOID BaseAddressa; // [rsp+80h] [rbp+18h] BYREF

  BaseAddressa = BaseAddress;
  SectionOffset.QuadPart = 0LL;
  if ( (AllocationType & 0xDF6F9FFF) != 0 )
  {
LABEL_11:
    v11 = -1073741811;
  }
  else
  {
    if ( ExtendedParameters )
    {
      for ( i = 0; i < ParameterCount; ++i )
      {
        if ( (unsigned __int64)*(_BYTE *)&ExtendedParameters[i].0 - 1 > 1 )
          goto LABEL_11;
      }
    }
    v10 = -1LL;
    if ( Process )
      v10 = (__int64)Process;
    SectionOffset.QuadPart = Offset;
    v11 = NtMapViewOfSectionEx(
            FileMapping,
            (HANDLE)v10,
            &BaseAddressa,
            &SectionOffset,
            &ViewSize,
            AllocationType,
            PageProtection,
            ExtendedParameters,
            ParameterCount);
    if ( v11 >= 0 )
      return BaseAddressa;
  }
  BaseSetLastNTError(v11);
  return 0LL;
}
