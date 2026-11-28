/*
 * XREFs of PciFpbArbMempFixResourceRequirement @ 0x140077F74
 * Callers:
 *     PciFpbArbMem_ForwardTestAllocationUpstream @ 0x14005CAA0 (PciFpbArbMem_ForwardTestAllocationUpstream.c)
 * Callees:
 *     memmove @ 0x140034540 (memmove.c)
 *     PciFpbAlignMemoryIoResourceDescriptorByGranularity @ 0x140078334 (PciFpbAlignMemoryIoResourceDescriptorByGranularity.c)
 */

_DWORD *__fastcall PciFpbArbMempFixResourceRequirement(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebp
  __int64 Pool2; // rax
  _DWORD *v6; // r14
  char *v8; // rbx
  int v9; // eax
  char *v10; // rax
  __int64 v11; // r8
  __m128i si128; // xmm1
  char *v13; // r15
  _QWORD *v14; // r9
  __m128i v15; // xmm1
  __int64 *v16; // rax
  __int64 *i; // rsi
  __int16 v18; // cx
  unsigned __int64 v19; // rax
  __int16 v20; // cx
  char **v21; // rbx
  char **v22; // rax
  char *v23; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v24; // rax
  struct _IO_RESOURCE_DESCRIPTOR *v25; // rcx
  struct _IO_RESOURCE_DESCRIPTOR *v26; // rdi
  unsigned int j; // ebp
  __int64 v28; // rdi
  ULONGLONG v29; // rax
  ULONGLONG v30; // r9
  char *k; // rbx
  int v32; // eax
  unsigned int m; // edi
  __int64 v34; // rdx
  struct _IO_RESOURCE_DESCRIPTOR *v35; // [rsp+30h] [rbp-68h]
  struct _IO_RESOURCE_DESCRIPTOR *v36; // [rsp+38h] [rbp-60h]
  ULONGLONG v37; // [rsp+40h] [rbp-58h]
  ULONGLONG MaximumAddress; // [rsp+48h] [rbp-50h]
  _OWORD v39[4]; // [rsp+50h] [rbp-48h]
  unsigned int v40; // [rsp+A8h] [rbp+10h]
  ULONGLONG Alignment; // [rsp+B0h] [rbp+18h] BYREF
  ULONGLONG v42; // [rsp+B8h] [rbp+20h] BYREF

  v3 = 0;
  Alignment = 0LL;
  v42 = 0LL;
  Pool2 = ExAllocatePool2(256LL, (unsigned int)(20 * (*(_DWORD *)(a2 + 8) + 20)), 1114202960LL);
  v6 = (_DWORD *)Pool2;
  if ( !Pool2 )
    return 0LL;
  v8 = (char *)(Pool2 + 24);
  v9 = *(_DWORD *)(a2 + 8);
  v6[2] = v9;
  if ( v9 )
  {
    memmove(v8, *(const void **)(a2 + 16), 20LL * *(unsigned int *)(a2 + 8));
    v10 = v8;
  }
  else
  {
    v10 = 0LL;
  }
  *((_QWORD *)v6 + 2) = v10;
  v11 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v40 = 0;
  v13 = &v8[20 * v6[2]];
  *((_QWORD *)v13 + 1) = v13;
  v14 = v13 + 56;
  *(_QWORD *)v13 = v13;
  *(_QWORD *)v6 = v13;
  v15 = _mm_add_epi64(
          _mm_slli_epi64(_mm_unpacklo_epi32(_mm_add_epi32(si128, si128), (__m128i)0LL), 5u),
          _mm_unpacklo_epi64((__m128i)(unsigned __int64)(v13 + 248), (__m128i)(unsigned __int64)(v13 + 248)));
  *((_QWORD *)v13 + 10) = v15.m128i_i64[0];
  *((_QWORD *)v13 + 22) = _mm_srli_si128(v15, 8).m128i_u64[0];
  v16 = *(__int64 **)a2;
  v39[0] = 0LL;
  for ( i = (__int64 *)*v16; *(__int64 **)a2 != i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 4) )
    {
      v18 = *(_WORD *)(i[3] + 4) & 4;
      v19 = (-(__int64)(v18 != 0) & 0xFFFFFFFF00000000uLL) + 0xFFFFFFFF;
      v20 = -v18;
      MaximumAddress = v19;
      v21 = *(char ***)((char *)v39 + (v20 != 0 ? 8 : 0));
      if ( !v21 )
      {
        v21 = (char **)&v14[12 * (unsigned int)v11];
        *(_QWORD *)((char *)v39 + (v20 != 0 ? 8 : 0)) = v21;
        v22 = (char **)*((_QWORD *)v13 + 1);
        if ( *v22 != v13 )
          __fastfail(3u);
        *v21 = v13;
        v21[1] = (char *)v22;
        *v22 = (char *)v21;
        *((_QWORD *)v13 + 1) = v21;
        v23 = *(char **)(a1 + 280);
        *((_DWORD *)v21 + 22) = -1;
        v21[4] = v23;
        *((_DWORD *)v21 + 11) = 0;
        v21[6] = 0LL;
        *((_DWORD *)v21 + 10) = *((_DWORD *)i + 10);
        *((_DWORD *)v21 + 14) = *((_DWORD *)i + 14);
        v40 = v11 + 1;
        *((_DWORD *)v21 + 15) = *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8LL);
        *((_DWORD *)v21 + 16) = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 292LL);
        v21[9] = &v13[16 * (unsigned int)v11 + 16 + 4 * (unsigned int)v11];
      }
      v24 = 0LL;
      v25 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      if ( *((_DWORD *)i + 4) )
      {
        do
        {
          v26 = (struct _IO_RESOURCE_DESCRIPTOR *)(i[3] + 32LL * v3);
          RtlIoDecodeMemIoResource(v26, &Alignment, 0LL, 0LL);
          if ( (v26->Option & 1) != 0 )
          {
            v25 = v36;
            v24 = v26;
            v35 = v26;
          }
          else
          {
            v24 = v35;
            v25 = v26;
            v36 = v26;
          }
          ++v3;
        }
        while ( v3 < *((_DWORD *)i + 4) );
      }
      for ( j = 0; j < 2; ++j )
      {
        v28 = (__int64)&v21[3][32 * j];
        if ( !j )
          v25 = v24;
        if ( v25 )
        {
          if ( *(_BYTE *)(v28 + 1) )
          {
            v37 = RtlIoDecodeMemIoResource(v25, &Alignment, 0LL, 0LL);
            v29 = RtlIoDecodeMemIoResource((PIO_RESOURCE_DESCRIPTOR)v28, &v42, 0LL, 0LL);
            v30 = v42;
            if ( Alignment > v42 )
            {
              v30 = Alignment;
              v42 = Alignment;
            }
            if ( RtlIoEncodeMemIoResource(
                   (PIO_RESOURCE_DESCRIPTOR)v28,
                   *(_BYTE *)(v28 + 1),
                   v29 + v37,
                   v30,
                   0LL,
                   MaximumAddress) < 0 )
              goto LABEL_42;
            v24 = v35;
          }
          else
          {
            *(_OWORD *)v28 = *(_OWORD *)&v25->Option;
            *(_OWORD *)(v28 + 16) = *(_OWORD *)&v25->u.BusNumber.MaxBusNumber;
            ++*((_DWORD *)v21 + 4);
          }
        }
        v25 = v36;
      }
      v11 = v40;
      v14 = v13 + 56;
      v3 = 0;
    }
  }
  for ( k = *(char **)v13; v13 != k; k = *(char **)k )
  {
    v32 = *(_DWORD *)(a1 + 1216);
    if ( (v32 & 1) != 0 && (v32 & 2) == 0 )
    {
      for ( m = 0; m < *((_DWORD *)k + 4); ++m )
      {
        v34 = *((_QWORD *)k + 3) + 32LL * m;
        if ( *(_BYTE *)(v34 + 1) && (int)PciFpbAlignMemoryIoResourceDescriptorByGranularity(a1 + 1024, v34, v11) < 0 )
        {
LABEL_42:
          ExFreePoolWithTag(v6, 0x42696350u);
          return 0LL;
        }
      }
    }
  }
  return v6;
}
