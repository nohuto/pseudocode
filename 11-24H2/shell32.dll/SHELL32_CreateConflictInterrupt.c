/*
 * XREFs of SHELL32_CreateConflictInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CConflictInterrupt@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUIConflictOperationScheduler@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall SHELL32_CreateConflictInterrupt(
        const struct CONFIRM_CONFLICT_PARAMS *a1,
        struct IUnknown *a2,
        struct IUnknown *a3,
        IID *riid,
        void **ppv)
{
  return CConflictInterrupt::s_CreateInstance(a1, a2, a3, riid, ppv);
}
