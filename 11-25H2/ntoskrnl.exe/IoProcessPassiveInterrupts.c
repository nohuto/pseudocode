/*
 * XREFs of IoProcessPassiveInterrupts
 * Callers:
 *     KiDispatchPassiveInterrupts
 *     KiInterruptDispatchCommon
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopAcquirePassiveInterruptBlockLock
 *     IopFindPassiveInterruptBlock
 *     IopReleasePassiveInterruptBlockLock
 *     KeInsertQueueDpc
 */

void __fastcall IoProcessPassiveInterrupts(int a1)
{
  __int64 PassiveInterruptBlock; // rax
  __int64 v2; // rbx
  int v3; // eax
  bool v4; // zf
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  PassiveInterruptBlock = IopFindPassiveInterruptBlock(a1);
  v2 = PassiveInterruptBlock;
  if ( PassiveInterruptBlock )
  {
    v3 = *(_DWORD *)(PassiveInterruptBlock + 32);
    if ( !v3 || v3 == 1 && !*(_BYTE *)(v2 + 28) )
    {
      guard_dispatch_icall_no_overrides(*(unsigned int *)(v2 + 24), 1LL);
    }
    IopAcquirePassiveInterruptBlockLock(v2, &v5);
    v4 = *(_BYTE *)(v2 + 64) == 0;
    *(_BYTE *)(v2 + 65) = 1;
    if ( v4 )
    {
      *(_BYTE *)(v2 + 64) = 1;
      KeInsertQueueDpc((PRKDPC)(v2 + 104), 0LL, 0LL);
    }
    IopReleasePassiveInterruptBlockLock(v2, v5);
  }
}
