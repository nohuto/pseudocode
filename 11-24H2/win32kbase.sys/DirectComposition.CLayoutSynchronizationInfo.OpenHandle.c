/*
 * XREFs of ?OpenHandle@CLayoutSynchronizationInfo@DirectComposition@@UEBAJPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateHandle@CompositionObject@@QEBAJK_NDPEAPEAX@Z
 */

NTSTATUS __fastcall DirectComposition::CLayoutSynchronizationInfo::OpenHandle(
        DirectComposition::CLayoutSynchronizationInfo *this,
        void **a2)
{
  return CompositionObject::CreateHandle(
           (DirectComposition::CLayoutSynchronizationInfo *)((char *)this - 24),
           3u,
           0,
           0,
           a2);
}
