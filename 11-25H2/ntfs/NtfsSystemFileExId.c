/*
 * XREFs of NtfsSystemFileExId @ 0x1402267E0
 * Callers:
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall NtfsSystemFileExId(const UNICODE_STRING *a1)
{
  __int16 result; // ax

  if ( &NtfsUsnJrnlName == a1 )
    return 1;
  if ( &NtfsQuotaName == a1 )
    return 2;
  if ( &NtfsObjectIdName == (_UNKNOWN *)a1 )
    return 3;
  if ( &NtfsReparsePointName == (_UNKNOWN *)a1 )
    return 4;
  if ( &NtfsTxfRmMetadataName == a1 )
    return 5;
  if ( L"\b\n" == (wchar_t *)a1 )
    return 7;
  if ( &NtfsTopsName == (_UNKNOWN *)a1 )
    return 9;
  if ( &NtfsTxfLogName == a1 )
    return 8;
  if ( &NtfsRepairName == (const void **)a1 )
    return 6;
  result = 0;
  if ( &NtfsDeletedName == a1 )
    return 10;
  return result;
}
