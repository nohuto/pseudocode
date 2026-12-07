/*
 * XREFs of ?IssueFlipManagerWaitForFrameRenderingComplete@CTokenManager@@UEAAJPEAUFlipManagerObject@@_KAEBU_LUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IssueFlipManagerWaitForFrameRenderingComplete@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@_KAEBU_LUID@@@Z
 */

__int64 __fastcall CTokenManager::IssueFlipManagerWaitForFrameRenderingComplete(
        CTokenManager *this,
        struct FlipManagerObject *a2,
        UINT64 a3,
        const struct _LUID *a4)
{
  return CAdapterCollection::IssueFlipManagerWaitForFrameRenderingComplete(
           (CTokenManager *)((char *)this + 112),
           a2,
           a3,
           a4);
}
