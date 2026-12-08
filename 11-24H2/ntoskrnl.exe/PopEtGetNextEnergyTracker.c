/*
 * XREFs of PopEtGetNextEnergyTracker
 * Callers:
 *     PopEtEnumEnergyTrackers
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PopAcquireRwLockShared
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopEtGetNextEnergyTracker(_QWORD **Object)
{
  _QWORD *v2; // rsi
  _QWORD **v3; // rax
  _QWORD *i; // rbx

  v2 = 0LL;
  PopAcquireRwLockShared((volatile signed __int64 *)(PopEtGlobals + 16));
  v3 = (_QWORD **)PopEtGlobals;
  if ( Object )
  {
    v3 = Object;
  }
  for ( i = *v3; i != (_QWORD *)PopEtGlobals; i = (_QWORD *)*i )
  {
    if ( ObReferenceObjectSafeWithTag(i, 'tEoP') )
    {
      v2 = i;
      break;
    }
  }
  PopReleaseRwLock((UNICODE_STRING *)(PopEtGlobals + 16));
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'tEoP');
  }
  return v2;
}
