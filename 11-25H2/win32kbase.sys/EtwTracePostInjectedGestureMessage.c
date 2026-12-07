/*
 * XREFs of EtwTracePostInjectedGestureMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cpp_EtwWriteTransfer
 */

void __fastcall EtwTracePostInjectedGestureMessage(__int64 *a1, char a2)
{
  __int64 v3; // rbx
  char CallbackCount; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    v3 = *a1;
    CallbackCount = GetCallbackCount((__int64)a1);
    McTemplateK0cpp_EtwWriteTransfer(v6, v5, v7, CallbackCount, v3, a2);
  }
}
