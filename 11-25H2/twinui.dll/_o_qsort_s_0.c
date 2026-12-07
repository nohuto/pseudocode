/*
 * XREFs of _o_qsort_s_0
 * Callers:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl o_qsort_s_0(
        void *Base,
        rsize_t NumOfElements,
        rsize_t SizeOfElements,
        _CoreCrtSecureSearchSortCompareFunction CompareFunction,
        void *Context)
{
  qsort_s(Base, NumOfElements, SizeOfElements, CompareFunction, Context);
}
