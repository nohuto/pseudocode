/*
 * XREFs of ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z @ 0x180020E24
 * Callers:
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180020AD4 (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x18010D734 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 *     ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z @ 0x1801514DC (-PackagePublisherAddUserIfNecessary@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPE.c)
 * Callees:
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x180028BAC (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x1801064B4 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveEquals(
        const unsigned __int16 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned int v8; // ebx

  v8 = 0;
  if ( Common::String::Equals(a1, a2, a3, a4) )
    return 1LL;
  LOBYTE(v8) = (unsigned int)Common::String::CaseInsensitiveCompare(a1, a2, a3, a4) == 0;
  return v8;
}
