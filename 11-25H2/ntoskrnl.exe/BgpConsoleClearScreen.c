/*
 * XREFs of BgpConsoleClearScreen
 * Callers:
 *     <none>
 * Callees:
 *     BgpConsoleClearScreenEx
 *     BgpFwAcquireLock
 *     BgpFwReleaseLock
 */

__int64 BgpConsoleClearScreen()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned int v2; // ebx

  BgpFwAcquireLock();
  if ( qword_140EF00A0 )
  {
    v2 = BgpConsoleClearScreenEx();
  }
  else
  {
    v2 = -1073741823;
  }
  BgpFwReleaseLock(v1, v0);
  return v2;
}
