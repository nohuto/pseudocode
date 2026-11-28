/*
 * XREFs of InetStopPoolModule @ 0x1401461D0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 */

__int64 InetStopPoolModule()
{
  PVOID *v0; // rbx
  __int64 v1; // rdi
  __int64 result; // rax

  v0 = (PVOID *)&unk_140229DD8;
  v1 = 3LL;
  do
  {
    result = PplDestroyLookasideList(*v0, *((_DWORD *)v0 - 1));
    v0 += 2;
    --v1;
  }
  while ( v1 );
  InetStartedModules &= ~2uLL;
  return result;
}
