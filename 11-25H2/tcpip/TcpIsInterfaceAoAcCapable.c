/*
 * XREFs of TcpIsInterfaceAoAcCapable @ 0x140127410
 * Callers:
 *     <none>
 * Callees:
 *     OlmSearchInterfaceFromLuid @ 0x1401274C8 (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall TcpIsInterfaceAoAcCapable(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v3; // al
  unsigned int v4; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  KIRQL v11; // r8
  __m128i v13; // xmm6

  v3 = *(_BYTE *)(a2 + 32);
  v4 = 0;
  *a3 = 0;
  if ( (v3 & 4) != 0 )
    v6 = *(_QWORD *)(a2 + 104);
  else
    v6 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL);
  v7 = *(_QWORD *)(v6 + 16);
  LOBYTE(v8) = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v10 = OlmSearchInterfaceFromLuid(v7, v9, v8);
  if ( v10 )
  {
    v13 = *(__m128i *)(v10 + 88);
    KeReleaseSpinLock(&InterfaceListLock, v11);
    *a3 = _mm_cvtsi128_si32(_mm_srli_si128(v13, 5));
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v11);
    return (unsigned int)-1073741275;
  }
  return v4;
}
