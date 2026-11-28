/*
 * XREFs of GetNormalizedExtensionCategory @ 0x180044C78
 * Callers:
 *     GetExtensionApplicationUserModelId @ 0x180043A30 (GetExtensionApplicationUserModelId.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x180044080 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 *     EnumerateExtensionNames @ 0x1800440E0 (EnumerateExtensionNames.c)
 *     GetExtensionProperty2 @ 0x180044390 (GetExtensionProperty2.c)
 *     SetExtensionProperty @ 0x180044650 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180044910 (GetExtensionProperty.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x180027110 (CompareStringOrdinalNullTerminated.c)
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
