/*
 * XREFs of AcpiTranslateBusNumberRequirements
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AcpiTranslateBusNumberRequirements(int a1, _OWORD *a2, __int64 a3, _DWORD *a4, _QWORD *a5)
{
  char *Pool2; // rax

  *a5 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'RpcA');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_OWORD *)Pool2 = *a2;
  *((_OWORD *)Pool2 + 1) = a2[1];
  *(_QWORD *)(Pool2 + 12) |= _mm_shuffle_epi32(_mm_cvtsi32_si128(a1 << 8), 0).m128i_u64[0];
  *a4 = 1;
  *a5 = Pool2;
  return 288LL;
}
