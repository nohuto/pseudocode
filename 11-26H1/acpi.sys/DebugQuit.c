/*
 * XREFs of DebugQuit
 * Callers:
 *     <none>
 * Callees:
 *     ConPrintf
 *     PrintDebugMessage
 */

__int64 __fastcall DebugQuit(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    PrintDebugMessage(0xE1u, 0LL, 0LL, 0LL, 0LL);
    return 4294967294LL;
  }
  else if ( (gDebugger & 2) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    ConPrintf("\nShell to Kernel Debugger.\nType 'g' to go back to the AML debugger.\n\n");
    _InterlockedOr(&gDebugger, 4u);
    __debugbreak();
    _InterlockedAnd(&gDebugger, 0xFFFFFFFB);
    return 0LL;
  }
}
