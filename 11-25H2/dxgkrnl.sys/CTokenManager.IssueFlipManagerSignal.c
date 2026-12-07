/*
 * XREFs of ?IssueFlipManagerSignal@CTokenManager@@UEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IssueFlipManagerSignal@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 */

__int64 __fastcall CTokenManager::IssueFlipManagerSignal(
        CTokenManager *this,
        struct FlipManagerObject *a2,
        const struct _LUID *a3,
        __int64 a4,
        struct _KEVENT *a5,
        unsigned __int64 a6)
{
  return CAdapterCollection::IssueFlipManagerSignal((CTokenManager *)((char *)this + 112), a2, a3, a4, a5, a6);
}
