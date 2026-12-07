/*
 * XREFs of xInsertMetricsPlusRFONTOBJ
 * Callers:
 *     ?bGetGlyphMetricsPlus@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGPEAHAEAVUDCOBJ@@PEAVESTROBJ@@@Z
 *     ?bInsertMetricsPlus@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?FindLinkedGlyphDataPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVUDCOBJ@@PEAVESTROBJ@@GKKPEAHHH@Z
 *     ?pgdGetEudcMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@GPEAV1@@Z
 *     ?vCharPos_H1@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJPEBJVEFLOAT@@@Z
 *     ?vCharPos_H3@ESTROBJ@@QEAAXAEAVUDCOBJ@@AEAVRFONTOBJ@@JJJJJVEFLOAT@@PEBH@Z
 * Callees:
 *     ?bCheckMetricsCache@RFONTOBJ@@QEAAHXZ
 *     ?bInsertMetrics@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?bInsertMetricsPlusPath@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?pgbCheckGlyphCache@RFONTOBJ@@QEAAPEAX_K@Z
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?QueryGlyphMetricsPlusBits@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAPEAU_GLYPHDATA@@PEAPEAU_GLYPHBITS@@@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     Feature_2093897019__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall xInsertMetricsPlusRFONTOBJ(RFONTOBJ *this, struct _GLYPHDATA **a2, unsigned __int16 a3)
{
  __int64 v6; // r13
  unsigned int v7; // r15d
  __int64 v8; // rdi
  struct _GLYPHDATA *v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  unsigned int v14; // ebx
  _DWORD *v15; // r13
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v17; // r8
  struct _GLYPHDATA *v18; // rcx
  unsigned int FontData; // ebx
  __int64 v20; // rcx
  bool v21; // zf
  unsigned int v22; // eax
  __int64 v23; // r8
  unsigned __int16 v24; // [rsp+40h] [rbp-59h] BYREF
  struct _GLYPHDATA *v25; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-49h] BYREF
  struct _GLYPHBITS *v27; // [rsp+60h] [rbp-39h] BYREF
  int v28; // [rsp+68h] [rbp-31h]
  struct _GLYPHDATA v29; // [rsp+70h] [rbp-29h] BYREF

  v6 = *(_QWORD *)(*(_QWORD *)this + 480LL);
  if ( (*(_DWORD *)(*(_QWORD *)this + 84LL) & 2) != 0 )
  {
    v24 = a3;
    LODWORD(v25) = 0;
    RFONTOBJ::vXlatGlyphArray(this, &v24, 1, (unsigned int *)&v25, 0, 0);
    v7 = (unsigned int)v25;
  }
  else
  {
    v7 = a3;
  }
  v8 = *(_QWORD *)this;
  if ( v7 == *(_DWORD *)(*(_QWORD *)this + 456LL) )
  {
    v9 = *(struct _GLYPHDATA **)(v6 + 8);
    if ( v9 )
    {
      *a2 = v9;
      return 1LL;
    }
  }
  if ( !*(_DWORD *)(v8 + 88) )
  {
    return RFONTOBJ::bInsertMetrics(this, a2, a3);
  }
  if ( !(unsigned int)RFONTOBJ::bCheckMetricsCache(this) )
  {
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)this + 88LL) == 2 )
  {
    return RFONTOBJ::bInsertMetricsPlusPath(this, a2, a3);
  }
  v26[0] = *(_QWORD *)(*(_QWORD *)this + 128LL);
  v13 = *(_QWORD *)(v26[0] + 96LL);
  if ( v13 == *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v12, v11) + 96) + 24152LL) )
  {
    v22 = *(_DWORD *)(v8 + 640);
    *(_DWORD *)(v8 + 652) = 6;
    v23 = *(_QWORD *)this;
    v25 = 0LL;
    v27 = 0LL;
    if ( (unsigned int)PFFOBJ::QueryGlyphMetricsPlusBits(
                         (PFFOBJ *)v26,
                         *(struct DHPDEV__ **)(v23 + 112),
                         (struct _FONTOBJ *)v23,
                         v7,
                         v22,
                         &v25,
                         &v27) != -1 )
    {
      v25->gdf.pgb = v27;
      *a2 = v25;
      return 1LL;
    }
    return 0LL;
  }
  memset_0(&v29, 0, sizeof(v29));
  if ( *(_QWORD *)(v8 + 632) > *(_QWORD *)(v8 + 592) - *(_QWORD *)(v8 + 584) )
  {
    v14 = PFFOBJ::QueryFontData(
            (PFFOBJ *)v26,
            *(struct DHPDEV__ **)(*(_QWORD *)this + 112LL),
            *(struct _FONTOBJ **)this,
            1u,
            v7,
            &v29,
            0LL,
            0);
    if ( v14 == -1 )
    {
      return 0LL;
    }
  }
  else
  {
    v14 = *(_DWORD *)(v8 + 632);
  }
  v15 = (_DWORD *)RFONTOBJ::pgbCheckGlyphCache(this, v14);
  IsEnabledDeviceUsageNoInline = Feature_2093897019__private_IsEnabledDeviceUsageNoInline();
  v17 = *(_QWORD *)this;
  if ( IsEnabledDeviceUsageNoInline )
  {
    FontData = PFFOBJ::QueryFontData(
                 (PFFOBJ *)v26,
                 *(struct DHPDEV__ **)(v17 + 112),
                 (struct _FONTOBJ *)v17,
                 1u,
                 v7,
                 &v29,
                 v15,
                 v14);
    if ( FontData != -1 )
    {
      if ( (unsigned int)RFONTOBJ::bCheckMetricsCache(this) )
      {
        v20 = *(_QWORD *)(v8 + 512);
        v21 = *(_DWORD *)(*(_QWORD *)this + 648LL) == 0;
        *(_OWORD *)v20 = *(_OWORD *)&v29.gdf.pgb;
        if ( v21 )
        {
          *(_OWORD *)(v20 + 16) = *(_OWORD *)&v29.fxA;
          *(RECTL *)(v20 + 32) = v29.rclInk;
          *(POINTQF *)(v20 + 48) = v29.ptqD;
LABEL_30:
          *a2 = *(struct _GLYPHDATA **)(v8 + 512);
          *(_QWORD *)(v8 + 512) += (-(__int64)(*(_DWORD *)(*(_QWORD *)this + 648LL) != 0) & 0xFFFFFFFFFFFFFFD8uLL) + 64;
          if ( v15 )
          {
            *(_QWORD *)(v8 + 584) += FontData;
          }
          return 1LL;
        }
LABEL_28:
        *(_QWORD *)(v20 + 16) = *(_QWORD *)&v29.fxA;
        goto LABEL_30;
      }
      v28 = 0;
      v27 = (struct _GLYPHBITS *)0x203C96D4DLL;
      RtlLogUnexpectedCodepath((__int64)&v27);
    }
  }
  else
  {
    v18 = &v29;
    if ( !*(_DWORD *)(v17 + 648) )
    {
      v18 = *(struct _GLYPHDATA **)(v8 + 512);
    }
    FontData = PFFOBJ::QueryFontData(
                 (PFFOBJ *)v26,
                 *(struct DHPDEV__ **)(v17 + 112),
                 (struct _FONTOBJ *)v17,
                 1u,
                 v7,
                 v18,
                 v15,
                 v14);
    if ( FontData != -1 )
    {
      if ( !*(_DWORD *)(*(_QWORD *)this + 648LL) )
      {
        goto LABEL_30;
      }
      v20 = *(_QWORD *)(v8 + 512);
      *(_OWORD *)v20 = *(_OWORD *)&v29.gdf.pgb;
      goto LABEL_28;
    }
  }
  return 0LL;
}
