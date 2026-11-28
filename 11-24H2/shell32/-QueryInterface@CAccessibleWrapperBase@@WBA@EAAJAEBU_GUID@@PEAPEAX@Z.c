/*
 * XREFs of ?QueryInterface@CAccessibleWrapperBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180538FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessibleWrapperBase::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        CAccessibleWrapperBase **a3)
{
  return CAccessibleWrapperBase::QueryInterface((CAccessibleWrapperBase *)(a1 - 16), a2, a3);
}
