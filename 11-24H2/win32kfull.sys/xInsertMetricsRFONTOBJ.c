/*
 * XREFs of xInsertMetricsRFONTOBJ
 * Callers:
 *     ?bGetGlyphMetrics@RFONTOBJ@@QEAAHKPEAU_GLYPHPOS@@PEAGAEAVUDCOBJ@@_NPEAVESTROBJ@@@Z
 *     ?bInsertMetrics@RFONTOBJ@@QEAAHPEAPEAU_GLYPHDATA@@G@Z
 *     ?GrepGetCharABCWidthsW@@YAHAEAVUDCOBJ@@IKPEAGKPEAXW4EntryPoint@RFONTOBJ@@@Z
 * Callees:
 *     ?bCheckMetricsCache@RFONTOBJ@@QEAAHXZ
 *     ?QueryFontData@PFFOBJ@@QEAAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 *     __security_check_cookie
 *     Feature_2093897019__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall xInsertMetricsRFONTOBJ(RFONTOBJ *this, _QWORD *a2, unsigned __int16 a3)
{
  __int64 v5; // rbx
  unsigned int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v10; // rbx
  BOOL v11; // r15d
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v13; // r8
  bool v14; // zf
  struct _GLYPHDATA *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int16 v18; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v20[12]; // [rsp+50h] [rbp-39h] BYREF
  struct _GLYPHDATA v21; // [rsp+60h] [rbp-29h] BYREF

  v5 = *(_QWORD *)(*(_QWORD *)this + 480LL);
  if ( (*(_DWORD *)(*(_QWORD *)this + 84LL) & 2) != 0 )
  {
    v18 = a3;
    v19 = 0;
    RFONTOBJ::vXlatGlyphArray(this, &v18, 1, &v19, 0, 0);
    v6 = v19;
  }
  else
  {
    v6 = a3;
  }
  v7 = *(_QWORD *)this;
  if ( v6 == *(_DWORD *)(*(_QWORD *)this + 456LL) )
  {
    v8 = *(_QWORD *)(v5 + 8);
    if ( v8 )
    {
      *a2 = v8;
      return 1LL;
    }
  }
  if ( (unsigned int)RFONTOBJ::bCheckMetricsCache(this) )
  {
    v10 = *(_QWORD *)this;
    v11 = *(_DWORD *)(*(_QWORD *)this + 88LL) == 2;
    memset_0(&v21, 0, sizeof(v21));
    *(_QWORD *)v20 = *(_QWORD *)(v10 + 128);
    IsEnabledDeviceUsageNoInline = Feature_2093897019__private_IsEnabledDeviceUsageNoInline();
    v13 = *(_QWORD *)this;
    v14 = IsEnabledDeviceUsageNoInline == 0;
    v15 = &v21;
    if ( v14 )
    {
      if ( !*(_DWORD *)(v13 + 648) )
      {
        v15 = *(struct _GLYPHDATA **)(v7 + 512);
      }
      if ( (unsigned int)PFFOBJ::QueryFontData(
                           (PFFOBJ *)v20,
                           *(struct DHPDEV__ **)(v13 + 112),
                           (struct _FONTOBJ *)v13,
                           v11 + 1,
                           v6,
                           v15,
                           0LL,
                           0) != -1 )
      {
        if ( *(_DWORD *)(*(_QWORD *)this + 648LL) )
        {
          v16 = *(_QWORD *)(v7 + 512);
          *(_OWORD *)v16 = *(_OWORD *)&v21.gdf.pgb;
          *(_QWORD *)(v16 + 16) = *(_QWORD *)&v21.fxA;
        }
LABEL_22:
        **(_QWORD **)(v7 + 512) = 0LL;
        *a2 = *(_QWORD *)(v7 + 512);
        *(_QWORD *)(v7 + 512) += (-(__int64)(*(_DWORD *)(*(_QWORD *)this + 648LL) != 0) & 0xFFFFFFFFFFFFFFD8uLL) + 64;
        return 1LL;
      }
    }
    else if ( (unsigned int)PFFOBJ::QueryFontData(
                              (PFFOBJ *)v20,
                              *(struct DHPDEV__ **)(v13 + 112),
                              (struct _FONTOBJ *)v13,
                              v11 + 1,
                              v6,
                              &v21,
                              0LL,
                              0) != -1 )
    {
      if ( (unsigned int)RFONTOBJ::bCheckMetricsCache(this) )
      {
        v17 = *(_QWORD *)(v7 + 512);
        v14 = *(_DWORD *)(*(_QWORD *)this + 648LL) == 0;
        *(_OWORD *)v17 = *(_OWORD *)&v21.gdf.pgb;
        if ( v14 )
        {
          *(_OWORD *)(v17 + 16) = *(_OWORD *)&v21.fxA;
          *(RECTL *)(v17 + 32) = v21.rclInk;
          *(POINTQF *)(v17 + 48) = v21.ptqD;
        }
        else
        {
          *(_QWORD *)(v17 + 16) = *(_QWORD *)&v21.fxA;
        }
        goto LABEL_22;
      }
      *(_DWORD *)v20 = 63532365;
      *(_QWORD *)&v20[4] = 1LL;
      RtlLogUnexpectedCodepath((__int64)v20);
    }
  }
  return 0LL;
}
