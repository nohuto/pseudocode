/*
 * XREFs of ?QueryInterface@CSHEnumClassesOfCategories@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030BCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSHEnumClassesOfCategories::QueryInterface(
        CSHEnumClassesOfCategories *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180654980, a2, a3);
}
