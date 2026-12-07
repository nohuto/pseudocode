/*
 * XREFs of ShellDDEInit
 * Callers:
 *     <none>
 * Callees:
 *     ?InitialiseDDE@@YAXXZ
 *     ?UnInitialiseDDE@@YAXXZ
 */

void __fastcall ShellDDEInit(int a1)
{
  if ( a1 )
  {
    InitialiseDDE();
  }
  else
  {
    UnInitialiseDDE();
  }
}
