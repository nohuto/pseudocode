/*
 * XREFs of OlmSearchInterface @ 0x140038EE8
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x140038974 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x140038A20 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x140038D2C (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x14014CDB8 (OlmNotifyWakeEventInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmSearchInterface(int a1)
{
  __int64 result; // rax

  for ( result = InterfaceList; (__int64 *)result != &InterfaceList; result = *(_QWORD *)result )
  {
    if ( *(_DWORD *)(result + 100) == a1 )
      return result;
  }
  return 0LL;
}
