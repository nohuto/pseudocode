/*
 * XREFs of DCompositionOpenLayoutSyncObject
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@LayoutSynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DCompositionOpenLayoutSyncObject(void *a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 result; // rax
  struct DirectComposition::LayoutSynchronizationObject *v6; // [rsp+40h] [rbp+18h] BYREF

  if ( !(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  *a2 = 0LL;
  if ( !a1 )
  {
    return 3221225485LL;
  }
  v6 = 0LL;
  result = DirectComposition::LayoutSynchronizationObject::ResolveHandle(a1, 3u, v4, &v6);
  if ( (int)result >= 0 )
  {
    *a2 = (char *)v6 + 24;
  }
  return result;
}
