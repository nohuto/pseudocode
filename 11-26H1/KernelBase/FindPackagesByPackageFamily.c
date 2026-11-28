/*
 * XREFs of FindPackagesByPackageFamily @ 0x180043E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180044020 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
LONG __stdcall FindPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 packageFilters,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer,
        UINT32 *packageProperties)
{
  unsigned int *v8; // [rsp+38h] [rbp-10h]

  return (unsigned __int16)ReservedForLocalUse::_FindPackagesByPackageFamily(
                             (ReservedForLocalUse *)packageFamilyName,
                             *(const unsigned __int16 **)&packageFilters,
                             (unsigned int)count,
                             (unsigned int *)packageFullNames,
                             (unsigned __int16 **)bufferLength,
                             (unsigned int *)buffer,
                             (unsigned __int16 *)packageProperties,
                             v8);
}
