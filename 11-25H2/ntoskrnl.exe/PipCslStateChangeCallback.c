/*
 * XREFs of PipCslStateChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 */

void __fastcall PipCslStateChangeCallback(PVOID CallbackContext, _BYTE *Argument1, PVOID Argument2)
{
  if ( !PipCslInitialized )
  {
    KeBugCheckEx(0xCAu, 0x10uLL, 0LL, 0LL, 0LL);
  }
  if ( *Argument1 )
  {
    if ( _InterlockedExchange(&PipCslConsoleLockState, 1) != 1 )
    {
      if ( PipCslUnlockCallback )
      {
        guard_dispatch_icall_no_overrides(0LL, Argument1, Argument2);
      }
    }
  }
  else
  {
    _InterlockedExchange(&PipCslConsoleLockState, 2);
  }
}
