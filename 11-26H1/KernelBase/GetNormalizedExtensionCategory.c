/*
 * XREFs of GetNormalizedExtensionCategory @ 0x18009B268
 * Callers:
 *     GetExtensionProperty2 @ 0x18009A980 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x18009AC40 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x18009AF00 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x18009BE30 (EnumerateExtensionNames.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x18009C0E0 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 *     GetExtensionApplicationUserModelId @ 0x18009C220 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

const wchar_t *__fastcall GetNormalizedExtensionCategory(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rbx

  v1 = a1;
  if ( a1 )
  {
    if ( (unsigned int)CompareStringOrdinalNullTerminated(a1, L"windows.file", 1) == 2 )
      return L"windows.fileTypeAssociation";
  }
  else
  {
    SetLastError_0(0x57u);
  }
  return v1;
}
