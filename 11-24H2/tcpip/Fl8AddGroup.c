/*
 * XREFs of Fl8AddGroup @ 0x14013CB90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     FlpSerializedNdisRequestUnderLock @ 0x140100C38 (FlpSerializedNdisRequestUnderLock.c)
 *     FlpDeleteGroupUnderLock @ 0x1401B61E8 (FlpDeleteGroupUnderLock.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall Fl8AddGroup(__int64 *a1)
{
  int v2; // ebp
  __int64 v3; // r14
  _QWORD *v4; // rax
  __int64 v5; // rcx
  size_t v6; // rbx
  unsigned int v8; // r10d
  unsigned int v9; // r15d
  unsigned int v10; // edx
  __m128i v11; // xmm3
  __m128i v12; // xmm2
  __int64 v13; // rax
  __m128i v14; // xmm1
  __m128i v15; // xmm2
  __m128i v16; // xmm2
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // r11
  unsigned int v22; // edx
  _QWORD **v23; // rsi
  _QWORD *v24; // rdi
  size_t v25; // r12
  __int64 v26; // rbx
  char *v27; // rbx
  char *v28; // rax
  __int64 v29; // r8
  int v30; // r8d
  int v31; // r9d
  int v32; // r10d
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rdx
  unsigned int v36; // edi
  __int64 v37; // r11
  int v38; // eax
  _QWORD *v39; // rax
  __int64 *v40; // rcx
  __int64 v41; // rdx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp-58h] BYREF
  _DWORD Buf2[8]; // [rsp+38h] [rbp-50h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(a1[2] + 72);
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v4 = (_QWORD *)a1[5];
  v5 = *(_QWORD *)(v3 + 32);
  v6 = *(unsigned __int8 *)(v3 + 1162);
  *v4 = 0LL;
  if ( (*(unsigned int (__fastcall **)(_DWORD *, __int64, __int64))(v5 + 408))(Buf2, a1[4], v3) )
    return 3221225473LL;
  NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(v3 + 40), &LockState, 0);
  v8 = 0;
  v9 = v6;
  v10 = 0;
  if ( (unsigned int)v6 >= 8 )
  {
    v11 = 0LL;
    v12 = 0LL;
    do
    {
      v13 = v10 + 4;
      v14 = _mm_unpacklo_epi8(_mm_cvtsi32_si128(Buf2[v10 / 4]), (__m128i)0LL);
      v10 += 8;
      v11 = _mm_add_epi32(v11, _mm_unpacklo_epi16(v14, (__m128i)0LL));
      v12 = _mm_add_epi32(
              v12,
              _mm_unpacklo_epi16(
                _mm_unpacklo_epi8(_mm_cvtsi32_si128(*(_DWORD *)((char *)Buf2 + v13)), (__m128i)0LL),
                (__m128i)0LL));
    }
    while ( v10 < (v6 & 0xFFFFFFF8) );
    v15 = _mm_add_epi32(v12, v11);
    v16 = _mm_add_epi32(v15, _mm_srli_si128(v15, 8));
    v8 = _mm_cvtsi128_si32(_mm_add_epi32(v16, _mm_srli_si128(v16, 4)));
  }
  v17 = 0;
  v18 = 0;
  if ( v10 < (unsigned int)v6 )
  {
    v19 = v10;
    if ( (unsigned int)v6 - v10 < 2 )
      goto LABEL_12;
    v20 = (((unsigned int)v6 - v10 - 2) >> 1) + 1;
    v21 = v20;
    v22 = v10 + 2 * v20;
    do
    {
      v17 += *((unsigned __int8 *)Buf2 + v19);
      v18 += *((unsigned __int8 *)Buf2 + v19 + 1);
      v19 += 2LL;
      --v21;
    }
    while ( v21 );
    if ( v22 < (unsigned int)v6 )
LABEL_12:
      v8 += *((unsigned __int8 *)Buf2 + v19);
    v8 += v18 + v17;
  }
  v23 = (_QWORD **)(v3 + 16 * (v8 % 0x1D + 21LL));
  v24 = *v23;
  if ( *v23 != v23 )
  {
    v25 = v6;
    while ( 1 )
    {
      v26 = (__int64)(v24 - 2);
      if ( !memcmp(v24 + 3, Buf2, v25) )
        break;
      v24 = (_QWORD *)*v24;
      if ( v24 == v23 )
        goto LABEL_18;
    }
    if ( v24 != (_QWORD *)16 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v26 + 32)) <= 1 )
        __fastfail(0xEu);
      goto LABEL_38;
    }
  }
LABEL_18:
  v27 = (char *)FlpGroupBlockPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v27[176] )
    PplpLazyInitializeLookasideList((__int64)FlpGroupBlockPool, (__int64)(v27 + 64));
  v28 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v27 + 64));
  v26 = (__int64)v28;
  if ( !v28 )
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v29,
        L"multicast group (FLNG)");
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 40), &LockState);
    return 3221225626LL;
  }
  *(_QWORD *)v28 = v3;
  v28[8] = 1;
  *((_QWORD *)v28 + 4) = 1LL;
  memmove(v28 + 40, Buf2, *(unsigned __int8 *)(v3 + 1162));
  v30 = 0;
  v31 = 0;
  v32 = 0;
  if ( v9 >= 2 )
  {
    v33 = v26 + 41;
    v34 = ((v9 - 2) >> 1) + 1;
    v35 = v34;
    v36 = 2 * v34;
    v37 = 2LL * v34;
    do
    {
      v38 = *(unsigned __int8 *)(v33 - 1);
      v33 += 2LL;
      v30 += v38;
      v31 += *(unsigned __int8 *)(v33 - 2);
      --v35;
    }
    while ( v35 );
    if ( v36 >= v9 )
      goto LABEL_35;
    goto LABEL_34;
  }
  if ( v9 )
  {
    v37 = 0LL;
LABEL_34:
    v32 = *(unsigned __int8 *)(v37 + v26 + 40);
  }
LABEL_35:
  v39 = (_QWORD *)(v26 + 16);
  v40 = (__int64 *)(v3 + 16LL * ((v31 + v30 + v32) % 0x1Du) + 336);
  v41 = *v40;
  if ( *(__int64 **)(*v40 + 8) != v40 )
    __fastfail(3u);
  *v39 = v41;
  *(_QWORD *)(v26 + 24) = v40;
  *(_QWORD *)(v41 + 8) = v39;
  *v40 = (__int64)v39;
  ++*(_DWORD *)(v3 + 328);
LABEL_38:
  if ( *(_BYTE *)(v26 + 8)
    && (v2 = FlpSerializedNdisRequestUnderLock(
               (PEX_RUNDOWN_REF_CACHE_AWARE *)v3,
               (__int64)FlpSerializedNdisAddGroupWorker,
               v26,
               a1[3],
               a1[1],
               *a1),
        v2 < 0) )
  {
    FlpDeleteGroupUnderLock((PVOID)v3);
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 40), &LockState);
  }
  else
  {
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v3 + 40), &LockState);
    *(_QWORD *)a1[5] = v26;
  }
  return (unsigned int)v2;
}
