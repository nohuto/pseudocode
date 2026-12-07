/*
 * XREFs of PopPluginComponentIdleState
 * Callers:
 *     PoFxCompleteIdleState
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 *     PopFxAddLogEntry
 *     PopFxBugCheck
 *     PopPepProcessEvent
 *     PopPlNotifyDeviceFState
 */

char __fastcall PopPluginComponentIdleState(__int64 a1, unsigned int a2, __int64 a3, void *a4)
{
  __int64 v4; // r15
  __int64 v7; // rsi
  char v8; // bl
  _DWORD *v9; // rbp
  __int64 v10; // r13
  int v11; // r12d
  __int64 v13; // [rsp+20h] [rbp-58h]

  v4 = a2;
  if ( a4 )
  {
    memset_0(a4, 0, 0x40uLL);
  }
  v7 = *(_QWORD *)(a1 + 56);
  v8 = 0;
  v9 = (_DWORD *)(v7 + 208 * v4);
  if ( *(_BYTE *)(v7 + 124)
    && (v10 = *(_QWORD *)(v7 + 32), v11 = v9[50], (unsigned __int8)guard_dispatch_icall_no_overrides(19LL)) )
  {
    PopFxAddLogEntry(*(_QWORD *)(v10 + 48), v11, 18, 0LL);
  }
  else
  {
    v8 = PopPepProcessEvent(v7, (__int64)(v9 + 48), 1u, 6u, v13, (__int64)a4);
    PopPlNotifyDeviceFState(*(_QWORD *)(v7 + 32), v4, v9[93], v9[92], 1);
    if ( v8 && !a4 )
    {
      PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
    }
  }
  return v8;
}
