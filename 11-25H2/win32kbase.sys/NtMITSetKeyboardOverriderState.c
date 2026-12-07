/*
 * XREFs of NtMITSetKeyboardOverriderState
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetKeyboardProcessor
 *     IsInputThread
 *     UserSetLastError
 */

__int64 __fastcall NtMITSetKeyboardOverriderState(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 KeyboardProcessor; // rax

  v3 = a1;
  v6 = 0LL;
  if ( IsInputThread(a1, a2, a3) )
  {
    KeyboardProcessor = anonymous_namespace_::GetKeyboardProcessor(v5, v4);
    if ( KeyboardProcessor )
    {
      LOBYTE(v6) = v3 != 0;
      _InterlockedExchange((volatile __int32 *)(KeyboardProcessor + 24), v6);
    }
    return 1LL;
  }
  else
  {
    UserSetLastError(5);
  }
  return v6;
}
