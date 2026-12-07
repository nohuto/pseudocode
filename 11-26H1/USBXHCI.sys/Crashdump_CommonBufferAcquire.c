/*
 * XREFs of Crashdump_CommonBufferAcquire
 * Callers:
 *     Crashdump_Endpoint_Initialize
 *     Crashdump_EventRing_InitializeForDump
 *     Crashdump_UcxEvtGetDumpData
 *     Crashdump_UsbDevice_Initialize
 * Callees:
 *     CommonBuffer_AcquireBuffer
 */

__int64 __fastcall Crashdump_CommonBufferAcquire(__int64 a1, int a2, __int64 a3)
{
  unsigned int v3; // edi
  __m128i v6; // xmm6
  unsigned int *v8; // rax
  unsigned int **v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx

  v3 = (a2 + 63) & 0xFFFFFFC0;
  v6 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 0);
  if ( v3 > 0x1000 )
  {
    DbgPrintEx(0x93u, 1u, "XHCIDUMP: Crashdump_CommonBufferAcquire: Required Size: %4u\n", v3);
    return 3221225626LL;
  }
  if ( !*(_DWORD *)(a1 + 516)
    || v3 > ((4096 - (*(_DWORD *)(a1 + 520) & 0xFFF)) & (unsigned int)-((*(_DWORD *)(a1 + 520) & 0xFFF) != 0)) )
  {
    v8 = CommonBuffer_AcquireBuffer(*(_KEVENT **)(a1 + 488), 0x1000u, a1, 0x31706D44u);
    if ( !v8 )
    {
      return 3221225626LL;
    }
    v9 = (unsigned int **)(a1 + 496);
    v10 = *(_QWORD *)(a1 + 496);
    if ( *(_QWORD *)(v10 + 8) != a1 + 496 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v8 = v10;
    *((_QWORD *)v8 + 1) = v9;
    *(_QWORD *)(v10 + 8) = v8;
    *v9 = v8;
    ++*(_DWORD *)(a1 + 512);
    *(_DWORD *)(a1 + 520) = 0;
  }
  v11 = *(_QWORD *)(a1 + 496);
  *(_DWORD *)(a3 + 16) = v3;
  v12 = *(_QWORD *)(v11 + 16);
  *(_QWORD *)(a3 + 8) = v12;
  *(_QWORD *)(a3 + 8) = v12 + *(unsigned int *)(a1 + 520);
  v13 = *(_QWORD *)(v11 + 24);
  *(_QWORD *)a3 = v13;
  *(_QWORD *)a3 = v13 + *(unsigned int *)(a1 + 520);
  *(_QWORD *)(a1 + 516) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 516)), _mm_move_epi64(v6)).m128i_u64[0];
  DbgPrintEx(
    0x93u,
    3u,
    "XHCIDUMP: CommonBuffer: %4u (0x%04X) bytes acquired, virtual: 0x%p, logical: 0x%I64X\n",
    v3,
    v3,
    *(const void **)(a3 + 8),
    *(_QWORD *)a3);
  return 0LL;
}
