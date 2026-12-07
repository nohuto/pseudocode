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
  __int64 v9; // rax
  ULONG_PTR v10; // r14
  unsigned int v11; // r9d
  unsigned int v12; // r8d
  __int64 result; // rax
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int128 v15; // [rsp+30h] [rbp-28h] BYREF
  __int128 v16; // [rsp+40h] [rbp-18h]

  v4 = a2;
  if ( a4 )
  {
    memset_0(a4, 0, 0x40uLL);
  }
  v8 = *(_QWORD *)(a1 + 56);
  if ( *(_BYTE *)(v8 + 124) )
  {
    v9 = *(_QWORD *)(v8 + 32);
    v15 = 0LL;
    DWORD2(v15) = v4;
    v10 = *(_QWORD *)(v9 + 64);
    *(_QWORD *)&v15 = *(_QWORD *)(v9 + 72);
    BYTE12(v15) = a3;
    v16 = 0LL;
    BYTE8(v16) = 0;
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(7LL, &v15) )
    {
      if ( BYTE8(v16) )
      {
        PopFxBugCheck(0x612uLL, v10, 0LL, 0LL);
      }
    }
  }
  v11 = 6;
  v12 = 3;
  if ( a3 )
  {
    v12 = 6;
    v11 = 2;
  }
  result = PopPepProcessEvent(v8, v8 + 208 * v4 + 192, v12, v11, v14, (__int64)a4);
  if ( (_BYTE)result )
  {
    if ( !a4 )
    {
      PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
