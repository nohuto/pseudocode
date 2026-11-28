/*
 * XREFs of InetWakeLookupPort @ 0x14012ADF4
 * Callers:
 *     InetWakeReleasePortAf @ 0x140136AFC (InetWakeReleasePortAf.c)
 *     InetWakeAcquirePortAf @ 0x1401B4D80 (InetWakeAcquirePortAf.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall InetWakeLookupPort(__int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *result; // rax
  __int64 *v5; // r9
  __int64 *v6; // r10

  result = 0LL;
  v5 = (__int64 *)(a4 + 16);
  v6 = v5;
  while ( 1 )
  {
    v5 = (__int64 *)*v5;
    if ( v5 == v6 )
      break;
    if ( a1 == *((_WORD *)v5 + 14) && (!a2 || a2 == v5[4]) && (!a3 || a3 == v5[5]) )
      return v5;
  }
  return result;
}
