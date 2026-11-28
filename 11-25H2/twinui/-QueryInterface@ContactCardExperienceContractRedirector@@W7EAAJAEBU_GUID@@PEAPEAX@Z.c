/*
 * XREFs of ?QueryInterface@ContactCardExperienceContractRedirector@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A7100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ContactCardExperienceContractRedirector::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return ContactCardExperienceContractRedirector::QueryInterface(
           (ContactCardExperienceContractRedirector *)(a1 - 8),
           a2,
           a3);
}
