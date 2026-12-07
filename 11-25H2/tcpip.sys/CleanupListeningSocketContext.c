/*
 * XREFs of CleanupListeningSocketContext
 * Callers:
 *     <none>
 * Callees:
 *     FseFreePreAllocatedSocketOpContext
 */

void __fastcall CleanupListeningSocketContext(__int64 a1)
{
  void *v1; // rsi
  __int64 v2; // rdi
  PVOID *v3; // rbx

  v1 = (void *)(a1 - 8);
  v2 = 2LL;
  v3 = (PVOID *)(a1 - 8 + 80);
  do
  {
    FseFreePreAllocatedSocketOpContext(*v3++);
    --v2;
  }
  while ( v2 );
  ExFreePoolWithTag(v1, 'cSsF');
}
