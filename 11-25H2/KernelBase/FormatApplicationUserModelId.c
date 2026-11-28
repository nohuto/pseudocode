/*
 * XREFs of FormatApplicationUserModelId @ 0x180107E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LONG __stdcall FormatApplicationUserModelId(
        PCWSTR packageFamilyName,
        PCWSTR packageRelativeApplicationId,
        UINT32 *applicationUserModelIdLength,
        PWSTR applicationUserModelId)
{
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
           (__int64)packageFamilyName,
           (unsigned __int16 *)packageRelativeApplicationId,
           applicationUserModelIdLength,
           (char *)applicationUserModelId);
}
