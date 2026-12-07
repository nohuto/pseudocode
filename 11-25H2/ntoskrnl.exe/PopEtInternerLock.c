/*
 * XREFs of PopEtInternerLock
 * Callers:
 *     RtlInternEntryDereference
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 */

struct _KTHREAD *__fastcall PopEtInternerLock(__int64 a1, char a2)
{
  volatile signed __int64 *v2; // rcx

  v2 = (volatile signed __int64 *)(PopEtGlobals + 40);
  if ( a2 )
  {
    return (struct _KTHREAD *)PopAcquireRwLockShared(v2);
  }
  else
  {
    return PopAcquireRwLockExclusive((unsigned __int64 *)v2);
  }
}
