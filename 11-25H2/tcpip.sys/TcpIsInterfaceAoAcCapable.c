/*
 * XREFs of TcpIsInterfaceAoAcCapable
 * Callers:
 *     <none>
 * Callees:
 *     OlmSearchInterfaceFromLuid
 */

__int64 __fastcall TcpIsInterfaceAoAcCapable(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v3; // al
  unsigned int v4; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 *v8; // rax
  KIRQL v9; // r8
  __m128i v11; // xmm6

  v3 = *(_BYTE *)(a2 + 32);
  v4 = 0;
  *a3 = 0;
  if ( (v3 & 4) != 0 )
  {
    v6 = *(_QWORD *)(a2 + 104);
  }
  else
  {
    v6 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL);
  }
  v7 = *(_QWORD *)(v6 + 16);
  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v8 = OlmSearchInterfaceFromLuid(v7);
  if ( v8 )
  {
    v11 = *(__m128i *)(v8 + 11);
    KeReleaseSpinLock(&InterfaceListLock, v9);
    *a3 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 5));
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v9);
    return (unsigned int)-1073741275;
  }
  return v4;
}
