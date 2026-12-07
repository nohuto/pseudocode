/*
 * XREFs of ?GrepGetKerningPairs@@YAKAEAVUDCOBJ@@KPEAUtagKERNINGPAIR@@W4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     ?GrepGetCharacterPlacementW@@YAKAEAVUDCOBJ@@PEAGKKPEAUtagGCP_RESULTSW@@KW4EntryPoint@RFONTOBJ@@@Z
 *     NtGdiGetKerningPairs
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bGetNtoWScale@@YAHPEAVEFLOAT@@AEAVUDCOBJ@@AEAVRFONTOBJ@@AEAVPFEOBJ@@@Z
 *     ?cKernPairs@PFEOBJ@@QEAAKPEAPEBU_FD_KERNINGPAIR@@@Z
 *     ?vAddRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vDeleteRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

__int64 __fastcall GrepGetKerningPairs(struct UDCOBJ *a1, unsigned int a2, WCHAR *a3, unsigned int a4)
{
  __int64 v5; // rsi
  char v7; // r14
  void **v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v12; // eax
  WCHAR *v13; // r9
  struct _FD_KERNINGPAIR *v14; // rcx
  __m128i v15; // xmm0
  int v16; // r8d
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 SessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  float *v23; // [rsp+38h] [rbp-50h] BYREF
  struct _FD_KERNINGPAIR *v24[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v25; // [rsp+50h] [rbp-38h]
  void *v26[6]; // [rsp+58h] [rbp-30h] BYREF
  float v27; // [rsp+90h] [rbp+8h] BYREF
  char v28; // [rsp+A8h] [rbp+20h]

  v5 = a2;
  v7 = 0;
  v28 = 0;
  v27 = 0.0;
  v24[0] = (struct _FD_KERNINGPAIR *)__PAIR64__(*(unsigned __int16 *)(*(_QWORD *)a1 + 12LL), a4);
  v23 = 0LL;
  RFONTOBJ::vInit((RFONTOBJ *)&v23, a1, 0, 2u, (const struct RFONTOBJ::Tag *)v24);
  if ( v23
    && (v26[0] = *((void **)v23 + 15), (unsigned int)bGetNtoWScale(
                                                       (struct EFLOAT *)&v27,
                                                       a1,
                                                       &v23,
                                                       (struct PFEOBJ *)v26)) )
  {
    v8 = (void **)*((_QWORD *)v23 + 15);
    v24[0] = *((struct _FD_KERNINGPAIR **)v23 + 16);
    PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)v26, *(struct PFT **)&v24[0][16].wcFirst);
    if ( (*((_DWORD *)v26[0] + 10) & 0x8000) != 0 )
    {
      SessionState = W32GetSessionState(v26[0], v9);
      SEMOBJ<17>::SEMOBJ<17>((__int64 *)v26, *(_QWORD *)(SessionState + 96) + 4872LL);
      PFFOBJ::vAddRFONTRef((PFFOBJ *)v24, v21);
      v7 = 1;
      v28 = 1;
      SEMOBJ<17>::vUnlock((__int64 *)v26, v22);
    }
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v23);
    v26[0] = v8;
    if ( (_DWORD)v5 && a3 )
    {
      v24[0] = 0LL;
      v12 = PFEOBJ::cKernPairs((__int64 **)v26, (const struct _FD_KERNINGPAIR **)v24);
      if ( v12 < (unsigned int)v5 )
      {
        v5 = v12;
      }
      v13 = &a3[4 * v5];
      while ( a3 < v13 )
      {
        v14 = v24[0];
        *a3 = v24[0]->wcFirst;
        a3[1] = v14->wcSecond;
        v10 = 0LL;
        v15 = (__m128i)COERCE_UNSIGNED_INT((float)v14->fwdKern);
        *(float *)v15.m128i_i32 = *(float *)v15.m128i_i32 * v27;
        LODWORD(v23) = v15.m128i_i32[0];
        v25 = 0LL;
        v16 = _mm_cvtsi128_si32(v15);
        v17 = (unsigned __int8)(v16 >> 23) - 118;
        if ( v17 <= 40 )
        {
          v18 = v16 & 0x7FFFFF | 0x800000LL;
          v25 = v18;
          if ( v17 < 0 )
          {
            v19 = v18 >> (118 - (unsigned __int8)(v16 >> 23));
          }
          else
          {
            v19 = v18 << v17;
          }
          v25 = v19 + 0x80000000LL;
          v10 = (v19 + 0x80000000LL) >> 32;
          if ( v16 < 0 )
          {
            v10 = (unsigned int)-(int)v10;
          }
        }
        *((_DWORD *)a3 + 1) = v10;
        ++v24[0];
        a3 += 4;
        v26[2] = a3;
      }
    }
    else
    {
      LODWORD(v5) = *((_DWORD *)v8[4] + 41);
    }
    if ( v7 )
    {
      v26[0] = *v8;
      PFFOBJ::vDeleteRFONTRef(v26, v10);
    }
    return (unsigned int)v5;
  }
  else
  {
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v23);
    return 0LL;
  }
}
