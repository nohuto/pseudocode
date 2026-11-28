/*
 * XREFs of USBPORT_Core_AllocateAbortRequest @ 0x18000E010
 * Callers:
 *     USBPORT_AxQueueAbortRequest @ 0x180001188 (USBPORT_AxQueueAbortRequest.c)
 * Callees:
 *     USBPORT_ReferenceEndpoint @ 0x18000E1D8 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

_QWORD *__fastcall USBPORT_Core_AllocateAbortRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  ULONG_PTR v6; // r14
  int v9; // r15d
  _QWORD *v10; // rdi
  __int64 Pool2; // rax
  _QWORD *v13; // rbx
  __int64 v15; // rax
  __int64 v16; // rax
  __m128i v17; // xmm0
  __int64 v18; // rdx
  __int16 v19; // ax
  __int64 v20; // rsi
  _WORD *v21; // rax
  __int64 v22; // [rsp+60h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  v9 = a1;
  v10 = 0LL;
  v22 = 0LL;
  USBPORT_AssertSig(v6);
  Pool2 = ExAllocatePool2(64LL, 216LL, 1885500277LL);
  v13 = (_QWORD *)Pool2;
  if ( Pool2 )
  {
    if ( (USBPORT_ReferenceEndpoint(v9, a2, (unsigned int)&v22, Pool2, 2018656833) & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v13, 0x70627375u);
    }
    else
    {
      v13[15] = v22;
      v15 = a5;
      v13[14] = a2;
      v13[10] = v15;
      v16 = a6;
      v13[9] = a4;
      v13[11] = a3;
      v13[12] = v16;
      *((_DWORD *)v13 + 16) = 1483891297;
      v13[20] = v13 + 19;
      v13[19] = v13 + 19;
      *v13 = 0LL;
      v13[1] = 0LL;
      v13[2] = 0LL;
      v13[3] = 0LL;
      v13[4] = 0LL;
      v13[5] = 0LL;
      v13[6] = 0LL;
      v13[7] = 0LL;
      v13[13] = KeGetCurrentThread();
      v13[21] = 0LL;
      v10 = v13;
      *((_WORD *)v13 + 88) = *(_WORD *)(v6 + 1364);
      *((_WORD *)v13 + 89) = *(_WORD *)(v6 + 1366);
      if ( a3 )
      {
        v18 = 16LL;
        *((_WORD *)v13 + 90) = *(_WORD *)(a3 + 140);
        v19 = *(_WORD *)(a3 + 142);
        v20 = a3 - (_QWORD)v13;
        *((_WORD *)v13 + 91) = v19;
        v21 = v13 + 23;
        do
        {
          *v21 = *(_WORD *)((char *)v21 + v20 + 64);
          ++v21;
          --v18;
        }
        while ( v18 );
      }
      else
      {
        *((_DWORD *)v13 + 45) = -1;
        v17 = _mm_shuffle_epi32(_mm_cvtsi32_si128(0x3F003Fu), 0);
        *(__m128i *)(v13 + 23) = v17;
        *(__m128i *)(v13 + 25) = v17;
      }
    }
  }
  return v10;
}
