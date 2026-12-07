/*
 * XREFs of SmpProcessPagefileDescriptor
 * Callers:
 *     SmpCreateEmergencyPagingFile
 *     SmpCreatePagingFiles
 * Callees:
 *     SmpCreatePagefileFromDescriptor
 *     SmpMakeSystemManagedPagingFileDescriptor
 *     SmpValidatePagingFileSizes
 */

__int64 __fastcall SmpProcessPagefileDescriptor(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 92) & 2) != 0 )
  {
    SmpMakeSystemManagedPagingFileDescriptor(a1);
  }
  SmpValidatePagingFileSizes((_QWORD *)a1);
  if ( (*(_BYTE *)(a1 + 92) & 4) == 0 )
  {
    return SmpCreatePagefileFromDescriptor(a1, 1);
  }
  result = SmpCreatePagefileFromDescriptor(v2, 0);
  if ( (int)result < 0 )
  {
    return SmpCreatePagefileFromDescriptor(a1, 1);
  }
  return result;
}
