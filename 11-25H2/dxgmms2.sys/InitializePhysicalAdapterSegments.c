/*
 * XREFs of InitializePhysicalAdapterSegments
 * Callers:
 *     CreatePhysicalAdapterSegments
 * Callees:
 *     ??0VIDMM_SEGMENT@@QEAA@PEAUVIDMM_PHYSICAL_ADAPTER@@GGPEBUDXGK_SEGMENTDESCRIPTOR_INTERNAL@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?SetVprRange@VIDMM_SEGMENT@@QEAAJ_K0II0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall InitializePhysicalAdapterSegments(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int16 a7)
{
  __int16 v7; // di
  __int64 v8; // rbx
  unsigned __int8 v9; // r12
  char v10; // si
  unsigned __int16 v12; // r15
  char v13; // al
  unsigned int v14; // eax
  int v15; // ebx
  bool v16; // zf
  char v17; // al
  unsigned int v18; // ebx
  VIDMM_SEGMENT *v19; // rsi
  __int64 v20; // rdi
  __int64 v21; // rax
  __int128 v22; // xmm1
  __m128i v23; // xmm2
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  unsigned int v27; // r12d
  char v28; // al
  __int64 v29; // rdx
  __int64 result; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r10
  unsigned __int64 *v35; // r8
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  unsigned int v38; // eax
  unsigned int i; // r13d
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // rsi
  unsigned __int64 v45; // rax
  __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  int v48; // eax
  __int64 v49; // r12
  int v50; // eax
  char v51; // cl
  int v52; // eax
  __int64 v53; // rcx
  __int64 v54; // r8
  char v55; // r11
  char v56; // si
  char v57; // [rsp+50h] [rbp-B0h]
  char v58; // [rsp+51h] [rbp-AFh]
  char v59; // [rsp+52h] [rbp-AEh]
  char v60; // [rsp+53h] [rbp-ADh]
  char v61; // [rsp+54h] [rbp-ACh]
  unsigned __int8 v62; // [rsp+58h] [rbp-A8h]
  char v63; // [rsp+5Ch] [rbp-A4h]
  char v64; // [rsp+60h] [rbp-A0h]
  char v65; // [rsp+64h] [rbp-9Ch]
  __int64 v66; // [rsp+68h] [rbp-98h]
  __int64 v67; // [rsp+70h] [rbp-90h]
  _QWORD v69[2]; // [rsp+80h] [rbp-80h]
  _DWORD *v70; // [rsp+90h] [rbp-70h]
  _OWORD v71[7]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v72; // [rsp+110h] [rbp+10h] BYREF
  __int64 v73; // [rsp+120h] [rbp+20h]

  v7 = a7;
  v8 = a3;
  v9 = 0;
  v70 = a4;
  v10 = 0;
  v69[0] = a3;
  v58 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  v12 = 0;
  v59 = 0;
  v65 = 0;
  v64 = 0;
  v60 = 0;
  v57 = 0;
  v67 = 0LL;
  v66 = 0LL;
  v72 = 0LL;
  v73 = 0LL;
  *(_WORD *)(a2 + 68) = a7;
  while ( 1 )
  {
    if ( v12 >= a6 )
    {
      v33 = 0LL;
      v34 = 2LL;
      do
      {
        v35 = (unsigned __int64 *)((char *)&v72 + v33 * 8);
        v36 = *(_QWORD *)((char *)&v72 + v33 * 8 + a2 - (_QWORD)&v72);
        if ( v36 && *v35 <= v36 )
        {
          v37 = v36 - *v35;
        }
        else
        {
          v37 = 0LL;
        }
        v69[v33++] = v37;
        --v34;
      }
      while ( v34 );
      v38 = a6;
      for ( i = 0; ; ++i )
      {
        if ( i >= v38 )
        {
          *(_BYTE *)(a1 + 7017) |= v58;
          *(_BYTE *)(a1 + 7018) |= v61;
          v55 = *(_BYTE *)(a2 + 477) | (16 * (v63 & 1));
          *(_BYTE *)(a2 + 476) |= (v59 & 1) << 6;
          *(_BYTE *)(a2 + 478) |= 2 * (v64 & 1);
          v56 = (v60 << 7) | v55 & 0xDF ^ (v55 | (32 * v65)) & 0x20;
          *(_BYTE *)(a2 + 477) = v56 & 0xBF ^ (v56 | (v57 << 6)) & 0x40;
          *(_QWORD *)(a1 + 44424) += v66;
          *(_QWORD *)(a1 + 7072) += v67;
          return 0LL;
        }
        v40 = *(_QWORD *)(a2 + 1648);
        v41 = *(_QWORD *)(v40 + 8LL * i);
        v42 = *(int *)(v41 + 516);
        if ( (_DWORD)v42 == 2 || (v43 = *(_QWORD *)(a2 + 8 * v42)) == 0 )
        {
          v43 = *(_QWORD *)(v41 + 88);
          v44 = *(_QWORD *)(v40 + 8LL * i);
        }
        else
        {
          v44 = *(_QWORD *)(v40 + 8LL * i);
          if ( (*(_DWORD *)(v41 + 104) & 0x1000) == 0 )
          {
            v45 = v69[v42];
            v46 = *(_QWORD *)(v41 + 80);
            v47 = *(_QWORD *)(v41 + 88) - v46;
            if ( v47 >= v45 )
            {
              v47 = v69[v42];
            }
            v69[v42] = v45 - v47;
            v43 = v46 + v47;
          }
        }
        *(_QWORD *)(v41 + 72) = v43;
        v48 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), _QWORD, __int64))(*(_QWORD *)v41 + 8LL))(
                v41,
                NotifyAllocationReclaimed,
                0LL,
                1LL);
        v49 = v48;
        if ( v48 < 0 )
        {
          _InterlockedAdd(&dword_140082720, 1u);
          WdLogSingleEntry1(6LL, v48);
          WdLogGlobalForLineNumber = 537;
          DxgkLogInternalTriageEvent(
            v53,
            262145LL,
            v54,
            (__int64)L"Couldn't initialize sysmem segment, NtStatus=0x%08X.\n",
            v49,
            0LL,
            0LL,
            0LL);
          return (unsigned int)v49;
        }
        if ( (_DWORD)v42 )
        {
          if ( (_DWORD)v42 == 1 )
          {
            v57 = 1;
          }
          else if ( (_DWORD)v42 == 2 )
          {
            goto LABEL_76;
          }
          if ( (*(_DWORD *)(v44 + 104) & 0x1001) == 0 )
          {
            goto LABEL_75;
          }
        }
        else
        {
          v50 = *(_DWORD *)(v44 + 104);
          v51 = v64;
          if ( (v50 & 4) == 0 )
          {
            v51 = 1;
          }
          v64 = v51;
          if ( (v50 & 0x1001) == 0 )
          {
            v60 = 1;
LABEL_75:
            *(_QWORD *)(a2 + 24 * v42 + 544) += *(_QWORD *)(v41 + 72) - *(_QWORD *)(v41 + 96);
          }
        }
LABEL_76:
        v52 = *(_DWORD *)(v44 + 104);
        if ( (v52 & 0x1001) != 0 )
        {
          *(_BYTE *)(a2 + 478) |= 1u;
          *(_BYTE *)(a2 + 24 * (v42 + 23)) |= 1u;
        }
        else if ( (v52 & 0x40) == 0 )
        {
          v66 += *(_QWORD *)(v41 + 72);
        }
        v38 = a6;
      }
    }
    memset(v71, 0, 0x68uLL);
    if ( v12 != v7 )
    {
      break;
    }
    v13 = *(_BYTE *)(a2 + 476);
    if ( (v13 & 1) != 0 )
    {
      v14 = *v70 & 0x10 | 0x1180;
    }
    else if ( (v13 & 0x10) != 0 )
    {
      v14 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 3040LL) + 344LL * a5 + 16) & 0x100 | 0x11800u) >> 4;
    }
    else
    {
      v14 = 4496;
    }
    v15 = v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)(v9 << 10)) & 0x400;
    *(_QWORD *)&v71[1] = qword_1400822A8;
    v16 = (v14 & 0x10) == 0;
    v17 = v61;
    if ( v16 )
    {
      v17 = 1;
    }
    v61 = v17;
    if ( *((_QWORD *)&v72 + 1) )
    {
      v18 = v15 | 0x100004;
    }
    else
    {
      v18 = v15 | 0x80004;
    }
    LODWORD(v71[0]) = v18;
    v19 = (VIDMM_SEGMENT *)operator new(0x228uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
    if ( v19 )
    {
      VIDMM_SEGMENT::VIDMM_SEGMENT(
        v19,
        (struct VIDMM_PHYSICAL_ADAPTER *)a2,
        a5,
        v12,
        (const struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *)v71);
      *(_QWORD *)v19 = &VIDMM_SYSMEM_SEGMENT::`vftable';
    }
    else
    {
      v19 = 0LL;
    }
LABEL_28:
    v20 = v12;
    if ( !v19 )
    {
      goto LABEL_44;
    }
    v27 = DWORD1(v71[5]);
LABEL_38:
    if ( (v18 & 0x1000) == 0 )
    {
      v29 = *((int *)v19 + 129);
      *((_QWORD *)&v72 + v29) += *((_QWORD *)v19 + 10);
      if ( (v18 & 0x10000) != 0 && ((_DWORD)v29 == 2 || !*(_QWORD *)(a2 + 8 * v29)) )
      {
        result = VIDMM_SEGMENT::SetVprRange(
                   v19,
                   *(unsigned __int64 *)&v71[4],
                   *((unsigned __int64 *)&v71[4] + 1),
                   v71[5],
                   v27,
                   DWORD2(v71[5]));
        if ( (int)result < 0 )
        {
          return result;
        }
      }
    }
    v9 = v62;
    ++v12;
    v8 = v69[0];
    *(_QWORD *)(*(_QWORD *)(a2 + 1648) + 8 * v20) = v19;
    v10 = v65;
    v7 = a7;
  }
  v20 = v12;
  v21 = 104LL * v12;
  v22 = *(_OWORD *)(v21 + v8 + 32);
  v23 = *(__m128i *)(v21 + v8);
  v71[1] = *(_OWORD *)(v21 + v8 + 16);
  v24 = *(_OWORD *)(v21 + v8 + 48);
  v71[2] = v22;
  v25 = *(_OWORD *)(v21 + v8 + 64);
  v71[3] = v24;
  v26 = *(_OWORD *)(v21 + v8 + 80);
  v71[4] = v25;
  *(_QWORD *)&v25 = *(_QWORD *)(v21 + v8 + 96);
  v18 = _mm_cvtsi128_si32(v23);
  v71[0] = v23;
  v71[5] = v26;
  *(_QWORD *)&v71[6] = v25;
  if ( ((v18 >> 10) & 1) != 0 )
  {
    v67 += *(_QWORD *)&v71[1];
  }
  if ( (v18 & 1) != 0 )
  {
    if ( (v18 & 0x10) != 0 )
    {
      v58 = 1;
    }
    else
    {
      v61 = 1;
    }
    if ( ((v18 >> 10) & 1) != 0 )
    {
      v9 = 1;
    }
    v62 = v9;
    v19 = (VIDMM_SEGMENT *)operator new(0x248uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
    if ( v19 )
    {
      VIDMM_SEGMENT::VIDMM_SEGMENT(
        v19,
        (struct VIDMM_PHYSICAL_ADAPTER *)a2,
        a5,
        v12,
        (const struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *)v71);
      *((_QWORD *)v19 + 69) = 0LL;
      *(_QWORD *)v19 = &VIDMM_APERTURE_SEGMENT::`vftable';
      *((_QWORD *)v19 + 70) = 0LL;
      *((_QWORD *)v19 + 72) = 0LL;
      *((_QWORD *)v19 + 71) = 0LL;
    }
    else
    {
      v19 = 0LL;
    }
    goto LABEL_28;
  }
  v27 = DWORD1(v71[5]);
  v59 = 1;
  if ( (v18 & 0x10000) != 0 )
  {
    if ( !DWORD1(v71[5]) )
    {
      v10 = 1;
    }
    v65 = v10;
  }
  v28 = v63;
  if ( (v18 & 0x800) != 0 )
  {
    v28 = 1;
  }
  v63 = v28;
  v19 = (VIDMM_SEGMENT *)operator new(0x238uLL, 0x36306956u, POOL_FLAG_NON_PAGED);
  if ( v19 )
  {
    VIDMM_SEGMENT::VIDMM_SEGMENT(
      v19,
      (struct VIDMM_PHYSICAL_ADAPTER *)a2,
      a5,
      v12,
      (const struct DXGK_SEGMENTDESCRIPTOR_INTERNAL *)v71);
    *((_QWORD *)v19 + 69) = 0LL;
    *((_DWORD *)v19 + 140) = 0;
    *(_QWORD *)v19 = &VIDMM_MEMORY_SEGMENT::`vftable';
    goto LABEL_38;
  }
LABEL_44:
  if ( (v18 & 0x1000) != 0 )
  {
    _InterlockedAdd(dword_140082724, 1u);
    WdLogSingleEntry2(6LL, a5, v20);
    WdLogGlobalForLineNumber = 415;
  }
  else if ( (v18 & 1) != 0 )
  {
    _InterlockedAdd(&dword_14008271C, 1u);
    WdLogSingleEntry2(6LL, a5, v20);
    WdLogGlobalForLineNumber = 422;
  }
  else
  {
    _InterlockedAdd(&dword_1400826F8, 1u);
    WdLogSingleEntry2(6LL, a5, v20);
    WdLogGlobalForLineNumber = 429;
  }
  DxgkLogInternalTriageEvent(
    v31,
    262145LL,
    v32,
    (__int64)L"Couldn't allocate memory for segment #%d.\n",
    a5,
    v20,
    0LL,
    0LL);
  return 3221225495LL;
}
