/*
 * XREFs of ?ResolveHandle@LayoutSynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 * Callers:
 *     DCompositionCreateLayoutSynchronizationObject
 *     DCompositionOpenLayoutSyncObject
 *     NtDCompositionCommitChannel
 * Callees:
 *     ?ResolveHandle@CompositionObject@@SAJPEAXKDW4CompositionObjectType@@PEAPEAU1@@Z
 */

__int64 __fastcall DirectComposition::LayoutSynchronizationObject::ResolveHandle(
        void *a1,
        ACCESS_MASK a2,
        __int64 a3,
        struct DirectComposition::LayoutSynchronizationObject **a4)
{
  __int64 result; // rax
  struct DirectComposition::LayoutSynchronizationObject *v6; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = 0LL;
  result = CompositionObject::ResolveHandle(a1, a2, 1, 7, &v6);
  if ( (int)result >= 0 )
  {
    *a4 = v6;
  }
  return result;
}
