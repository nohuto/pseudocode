/*
 * XREFs of Fl6tPnpEvent
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent
 */

__int64 __fastcall Fl6tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
  {
    return FlPnpEvent(a1, a2);
  }
  if ( *(_DWORD *)(a2 + 8) == 6 )
  {
    byte_1402287D8 = 1;
  }
  return 0LL;
}
