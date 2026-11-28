/*
 * XREFs of NtfsScrubDsmAction @ 0x1400DECA4
 * Callers:
 *     NtfsScrubDataInternal @ 0x1400DE438 (NtfsScrubDataInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x14000BFB0 (NtfsCallStorageDriver.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsScrubDsmAction(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __m128i *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  __m128i v11; // xmm1
  _QWORD *v12; // r15
  unsigned __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r9d
  const EVENT_DESCRIPTOR *v19; // rdx
  int v20; // edi
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  _DWORD *v23; // rdx
  __int64 v24; // r9
  unsigned __int64 *v25; // rcx
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned __int64 v29; // rax
  char v31; // [rsp+40h] [rbp-58h]
  unsigned int v32; // [rsp+44h] [rbp-54h]
  __int64 v33; // [rsp+48h] [rbp-50h]
  __m128i v34; // [rsp+58h] [rbp-40h]
  NTSTATUS v35; // [rsp+B8h] [rbp+20h] BYREF

  v32 = -1073741811;
  v35 = 0;
  v33 = 0LL;
  v11 = *a5;
  v12 = a6;
  *a6 = 0LL;
  *a7 = 0;
  v13 = _mm_srli_si128(v11, 8).m128i_u64[0];
  a6 = (_QWORD *)v11.m128i_i64[0];
  while ( 1 )
  {
    v31 = 0;
    if ( !v13 )
      goto LABEL_45;
    *(_DWORD *)(a4 + 32) = 28;
    *(_DWORD *)(a4 + 36) = -2147483641;
    *(_DWORD *)(a4 + 40) = (*(_DWORD *)(a4 + 24) & 2) << 27;
    *(_DWORD *)(a4 + 48) = 0;
    *(_DWORD *)(a4 + 44) = 0;
    *(_DWORD *)(a4 + 52) = 32;
    *(_DWORD *)(a4 + 56) = 16;
    *(__m128i *)(a4 + 64) = v11;
    v14 = *(_QWORD *)(a2 + 184);
    *(_BYTE *)(v14 - 72) = 14;
    v15 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(v15 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v15 - 8) = a4;
    *(_BYTE *)(v15 - 69) = 0;
    *(_BYTE *)(v15 - 69) = 64;
    *(_BYTE *)(v15 - 69) = -64;
    *(_BYTE *)(v15 - 69) = -32;
    v33 = *(_QWORD *)(a2 + 24);
    v31 = 1;
    *(_QWORD *)(a2 + 24) = a4 + 32;
    *(_DWORD *)(v14 - 64) = 88;
    *(_DWORD *)(v14 - 56) = 48;
    *(_DWORD *)(v14 - 48) = 2987012;
    *(_QWORD *)(v14 - 40) = 0LL;
    v16 = NtfsCallStorageDriver(
            a1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 96) + 224LL),
            (_IRP *)a2,
            *(_QWORD *)(a1 + 96),
            a3,
            0LL,
            &v35);
    v32 = v16;
    if ( v16 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) == 0 )
      {
        goto LABEL_45;
      }
      v18 = v16;
      v19 = (const EVENT_DESCRIPTOR *)&fsctrl_c36546;
      goto LABEL_7;
    }
    v20 = v35;
    if ( v35 == 259 )
    {
      KeWaitForSingleObject((PVOID)a4, Executive, 0, 0, 0LL);
      v20 = *(_DWORD *)(a2 + 48);
      v35 = v20;
    }
    else
    {
      KeClearEvent((PRKEVENT)a4);
    }
    v32 = v20;
    if ( v20 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20000000) == 0 )
      {
        goto LABEL_45;
      }
      v18 = v20;
      v19 = (const EVENT_DESCRIPTOR *)&fsctrl_c36580;
LABEL_7:
      McTemplateU0pd_EtwWriteTransfer(v17, v19, a3, v18);
      goto LABEL_45;
    }
    v21 = -1;
    if ( *(_QWORD *)(a2 + 56) <= 0xFFFFFFFFuLL )
      v21 = *(_QWORD *)(a2 + 56);
    if ( v21 < 0x24 )
      break;
    v23 = *(_DWORD **)(a2 + 24);
    if ( *v23 != 36 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_21;
      v22 = 1216269;
      goto LABEL_20;
    }
    if ( v23[1] != -2147483641 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_21;
      v22 = 1216278;
      goto LABEL_20;
    }
    v24 = (unsigned int)v23[7];
    if ( (int)v24 + v23[8] > v21 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_21;
      v22 = 1216287;
LABEL_20:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000429, v22);
      goto LABEL_21;
    }
    v25 = (unsigned __int64 *)((char *)v23 + v24);
    v26 = v23[3];
    if ( v26 < 0 )
      *(_DWORD *)(a4 + 120) = v26;
    *(_QWORD *)(a4 + 128) += v25[1];
    *(_QWORD *)(a4 + 136) += v25[2];
    if ( (v23[2] & 0x20000000) != 0 )
    {
      v27 = *(_QWORD *)(a4 + 160);
      v28 = 2LL * *(unsigned __int16 *)(v27 + 4);
      if ( v23[8] >= 0x30u )
      {
        *(_QWORD *)(v27 + 16LL * *(unsigned __int16 *)(v27 + 4) + 8) = v25[3];
        *(_QWORD *)(v27 + 8 * v28 + 16) = v25[4];
        ++*(_WORD *)(v27 + 4);
        ++*a7;
      }
    }
    v29 = *v25;
    if ( !*v25 )
    {
      *v12 = a5->m128i_i64[1];
      goto LABEL_45;
    }
    if ( v29 > v13 )
    {
      *v25 = v13;
      v29 = v13;
    }
    *v12 += v29;
    v13 -= *v25;
    v34.m128i_i64[1] = v13;
    a6 = (_QWORD *)((char *)a6 + *v25);
    v34.m128i_i64[0] = (__int64)a6;
    if ( (int)v23[3] < 0 || v25[2] || *(_WORD *)(*(_QWORD *)(a4 + 160) + 4LL) == *(_WORD *)(*(_QWORD *)(a4 + 160) + 6LL) )
    {
      v13 = 0LL;
      v34.m128i_i64[1] = 0LL;
    }
    *(_QWORD *)(a2 + 24) = v33;
    v11 = v34;
  }
  if ( NtfsStatusDebugFlags )
  {
    v22 = 1216250;
    goto LABEL_20;
  }
LABEL_21:
  v32 = -1073740759;
LABEL_45:
  if ( v31 )
    *(_QWORD *)(a2 + 24) = v33;
  if ( NtfsStatusDebugFlags
    && v32
    && v32 != 294
    && v32 - 298 > 1
    && v32 < 0xFFFFFFED
    && v32 != -1073741802
    && v32 + 2147483643 > 1
    && v32 != -1073741807
    && v32 != 259
    && v32 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v32, 0x128F9Cu);
  }
  return v32;
}
