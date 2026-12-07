/*
 * XREFs of FindRSAccess
 * Callers:
 *     AccessBaseField
 *     RawFieldAccess
 *     RegRSAccess
 * Callees:
 *     <none>
 */

__int64 __fastcall FindRSAccess(int a1)
{
  KIRQL v2; // al
  __int64 i; // rbx

  v2 = ExAcquireSpinLockShared(&RSAccessLock);
  for ( i = gpRSAccessHead; i; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 8) == a1 )
    {
      break;
    }
  }
  ExReleaseSpinLockShared(&RSAccessLock, v2);
  return i;
}
