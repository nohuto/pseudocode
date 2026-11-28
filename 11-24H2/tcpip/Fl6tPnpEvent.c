/*
 * XREFs of Fl6tPnpEvent @ 0x140119E20
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x140119EAC (FlPnpEvent.c)
 */

__int64 __fastcall Fl6tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1402287D8 = 1;
  return 0LL;
}
