/*
 * XREFs of SdbpCheckMatchingWildcardRegistryEntry
 * Callers:
 *     SdbpCheckMatchingWildcardRegistry
 * Callees:
 *     AslRegWildcardFindClose
 *     AslRegWildcardFindFirst
 *     AslRegWildcardFindNext
 *     SdbpCheckMatchingRegistryValue
 */

__int64 __fastcall SdbpCheckMatchingWildcardRegistryEntry(
        const wchar_t *a1,
        wchar_t *a2,
        int a3,
        WCHAR *a4,
        int a5,
        __int64 a6,
        void *Buf1,
        size_t Size,
        _DWORD *a9)
{
  HANDLE KeyHandle; // [rsp+50h] [rbp-38h] BYREF
  __int64 *v14; // [rsp+58h] [rbp-30h] BYREF

  v14 = 0LL;
  KeyHandle = 0LL;
  *a9 = 0;
  if ( (int)AslRegWildcardFindFirst(&KeyHandle, &v14, a1) >= 0 )
  {
    while ( (!(unsigned int)SdbpCheckMatchingRegistryValue(KeyHandle, a2, a3, a4, a5, a6, Buf1, Size, a9) || !*a9)
         && (int)AslRegWildcardFindNext(&KeyHandle, (__int64)v14) >= 0 )
    {
      ;
    }
  }
  AslRegWildcardFindClose(v14);
  return 1LL;
}
