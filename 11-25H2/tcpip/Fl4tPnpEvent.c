/*
 * XREFs of Fl4tPnpEvent @ 0x1401A3540
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x14011A14C (FlPnpEvent.c)
 */

__int64 __fastcall Fl4tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent(a1, a2);
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1402284B8 = 1;
  return 0LL;
}
