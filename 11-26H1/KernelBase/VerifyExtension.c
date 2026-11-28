/*
 * XREFs of VerifyExtension @ 0x18009B2B4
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

char __fastcall VerifyExtension(unsigned __int16 *a1)
{
  unsigned __int16 **v2; // rbx
  _QWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+30h] [rbp-8h] BYREF

  if ( a1 )
  {
    v4[0] = L"windows.protocol";
    v2 = (unsigned __int16 **)v4;
    v4[1] = L"windows.fileTypeAssociation";
    while ( v2 != (unsigned __int16 **)&v5 )
    {
      if ( *v2 )
      {
        if ( (unsigned int)CompareStringOrdinalNullTerminated(a1, *v2, 1) == 2 )
          return 1;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v2;
    }
  }
  return 0;
}
