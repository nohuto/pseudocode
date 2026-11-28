/*
 * XREFs of GetSystemTimes @ 0x1800C3180
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __stdcall GetSystemTimes(PFILETIME lpIdleTime, PFILETIME lpKernelTime, PFILETIME lpUserTime)
{
  int v6; // esi
  ULONG v7; // edi
  PVOID Heap; // rax
  void *v9; // rbx
  signed int v10; // r11d
  __m128i v11; // xmm2
  struct _FILETIME v12; // rax
  int v13; // r8d
  __m128i v14; // xmm3
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __int64 v17; // rcx
  __m128i v18; // xmm1
  __int64 v19; // rcx
  struct _FILETIME v20; // rax
  signed int v21; // r8d
  __m128i v22; // xmm3
  __m128i v23; // xmm1
  __m128i v24; // xmm0
  __int64 v25; // rcx
  __m128i v26; // xmm1
  __int64 v27; // rcx
  struct _FILETIME v28; // rax
  signed int v29; // ecx
  __m128i v30; // xmm1
  __m128i v31; // xmm0
  __int64 v32; // rdx
  __m128i v33; // xmm1
  __int64 v34; // rdx
  ULONG ReturnLength[4]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE SystemInformation[56]; // [rsp+30h] [rbp-78h] BYREF
  char v38; // [rsp+68h] [rbp-40h]

  ReturnLength[0] = 0;
  memset_0(SystemInformation, 0, 0x40uLL);
  v6 = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( v6 < 0 )
    goto LABEL_31;
  v7 = 48 * v38;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v7);
  v9 = Heap;
  if ( !Heap )
  {
    v6 = -1073741801;
    goto LABEL_31;
  }
  v6 = NtQuerySystemInformation(SystemProcessorPerformanceInformation, Heap, v7, ReturnLength);
  if ( v6 < 0 )
  {
LABEL_30:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
LABEL_31:
    BaseSetLastNTError(v6);
    return 0;
  }
  if ( ReturnLength[0] != v7 )
  {
    v6 = -1073741595;
    goto LABEL_30;
  }
  v10 = v38;
  v11 = 0LL;
  if ( lpIdleTime )
  {
    v12 = 0LL;
    if ( v38 > 0 )
    {
      v13 = 0;
      if ( (unsigned int)v38 < 4 )
        goto LABEL_36;
      v14 = 0LL;
      v15 = 0LL;
      do
      {
        v16.m128i_i64[0] = *((_QWORD *)v9 + 6 * v13);
        v16.m128i_i64[1] = *((__int64 *)v9 + 6 * v13 + 6);
        v14 = _mm_add_epi64(v14, v16);
        v16.m128i_i64[0] = *((_QWORD *)v9 + 6 * v13 + 12);
        v17 = v13 + 3;
        v13 += 4;
        v16.m128i_i64[1] = *((__int64 *)v9 + 6 * v17);
        v15 = _mm_add_epi64(v15, v16);
      }
      while ( v13 < v38 - (v38 & 3) );
      v18 = _mm_add_epi64(v15, v14);
      v12 = (struct _FILETIME)_mm_add_epi64(v18, _mm_srli_si128(v18, 8)).m128i_u64[0];
      if ( v13 < v38 )
      {
LABEL_36:
        do
        {
          v19 = v13++;
          *(_QWORD *)&v12 += *((_QWORD *)v9 + 6 * v19);
        }
        while ( v13 < v38 );
      }
    }
    *lpIdleTime = v12;
  }
  if ( lpKernelTime )
  {
    v20 = 0LL;
    if ( (char)v10 > 0 )
    {
      v21 = 0;
      if ( (unsigned int)v10 < 4 )
        goto LABEL_37;
      v22 = 0LL;
      v23 = 0LL;
      do
      {
        v24.m128i_i64[0] = *((_QWORD *)v9 + 6 * v21 + 1);
        v24.m128i_i64[1] = *((__int64 *)v9 + 6 * v21 + 7);
        v22 = _mm_add_epi64(v22, v24);
        v24.m128i_i64[0] = *((_QWORD *)v9 + 6 * v21 + 13);
        v25 = v21 + 3;
        v21 += 4;
        v24.m128i_i64[1] = *((__int64 *)v9 + 6 * v25 + 1);
        v23 = _mm_add_epi64(v23, v24);
      }
      while ( v21 < v10 - (v10 & 3) );
      v26 = _mm_add_epi64(v23, v22);
      v20 = (struct _FILETIME)_mm_add_epi64(v26, _mm_srli_si128(v26, 8)).m128i_u64[0];
      if ( v21 < v10 )
      {
LABEL_37:
        do
        {
          v27 = v21++;
          *(_QWORD *)&v20 += *((_QWORD *)v9 + 6 * v27 + 1);
        }
        while ( v21 < v10 );
      }
    }
    *lpKernelTime = v20;
  }
  if ( lpUserTime )
  {
    v28 = 0LL;
    if ( (char)v10 > 0 )
    {
      v29 = 0;
      if ( (unsigned int)v10 < 4 )
        goto LABEL_38;
      v30 = 0LL;
      do
      {
        v31.m128i_i64[0] = *((_QWORD *)v9 + 6 * v29 + 2);
        v31.m128i_i64[1] = *((__int64 *)v9 + 6 * v29 + 8);
        v11 = _mm_add_epi64(v11, v31);
        v31.m128i_i64[0] = *((_QWORD *)v9 + 6 * v29 + 14);
        v32 = v29 + 3;
        v29 += 4;
        v31.m128i_i64[1] = *((__int64 *)v9 + 6 * v32 + 2);
        v30 = _mm_add_epi64(v30, v31);
      }
      while ( v29 < v10 - (v10 & 3) );
      v33 = _mm_add_epi64(v30, v11);
      v28 = (struct _FILETIME)_mm_add_epi64(v33, _mm_srli_si128(v33, 8)).m128i_u64[0];
      if ( v29 < v10 )
      {
LABEL_38:
        do
        {
          v34 = v29++;
          *(_QWORD *)&v28 += *((_QWORD *)v9 + 6 * v34 + 2);
        }
        while ( v29 < v10 );
      }
    }
    *lpUserTime = v28;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
  return 1;
}
