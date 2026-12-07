/*
 * XREFs of RootHub_InitializeReadModifyWriteLock
 * Callers:
 *     RootHub_PrepareHardware
 * Callees:
 *     DynamicLock_Create
 */

__int64 __fastcall RootHub_InitializeReadModifyWriteLock(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  bool v4; // zf

  v2 = a2;
  v3 = a1[6];
  v4 = *(_BYTE *)(a1[1] + 1161) == 0;
  *(_BYTE *)(120 * v2 + v3 + 32) = 0;
  return DynamicLock_Create(*a1, *(void **)(a1[1] + 72), !v4, (__int64 *)(v3 + 24 + 120 * v2));
}
