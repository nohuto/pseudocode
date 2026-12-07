/*
 * XREFs of ?QueryInterface@CAccessibleWrapperBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAccessibleWrapperBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CAccessibleWrapperBase::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        CAccessibleWrapperBase **a3)
{
  return CAccessibleWrapperBase::QueryInterface((CAccessibleWrapperBase *)(a1 - 16), a2, a3);
}
