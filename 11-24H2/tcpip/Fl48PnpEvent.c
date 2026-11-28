/*
 * XREFs of Fl48PnpEvent @ 0x140119E50
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x140119EAC (FlPnpEvent.c)
 */

__int64 __fastcall Fl48PnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_140228198 = 1;
  return 0LL;
}
