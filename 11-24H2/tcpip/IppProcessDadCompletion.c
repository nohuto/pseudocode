/*
 * XREFs of IppProcessDadCompletion @ 0x140115410
 * Callers:
 *     IppRestartDad @ 0x140097B38 (IppRestartDad.c)
 * Callees:
 *     IppDadComplete @ 0x140097134 (IppDadComplete.c)
 *     IppStartUnicastAddressTimer @ 0x140115450 (IppStartUnicastAddressTimer.c)
 */

__int64 __fastcall IppProcessDadCompletion(__int64 a1, unsigned int a2, char a3, unsigned int a4)
{
  __int64 v4; // rax

  v4 = *(_QWORD *)(a1 + 8);
  if ( !a3 )
    return IppDadComplete(a1, a2, a4);
  *(_WORD *)(a1 + 136) = 1;
  return IppStartUnicastAddressTimer(v4, a1, a2, 1LL);
}
