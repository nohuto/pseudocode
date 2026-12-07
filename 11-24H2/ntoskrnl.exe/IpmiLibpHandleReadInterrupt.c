/*
 * XREFs of IpmiLibpHandleReadInterrupt
 * Callers:
 *     IpmiLibpKcsReceiveResponseFromBmc
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IpmiLibWriteOneByte
 */

__int64 __fastcall IpmiLibpHandleReadInterrupt(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, _WORD *a5)
{
  int v6; // edi
  __int64 result; // rax
  __int64 v8; // rdx

  v6 = a4;
  if ( !qword_140EFA2F0 )
  {
    return 3221225485LL;
  }
  result = guard_dispatch_icall_no_overrides(qword_140EFA2F8);
  if ( (int)result >= 0 )
  {
    IpmiLibWriteOneByte(0LL, 0, 0x68u);
    v8 = (unsigned __int16)*a5;
    if ( (int)v8 <= v6 - 1 )
    {
      *(_BYTE *)(v8 + a3) = 0;
      *a5 = v8 + 1;
    }
    return 261LL;
  }
  return result;
}
