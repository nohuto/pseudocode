/*
 * XREFs of NtfsReadFileUsnData @ 0x14013B850
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x14004DC1C (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsReadUsnWorker @ 0x14013BE00 (NtfsReadUsnWorker.c)
 */

__int64 __fastcall NtfsReadFileUsnData(__int64 a1, unsigned __int64 a2)
{
  int v4; // r12d
  unsigned __int16 v5; // cx
  __int16 v6; // r8
  __int64 v7; // r13
  __int64 v8; // rdi
  __int64 v9; // r14
  __int64 v10; // rdi
  int v11; // eax
  int v12; // r15d
  unsigned int v13; // edx
  volatile void *v14; // rcx
  bool v15; // sf
  volatile void *v17; // rcx
  __int16 *v18; // rax
  int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // [rsp+30h] [rbp-98h]
  int v22; // [rsp+30h] [rbp-98h]
  unsigned __int16 v23; // [rsp+34h] [rbp-94h]
  __int16 v24; // [rsp+38h] [rbp-90h]
  __int64 v25; // [rsp+58h] [rbp-70h] BYREF
  int v26; // [rsp+60h] [rbp-68h]
  unsigned int v27; // [rsp+64h] [rbp-64h]
  __m128i si128; // [rsp+68h] [rbp-60h]
  __int64 v29; // [rsp+78h] [rbp-50h]
  __int16 v30; // [rsp+80h] [rbp-48h]
  unsigned __int16 v31; // [rsp+82h] [rbp-46h]
  int v32; // [rsp+84h] [rbp-44h]
  __int64 v33; // [rsp+E0h] [rbp+18h]

  v4 = 0;
  v21 = 0;
  v29 = 0LL;
  v32 = 0;
  v5 = 2;
  v6 = 2;
  *(_DWORD *)(a1 + 12) |= 1u;
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v8 + 32);
    v33 = *(_QWORD *)(v9 + 184);
    if ( v10 )
      v11 = *(unsigned __int8 *)(v10 + 88);
    else
      v11 = 5;
  }
  else
  {
    v10 = 0LL;
    v33 = 0LL;
    v11 = 1;
  }
  if ( (unsigned int)(v11 - 2) > 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122FE0u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1191905;
    goto LABEL_66;
  }
  if ( *(_DWORD *)(v7 + 16) < 4u )
  {
    v12 = -1073741592;
    goto LABEL_7;
  }
  v17 = *(volatile void **)(v7 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v17, *(unsigned int *)(v7 + 16), 4u);
  }
  else if ( v17 != (volatile void *)(((unsigned __int64)v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v12 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x122FFAu);
    v19 = -1073741592;
    v21 = -1073741592;
    v5 = 2;
    v6 = 2;
    goto LABEL_56;
  }
  v18 = *(__int16 **)(v7 + 32);
  v5 = v18[1];
  v23 = v5;
  v6 = *v18;
  v24 = *v18;
  if ( (unsigned __int16)*v18 > v5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123009u);
    v19 = -1073741811;
    v21 = -1073741811;
    v5 = v23;
    v6 = v24;
  }
  else
  {
    if ( (unsigned __int16)v6 > 3u || v5 < 2u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123013u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123014u);
      return 3221225485LL;
    }
    v19 = 0;
  }
  v12 = -1073741592;
LABEL_56:
  if ( v19 >= 0 )
  {
LABEL_7:
    v13 = *(_DWORD *)(v7 + 8);
    if ( v13 < 0x40 || v5 >= 3u && v13 < 0x50 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12302Bu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12302Cu);
      return 3221225507LL;
    }
    if ( !v10 || (*(_DWORD *)(v10 + 4) & 0x2000) == 0 )
    {
      v26 = *(_DWORD *)(v7 + 8);
      v25 = *(_QWORD *)(a2 + 112);
      v27 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v30 = v6;
      v31 = v5;
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(v9 + 184), v9, 0);
      if ( (*(_DWORD *)(v9 + 512) & 0x10000) != 0 )
      {
        v12 = -1073741202;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x123051u);
        v22 = -1073741202;
      }
      else
      {
        v14 = *(volatile void **)(a2 + 112);
        if ( *(_BYTE *)(a2 + 64) )
        {
          ProbeForWrite(v14, *(unsigned int *)(v7 + 8), 4u);
LABEL_14:
          v12 = NtfsReadUsnWorker(a1, v33, &v25);
          v22 = v12;
          goto LABEL_22;
        }
        if ( v14 == (volatile void *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
          goto LABEL_14;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x12306Bu);
        v22 = -1073741592;
      }
LABEL_22:
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 184), 0);
      if ( v12 >= 0 )
        *(_QWORD *)(a2 + 56) = v27;
      if ( NtfsStatusDebugFlags )
      {
        v15 = v22 < 0;
        if ( !v22 )
          goto LABEL_26;
        if ( v22 != 294
          && (unsigned int)(v22 - 298) > 1
          && (unsigned int)v22 < 0xFFFFFFED
          && v22 != -1073741608
          && v22 != -1073741802
          && v22 != -1073741807
          && (unsigned int)(v22 + 2147483643) > 1
          && v22 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v22, 0x12308Bu);
        }
      }
      v15 = v22 < 0;
LABEL_26:
      LOBYTE(v4) = !v15;
      NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0, v4);
      return (unsigned int)v22;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x123037u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v20 = 1191992;
LABEL_66:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v20);
    return 3221225485LL;
  }
  if ( NtfsStatusDebugFlags && v21 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(a1, v21, 0x12301Eu);
  NtfsExtendedCompleteRequestInternal(a1, a2, v21, a2 != 0, 0);
  if ( NtfsStatusDebugFlags && v21 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(0LL, v21, 0x12301Fu);
  return v21;
}
