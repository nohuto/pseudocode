/*
 * XREFs of FlpLookupGroup @ 0x140113058
 * Callers:
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters @ 0x14019A3D4 (Fl8pPCFUpdateUDPMulticastTriggeredFilters.c)
 *     FlpAcceptPacket @ 0x14019C27C (FlpAcceptPacket.c)
 * Callees:
 *     FlpHash @ 0x1401130E0 (FlpHash.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

_QWORD *__fastcall FlpLookupGroup(__int64 a1, const void *a2, unsigned __int16 a3)
{
  size_t v4; // rbp
  _QWORD *v5; // rsi
  _QWORD *i; // rbx

  v4 = a3;
  v5 = (_QWORD *)(16LL * (unsigned int)FlpHash(a2, a3) + a1 + 8);
  for ( i = (_QWORD *)*v5; ; i = (_QWORD *)*i )
  {
    if ( i == v5 )
      return 0LL;
    if ( !memcmp(i + 3, a2, v4) )
      break;
  }
  return i - 2;
}
