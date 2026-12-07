/*
 * XREFs of ?HaveOverlayCandidatesChanged@COverlayContext@@AEAA_NXZ
 * Callers:
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ?IsHomogeneous@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

char __fastcall COverlayContext::HaveOverlayCandidatesChanged(COverlayContext *this)
{
  char v1; // si
  __int64 v3; // rdx
  unsigned int i; // r14d
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // r13
  _OWORD *v9; // r15
  bool v10; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  CGlobalCompositionSurfaceInfo *v13; // rcx
  bool (__fastcall *v14)(CGlobalCompositionSurfaceInfo *); // rax
  char v15; // al
  int v16; // eax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __m256i Buf1; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+40h] [rbp-88h]
  __int128 v26; // [rsp+50h] [rbp-78h]
  __int128 v27; // [rsp+60h] [rbp-68h]
  __int128 v28; // [rsp+70h] [rbp-58h]
  __int128 v29; // [rsp+80h] [rbp-48h]

  v1 = 0;
  if ( *((_BYTE *)this + 19574) )
  {
    v1 = 1;
    *((_BYTE *)this + 19574) = 0;
  }
  v3 = *((_QWORD *)this + 798);
  if ( *((_QWORD *)this + 12) - *((_QWORD *)this + 11) != *((_QWORD *)this + 799) - v3
    || *((_BYTE *)this + 19571) != *((_BYTE *)this + 19572) )
  {
    return 1;
  }
  for ( i = 0; ; ++i )
  {
    v6 = *((_QWORD *)this + 11);
    if ( i >= 438261969 * (unsigned int)((*((_QWORD *)this + 12) - v6) >> 3) )
    {
      break;
    }
    v7 = 392LL * i;
    v8 = v7 + v3;
    v9 = (_OWORD *)(v7 + v6);
    v10 = memcmp_0((const void *)(v7 + v6 + 32), (const void *)(v7 + v3 + 32), 0x70uLL) != 0;
    *(_BYTE *)(v7 + v6 + 367) = v10;
    *(_BYTE *)(v7 + v6 + 368) = 0;
    if ( v10 )
    {
      v16 = *(_DWORD *)(v8 + 108);
      v17 = v9[3];
      *(_OWORD *)Buf1.m256i_i8 = v9[2];
      v18 = v9[4];
      *(_OWORD *)&Buf1.m256i_u64[2] = v17;
      v19 = v9[5];
      v25 = v18;
      v20 = v9[6];
      v26 = v19;
      v21 = v9[7];
      v27 = v20;
      v22 = v9[8];
      HIDWORD(v27) = v16;
      v28 = v21;
      v23 = *(_OWORD *)(v8 + 36);
      v29 = v22;
      *(_OWORD *)((char *)Buf1.m256i_i64 + 4) = v23;
      *(_BYTE *)(v7 + v6 + 368) = memcmp_0(&Buf1, (const void *)(v8 + 32), 0x70uLL) == 0;
    }
    v11 = *((_QWORD *)this + 11);
    if ( *(_BYTE *)(v7 + v11 + 367) )
    {
      return 1;
    }
    v12 = *((_QWORD *)this + 798);
    v13 = *(CGlobalCompositionSurfaceInfo **)(v7 + v11 + 16);
    if ( v13 != *(CGlobalCompositionSurfaceInfo **)(v7 + v12 + 16)
      || *(_QWORD *)(v7 + v11 + 24) != *(_QWORD *)(v7 + v12 + 24)
      || *(_BYTE *)(v7 + v11 + 365) != *(_BYTE *)(v7 + v12 + 365)
      || *(float *)(v7 + v11 + 144) != *(float *)(v7 + v12 + 144)
      || *(float *)(v7 + v11 + 148) != *(float *)(v7 + v12 + 148)
      || *(float *)(v7 + v11 + 152) != *(float *)(v7 + v12 + 152)
      || *(float *)(v7 + v11 + 156) != *(float *)(v7 + v12 + 156)
      || *(_QWORD *)(v7 + v11 + 352) != *(_QWORD *)(v7 + v12 + 352)
      || *(_DWORD *)(v7 + v11 + 228) != *(_DWORD *)(v7 + v12 + 228)
      || *(_DWORD *)(v7 + v11 + 232) != *(_DWORD *)(v7 + v12 + 232)
      || *(_DWORD *)(v7 + v11 + 236) != *(_DWORD *)(v7 + v12 + 236)
      || *(_DWORD *)(v7 + v11 + 240) != *(_DWORD *)(v7 + v12 + 240) )
    {
      return 1;
    }
    v14 = *(bool (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v13 + 120LL);
    v15 = v14 == CGlobalCompositionSurfaceInfo::IsHomogeneous
        ? CGlobalCompositionSurfaceInfo::IsHomogeneous(v13)
        : ((__int64 (*)(void))v14)();
    v3 = *((_QWORD *)this + 798);
    if ( !v15 && *(_DWORD *)(v3 + v7 + 372) != *(_DWORD *)(v7 + *((_QWORD *)this + 11) + 372) )
    {
      return 1;
    }
  }
  return v1;
}
