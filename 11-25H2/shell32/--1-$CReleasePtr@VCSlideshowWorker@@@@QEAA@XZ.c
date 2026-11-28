/*
 * XREFs of ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x1801AB2D8
 * Callers:
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x180598630 (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x1805986F4 (-FileSourceChanged@CSlideshow@@QEAAXXZ.c)
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ @ 0x180598AE0 (-RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

CSlideshowWorker *__fastcall CReleasePtr<CSlideshowWorker>::~CReleasePtr<CSlideshowWorker>(CSlideshowWorker **a1)
{
  CSlideshowWorker *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CSlideshowWorker *)CSlideshowWorker::Release(result);
  return result;
}
