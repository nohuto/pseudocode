/*
 * XREFs of FlSendPackets @ 0x140007D20
 * Callers:
 *     IppFragmentPackets @ 0x1400059C0 (IppFragmentPackets.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x140006990 (FlpSendPacketsHelper.c)
 *     Fl6tpTeredoShuntSendPackets @ 0x140113D7C (Fl6tpTeredoShuntSendPackets.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

_QWORD *__fastcall FlSendPackets(__int64 a1, unsigned __int8 a2, _QWORD *a3)
{
  _QWORD *result; // rax
  __int64 v5; // rcx
  unsigned __int16 v7; // bx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(); // r9

  result = a3;
  v5 = *(_QWORD *)(a1 + 72);
  v7 = 2048;
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(__int64 (__fastcall **)())(v8 + 424);
  if ( *(_WORD *)(v8 + 92) != 2 )
    v7 = -31011;
  if ( v9 )
  {
    if ( v9 == Fl6tpShuntSendPackets )
    {
      if ( Fl6tTeredoShuntReadWrite && *(_DWORD *)(v5 + 1176) == 14 )
        result = (_QWORD *)Fl6tpTeredoShuntSendPackets(v5, a2, result, v9);
    }
    else
    {
      result = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD *))v9)(v5, a2, result);
    }
  }
  if ( result )
    return (_QWORD *)FlpSendPacketsHelper(a1, a2, v7, result);
  return result;
}
