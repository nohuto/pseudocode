/*
 * XREFs of ?OpenDwmHandle@CLayoutSynchronizationInfo@DirectComposition@@UEBAJPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     OpenDwmHandle
 */

__int64 __fastcall DirectComposition::CLayoutSynchronizationInfo::OpenDwmHandle(
        DirectComposition::CLayoutSynchronizationInfo *this,
        void **a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // [rsp+20h] [rbp-18h]

  return OpenDwmHandle((char *)this - 24, ExCompositionObjectType, 3u, a4, v5, a2);
}
