/*
 * XREFs of ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z @ 0x180006C34
 * Callers:
 *     ?GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18000733C (-GetPackageFamilyNameFromConditionalAce@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x18010CAE0 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 *     ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z @ 0x180159310 (-PackagePublisherAddUserIfNecessary@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPE.c)
 * Callees:
 *     ?CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z @ 0x1800F1A00 (-CaseInsensitiveCompare@String@Common@@SAHPEBGK0K@Z.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180109B74 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 */

_BOOL8 __fastcall Common::String::CaseInsensitiveEquals(
        const unsigned __int16 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  return Common::String::Equals(a1, a2, a3, a4)
      || (unsigned int)Common::String::CaseInsensitiveCompare(a1, a2, a3, a4) == 0;
}
