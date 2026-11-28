/*
 * XREFs of NtfsQueryFileRegions @ 0x14023FD60
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsQueryFileRegionsAlignment @ 0x1400DB05C (NtfsQueryFileRegionsAlignment.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 */

__int64 __fastcall NtfsQueryFileRegions(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r12
  int v10; // eax
  __int64 v11; // r14
  unsigned int v12; // eax
  char v13; // r8
  signed int v14; // edx
  char v15; // dl
  _DWORD *v16; // rcx
  int v17; // r8d
  __int64 v18; // r10
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 *v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r10
  __int64 v25; // rax
  __int64 *v26; // rdx
  int v27; // eax
  __int64 v28; // r10
  __int64 v29; // r8
  __int64 *v30; // rcx
  __int64 v31; // r8
  int v32; // edi
  bool v33; // sf
  unsigned int v34; // ebx
  signed __int32 v36[8]; // [rsp+0h] [rbp-F8h] BYREF
  char v37; // [rsp+40h] [rbp-B8h]
  int v38; // [rsp+44h] [rbp-B4h]
  char v39; // [rsp+48h] [rbp-B0h]
  __int64 *v40; // [rsp+50h] [rbp-A8h] BYREF
  __m128i si128; // [rsp+58h] [rbp-A0h]
  __int64 v42; // [rsp+68h] [rbp-90h]
  __int64 v43; // [rsp+70h] [rbp-88h]
  __int64 v44; // [rsp+78h] [rbp-80h]
  __int64 v45; // [rsp+80h] [rbp-78h]
  __int64 v46; // [rsp+88h] [rbp-70h]
  __int64 v47; // [rsp+90h] [rbp-68h]
  __m128i v48; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v49; // [rsp+B0h] [rbp-48h]
  unsigned int v50; // [rsp+110h] [rbp+18h] BYREF
  __int64 v51; // [rsp+118h] [rbp+20h]

  v4 = 0;
  v38 = 0;
  si128 = 0LL;
  v42 = 0LL;
  v50 = 0;
  v37 = 0;
  a2[7] = 0LL;
  v5 = a2[23];
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v9 = *(_QWORD *)(v7 + 184);
    v43 = v9;
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v9 = 0LL;
    v43 = 0LL;
    v10 = 1;
  }
  if ( v10 == 2 )
  {
    v11 = a2[3];
    v44 = v11;
    v40 = (__int64 *)(v11 + 16);
    v12 = *(_DWORD *)(v5 + 16);
    if ( v12 )
    {
      if ( v12 < 0x18 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12972Fu);
          v38 = -1073741789;
          goto LABEL_62;
        }
        goto LABEL_40;
      }
      si128 = *(__m128i *)v11;
      v42 = *(_QWORD *)(v11 + 16);
      v13 = v42;
    }
    else
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v13 = 1;
      LODWORD(v42) = 1;
    }
    if ( si128.m128i_i64[1] <= 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12973Du);
        v38 = -1073741811;
        goto LABEL_62;
      }
    }
    else
    {
      if ( si128.m128i_i64[0] < 0
        || si128.m128i_i64[0] < 0 == si128.m128i_i64[1] + si128.m128i_i64[0] > 0x7FFFFFFFFFFFFFFFuLL )
      {
        v14 = 0;
      }
      else
      {
        v14 = -1073741675;
      }
      v38 = v14;
      if ( v14 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v14, 0x12974Bu);
        goto LABEL_62;
      }
      if ( ((v13 & 1) != 0 || (v13 & 0x18) != 0) && ((v13 & 1) == 0 || (v13 & 0x18) == 0) )
      {
        if ( *(_DWORD *)(v5 + 8) >= 0x28u )
        {
          NtfsAcquireSharedFcb(a1, v9, v7, 0);
          v37 = 1;
          if ( (*(_DWORD *)(v7 + 200) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, v7, 0LL);
          v15 = 0;
          v39 = 0;
          v16 = (_DWORD *)(v7 + 160);
          v17 = *(_DWORD *)(v7 + 160);
          for ( LODWORD(v51) = v17; ; LODWORD(v51) = 1 )
          {
            v18 = v7 + 120;
            if ( (v17 & 1) != 0 )
            {
              FsRtlAcquireHeaderMutex(v7 + 120, v16);
              v15 = 1;
              v39 = 1;
              v16 = (_DWORD *)(v7 + 160);
              v17 = v51;
              v18 = v7 + 120;
            }
            else
            {
              _InterlockedOr(v36, 0);
            }
            v45 = *(_QWORD *)(v7 + 472);
            v46 = *(_QWORD *)(v7 + 32);
            v19 = *(_QWORD *)(v7 + 40);
            v51 = v19;
            v47 = v19;
            if ( v15 )
              break;
            _InterlockedOr(v36, 0);
            if ( v17 == *v16 )
              goto LABEL_24;
            v17 = 1;
          }
          FsRtlReleaseHeaderMutex(v18, v16);
          v19 = v51;
LABEL_24:
          v50 = 16;
          *(_OWORD *)v11 = 0LL;
          if ( (v42 & 0x18) != 0 )
          {
            v48 = si128;
            v49 = v42;
            v38 = NtfsQueryFileRegionsAlignment(a1, v7, v48.m128i_i64, v11, &v40, *(_DWORD *)(v5 + 8), &v50);
          }
          else
          {
            v20 = si128.m128i_i64[0];
            v21 = v46;
            if ( si128.m128i_i64[0] <= v46 && (si128.m128i_i64[0] != v46 || v46 <= 0) )
            {
              if ( si128.m128i_i64[0] >= v19 )
              {
                v30 = v40;
                *v40 = si128.m128i_i64[0];
                v31 = v21 - v20;
                if ( si128.m128i_i64[1] < v31 )
                  v31 = si128.m128i_i64[1];
                v30[1] = v31;
                v30[2] = 0LL;
                v50 = 40;
                v40 += 3;
                goto LABEL_46;
              }
              v22 = v40;
              *v40 = si128.m128i_i64[0];
              v23 = v19 - v20;
              v24 = si128.m128i_i64[1];
              v25 = si128.m128i_i64[1];
              if ( v23 < si128.m128i_i64[1] )
                v25 = v23;
              v22[1] = v25;
              v22[2] = 1LL;
              v50 = 40;
              v26 = v22 + 3;
              v40 = v26;
              v27 = *(_DWORD *)(v11 + 4) + 1;
              *(_DWORD *)(v11 + 4) = v27;
              if ( v19 < v21 && *(v26 - 2) < v24 )
              {
                if ( *(_DWORD *)(v5 + 8) >= 0x40u )
                {
                  *v26 = v19;
                  v28 = v24 - *(v26 - 2);
                  v29 = v21 - v19;
                  if ( v28 >= v29 )
                    v28 = v29;
                  v26[1] = v28;
                  v26[2] = 0LL;
                  v50 = 64;
                  v40 = v26 + 3;
LABEL_46:
                  ++*(_DWORD *)(v11 + 4);
                  goto LABEL_62;
                }
                *(_DWORD *)(v11 + 4) = v27 + 1;
                v38 = -2147483643;
              }
            }
          }
LABEL_62:
          if ( v37 )
            NtfsReleaseFcbEx(a1, v9, 0);
          if ( (v38 & 0xC0000000) != 0xC0000000 )
          {
            *(_DWORD *)(v11 + 8) = ((__int64)v40 - v11 - 16) / 24;
            a2[7] = v50;
          }
          v32 = v38;
          if ( NtfsStatusDebugFlags )
          {
            v33 = v38 < 0;
            if ( !v38 )
            {
LABEL_68:
              LOBYTE(v4) = !v33;
              NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v32, a2 != 0LL, v4);
              v34 = v38;
              if ( NtfsStatusDebugFlags
                && v38
                && v38 != 294
                && (unsigned int)(v38 - 298) > 1
                && (unsigned int)v38 < 0xFFFFFFED
                && v38 != -1073741608
                && v38 != -1073741802
                && v38 != -1073741807
                && (unsigned int)(v38 + 2147483643) > 1
                && v38 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v38, 0x129812u);
              }
              return v34;
            }
            if ( v38 != 294
              && (unsigned int)(v38 - 298) > 1
              && (unsigned int)v38 < 0xFFFFFFED
              && v38 != -1073741608
              && v38 != -1073741802
              && v38 != -1073741807
              && (unsigned int)(v38 + 2147483643) > 1
              && v38 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v38, 0x129811u);
            }
          }
          v33 = v32 < 0;
          goto LABEL_68;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x129764u);
LABEL_40:
        v38 = -1073741789;
        goto LABEL_62;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x129759u);
    }
    v38 = -1073741811;
    goto LABEL_62;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129715u);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x129716u);
  return 3221225485LL;
}
