/*
 * XREFs of xxxClientThreadSetup
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 */

__int64 __fastcall xxxClientThreadSetup(__int64 a1, __int64 a2)
{
  unsigned int Count; // eax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0LL;
  v7 = 0;
  Count = AtomicExecutionCheck::GetCount(a1, a2);
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  EtwTraceBeginCallback(84LL);
  v5 = KeUserModeCallback(84LL, 0LL, 0LL, (__int64)&v8, (__int64)&v7);
  EtwTraceEndCallback(84LL);
  EnterCrit(1LL, 0LL);
  return v5;
}
