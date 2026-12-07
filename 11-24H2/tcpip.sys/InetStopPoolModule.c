/*
 * XREFs of InetStopPoolModule
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList
 */

void InetStopPoolModule()
{
  char **v0; // rbx
  __int64 v1; // rdi

  v0 = (char **)&unk_140229DD8;
  v1 = 3LL;
  do
  {
    PplDestroyLookasideList(*v0, *((_DWORD *)v0 - 1));
    v0 += 2;
    --v1;
  }
  while ( v1 );
  InetStartedModules &= ~2uLL;
}
