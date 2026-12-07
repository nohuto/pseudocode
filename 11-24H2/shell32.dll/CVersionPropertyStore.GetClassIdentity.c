/*
 * XREFs of ?GetClassIdentity@CVersionPropertyStore@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CVersionPropertyStore::GetClassIdentity(CVersionPropertyStore *this, char **a2)
{
  return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, L"VersionPropStore", a2);
}
