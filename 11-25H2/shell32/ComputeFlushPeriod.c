/*
 * XREFs of ComputeFlushPeriod @ 0x18003D9D0
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x18003E384 (TlgRegisterAggregateProviderEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall ComputeFlushPeriod(unsigned __int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // r9
  unsigned int v3; // r8d
  unsigned __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  unsigned __int64 v8; // [rsp+0h] [rbp-28h]
  __int128 v9; // [rsp+8h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 328);
  v2 = 0LL;
  v3 = 0;
  v8 = a1 >> 4;
  v4 = 0LL;
  v9 = *(_OWORD *)(*(_QWORD *)(v1 + 8) - 16LL);
  do
  {
    v5 = *((unsigned __int8 *)&v9 + v4++);
    v3 = ((1025 * (v3 + v5)) >> 6) ^ (1025 * (v3 + v5));
  }
  while ( v4 < 0x10 );
  do
  {
    v6 = *((unsigned __int8 *)&v8 + v2++);
    v3 = ((1025 * (v3 + v6)) >> 6) ^ (1025 * (v3 + v6));
  }
  while ( v2 < 8 );
  return 32769 * ((9 * v3) ^ ((9 * v3) >> 11)) % 0x927C0 + 600000;
}
