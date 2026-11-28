/*
 * XREFs of PackageFamilyNameFromProductId @ 0x1801566E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall PackageFamilyNameFromProductId(
        const struct _GUID *this,
        struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  return ARI::Internal::PackageFamilyNameFromProductId(this, a2, a3, a4);
}
