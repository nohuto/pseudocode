/*
 * XREFs of ?QueryInterface@CAccessibleWrapperBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180549570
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
  return CAccessibleWrapperBase::QueryInterface((CAccessibleWrapperBase *)(a1 - 8), a2, a3);
}
