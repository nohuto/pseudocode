/*
 * XREFs of Fl68PnpEvent @ 0x14011A120
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x14011A14C (FlPnpEvent.c)
 */

__int64 __fastcall Fl68PnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_140227E78 = 1;
  return 0LL;
}
