/*
 * XREFs of ?v_InternalQueryInterface@CCommonPlaceFolder@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::v_InternalQueryInterface(
        CCommonPlaceFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return RegGetFirstShotQISearch(
           *((_QWORD *)this + 20),
           (__int64)this,
           (__int64)&off_180610080,
           (__int64)a2,
           (__int64)a3);
}
