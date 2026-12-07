/*
 * XREFs of RtlpGetCustomCultureData
 * Callers:
 *     RtlGetNeutralFallback
 *     RtlGetParentLocaleName
 *     RtlIsValidLocaleName
 *     RtlLocaleNameToLcid
 * Callees:
 *     NtUnmapViewOfSection
 *     RtlpGetCustomCultureDataFromFile
 *     RtlpOpenAndMapCustomCultureFile
 */

__int64 __fastcall RtlpGetCustomCultureData(__int64 a1, char a2, char a3, _UNICODE_STRING *a4)
{
  int CustomCultureDataFromFile; // ebx
  PVOID BaseAddress; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-10h] BYREF

  v10 = 0LL;
  BaseAddress = 0LL;
  CustomCultureDataFromFile = RtlpOpenAndMapCustomCultureFile(a1, &BaseAddress, &v10);
  if ( CustomCultureDataFromFile >= 0 )
  {
    CustomCultureDataFromFile = RtlpGetCustomCultureDataFromFile((unsigned int *)BaseAddress, v10, a2, a3, a4);
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
  }
  return (unsigned int)CustomCultureDataFromFile;
}
