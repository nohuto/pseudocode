/*
 * XREFs of PsInitializeWin32kServiceTable
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     KeBugCheckEx
 *     MmCompactServiceTable
 *     MmProtectDriverSection
 *     RtlCompareUnicodeString
 */

NTSTATUS PsInitializeWin32kServiceTable()
{
  NTSTATUS result; // eax
  PVOID *v1; // rbx
  PVOID *v2; // rdi
  int v3; // eax
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  result = Win32kGetSupportedExportsVersion((__int64)&v4);
  if ( result != STATUS_NOT_SUPPORTED )
  {
    if ( PsWin32kDataTableEntry )
    {
      KeBugCheckEx(0x164u, 0x45uLL, PsWin32kDataTableEntry, 0LL, 0LL);
    }
    v1 = (PVOID *)PsLoadedModuleList;
    v2 = 0LL;
    while ( v1 != &PsLoadedModuleList )
    {
      v2 = v1;
      if ( !RtlCompareUnicodeString((PCUNICODE_STRING)(v1 + 11), &WIN32KSYS, 1u) )
      {
        PsWin32kDataTableEntry = (ULONG_PTR)v1;
        break;
      }
      v1 = (PVOID *)*v1;
    }
    v3 = MmCompactServiceTable((unsigned __int64)v2[6]);
    if ( v3 < 0 )
    {
      KeBugCheckEx(0x164u, 0x46uLL, v3, 0LL, 0LL);
    }
    result = Win32kSystemTableAdd();
    if ( result < 0 )
    {
      KeBugCheckEx(0x164u, 0x47uLL, result, 0LL, 0LL);
    }
    if ( VslVsmEnabled )
    {
      if ( AddressWithinSection )
      {
        return MmProtectDriverSection(AddressWithinSection, 0LL, 0);
      }
    }
  }
  return result;
}
