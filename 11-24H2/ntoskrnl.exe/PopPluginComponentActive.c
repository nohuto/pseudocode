/*
 * XREFs of PopPluginComponentActive
 * Callers:
 *     PopFxActivateComponentDependents
 *     PopFxActivateComponentWorker
 *     PopFxIdleWorkerTail
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PopFxBugCheck
 *     PopPepProcessEvent
 */

__int64 __fastcall PopPluginComponentActive(__int64 a1, unsigned int a2, char a3, void *a4)
{
  __int64 v4; // rbp
  __int64 v8; // rbx
  unsigned int v9; // r9d
  unsigned int v10; // r8d
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-38h]

  v4 = a2;
  if ( a4 )
  {
    memset_0(a4, 0, 0x40uLL);
  }
  v8 = *(_QWORD *)(a1 + 56);
  if ( *(_BYTE *)(v8 + 124) )
  {
    guard_dispatch_icall_no_overrides(7LL);
  }
  v9 = 6;
  v10 = 3;
  if ( a3 )
  {
    v10 = 6;
    v9 = 2;
  }
  result = PopPepProcessEvent(v8, v8 + 208 * v4 + 192, v10, v9, v12, (__int64)a4);
  if ( (_BYTE)result )
  {
    if ( !a4 )
    {
      PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
