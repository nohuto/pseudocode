/*
 * XREFs of RLedbatInitialize @ 0x1401112AC
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     NetioRingBufferInitialize @ 0x14011133C (NetioRingBufferInitialize.c)
 */

__int64 __fastcall RLedbatInitialize(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  unsigned __int64 MicrosecondCount; // rax
  __int64 result; // rax

  *(_DWORD *)(a1 + 96) = -1;
  *(_DWORD *)(a1 + 104) = a2;
  *(_DWORD *)(a1 + 108) = 2 * a4;
  *(_DWORD *)(a1 + 100) = a3;
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  *(_DWORD *)(a1 + 88) = RLedbatTargetDelay;
  *(_QWORD *)(a1 + 120) = a5;
  *(_DWORD *)(a1 + 116) = MicrosecondCount / 0x3E8;
  *(_DWORD *)(a1 + 56) = MicrosecondCount / 0x3E8;
  result = NetioRingBufferInitialize(a1, 56LL, 8LL, 4LL);
  *(__m128i *)(a1 + 68) = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  return result;
}
