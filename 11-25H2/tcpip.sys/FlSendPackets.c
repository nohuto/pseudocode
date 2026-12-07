/*
 * XREFs of FlSendPackets
 * Callers:
 *     IppFragmentPackets
 * Callees:
 *     _guard_dispatch_icall
 *     Fl6tpTeredoShuntSendPackets
 *     FlpSendPacketsHelper
 */

void __fastcall FlSendPackets(__int64 a1, unsigned __int8 a2, __int64 *a3)
{
  __int64 v5; // rcx
  __int16 v7; // bx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(); // r9

  v5 = *(_QWORD *)(a1 + 72);
  v7 = 2048;
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(__int64 (__fastcall **)())(v8 + 424);
  if ( *(_WORD *)(v8 + 92) != 2 )
  {
    v7 = -31011;
  }
  if ( v9 )
  {
    if ( v9 == Fl6tpShuntSendPackets )
    {
      if ( Fl6tTeredoShuntReadWrite && *(_DWORD *)(v5 + 1176) == 14 )
      {
        a3 = (__int64 *)Fl6tpTeredoShuntSendPackets(v5, a2, a3);
      }
    }
    else
    {
      a3 = (__int64 *)((__int64 (__fastcall *)(__int64, _QWORD, __int64 *))v9)(v5, a2, a3);
    }
  }
  if ( a3 )
  {
    FlpSendPacketsHelper(a1, a2, v7, a3);
  }
}
