/*
 * XREFs of cjCopyFontDataW
 * Callers:
 *     ?WriteEFE@EFSOBJ@@QEAAXAEBU_EFENTRY@@AEAVPFEOBJ@@@Z
 * Callees:
 *     ?bIFIMetricsToLogFontW2@@YAHAEAUPARAMETERS@EFSTATE@@PEAUtagENUMLOGFONTEXW@@PEAU_IFIMETRICS@@VEFLOATEXT@@@Z
 *     ?bIFIMetricsToTextMetricW2@@YAHAEAUPARAMETERS@EFSTATE@@PEAU_NTMW_INTERNAL@@AEAVPFEOBJ@@HKVEFLOATEXT@@JJ@Z
 *     ?dpNtmi@PFEOBJ@@QEAAKXZ
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 *     ?lfOutPrecision@IFIOBJ@@QEBAEXZ
 *     ?vLookupScript@@YAXKPEAGK@Z
 *     __security_check_cookie
 *     Feature_2478990651__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall cjCopyFontDataW(
        __int64 a1,
        __int64 a2,
        PFEOBJ *a3,
        int a4,
        const wchar_t *a5,
        unsigned int a6,
        int a7)
{
  int v9; // ebp
  struct _IFIMETRICS *v11; // rsi
  int v12; // r12d
  __m128i v13; // xmm6
  unsigned int v14; // r13d
  unsigned int v15; // eax
  __int64 v16; // r15
  __int64 v17; // r14
  unsigned int *v18; // rdx
  int v19; // eax
  unsigned int v20; // edx
  unsigned int v21; // r8d
  int v22; // eax
  __m128i v23; // xmm0
  __m128i v24; // xmm1
  _DWORD *v25; // r13
  int v26; // ecx
  const wchar_t *v27; // r8
  int v28; // ecx
  int flInfo; // eax
  int v30; // ebp
  float v32; // [rsp+20h] [rbp-A8h]
  unsigned int y; // [rsp+40h] [rbp-88h]
  int x; // [rsp+44h] [rbp-84h]
  unsigned int v35; // [rsp+48h] [rbp-80h]
  __int64 v38; // [rsp+60h] [rbp-68h] BYREF
  int v39; // [rsp+68h] [rbp-60h]

  v9 = 1;
  v11 = *(struct _IFIMETRICS **)(*(_QWORD *)a3 + 32LL);
  v12 = *(_DWORD *)(*(_QWORD *)a3 + 12LL) & 1;
  v38 = (__int64)v11;
  y = v11->ptlAspect.y;
  x = v11->ptlAspect.x;
  if ( v11->fwdWinAscender + v11->fwdWinDescender == 0 || v11->fwdUnitsPerEm == 0 )
  {
    return 0LL;
  }
  if ( v12 )
  {
    if ( (v11->flInfo & 0x3000010) == 0 )
    {
      y = *(_DWORD *)(a1 + 36);
      x = *(_DWORD *)(a1 + 40);
LABEL_5:
      v13 = (__m128i)y;
      goto LABEL_6;
    }
  }
  else if ( (v11->flInfo & 0x3000010) == 0 )
  {
    goto LABEL_5;
  }
  if ( IFIOBJ::lfOutPrecision((IFIOBJ *)&v38) == 8 )
  {
    y = *(_DWORD *)(a1 + 40);
    x = *(_DWORD *)(a1 + 36);
  }
  if ( v12 )
  {
    v22 = *(_DWORD *)(a1 + 44);
    if ( v22 >= 0 )
    {
      v23 = _mm_cvtsi32_si128(v21);
    }
    else
    {
      v22 = -v22;
      v23 = _mm_cvtsi32_si128(v20);
    }
    v24 = (__m128i)COERCE_UNSIGNED_INT((float)v22);
  }
  else
  {
    v24 = (__m128i)COERCE_UNSIGNED_INT((float)*(int *)(a1 + 40));
    v23 = _mm_cvtsi32_si128(v20);
    *(float *)v24.m128i_i32 = *(float *)v24.m128i_i32 * 0.33333334;
  }
  *(float *)v24.m128i_i32 = *(float *)v24.m128i_i32 / _mm_cvtepi32_ps(v23).m128_f32[0];
  v13 = v24;
LABEL_6:
  if ( !(unsigned int)bIFIMetricsToLogFontW2(a1, a2 + 12, (__int64)v11, _mm_cvtsi128_si32(v13)) )
  {
    return 0LL;
  }
  if ( ((v14 = *(_DWORD *)(*(_QWORD *)a3 + 128LL),
         v35 = v14,
         *(_DWORD *)a2 = v14,
         v15 = PFEOBJ::dpNtmi(a3),
         v16 = 0LL,
         v17 = a2 + v15,
         *(_DWORD *)(a2 + 4) = v15,
         (v11->flInfo & 0x4000) != 0)
     || IsVariableFont(v11))
    && HasValidDesignVector(v11) )
  {
    v18 = (ULONG *)((char *)&v11->cjThis + v11[1].dpwszStyleName);
    v16 = v18[1];
    if ( (unsigned int)v16 > 0x10 )
    {
      v16 = 16LL;
    }
    memmove((void *)(a2 + 360), v18, 4 * v16 + 8);
    v19 = v16;
  }
  else
  {
    v19 = 0;
    *(_DWORD *)(a2 + 360) = 134248036;
  }
  *(_DWORD *)(a2 + 364) = v19;
  if ( (v11->flInfo & 0x4000) != 0 && HasValidAxesList(v11) )
  {
    v25 = (ULONG *)((char *)&v11->cjThis + v11[1].dpwszFaceName);
    if ( (unsigned int)Feature_2478990651__private_IsEnabledDeviceUsageNoInline() )
    {
      v26 = 16;
      if ( v25[1] < 0x10u )
      {
        v26 = v25[1];
      }
      if ( (_DWORD)v16 != v26 )
      {
        v39 = 0;
        v38 = 0x303BE0CA9LL;
        RtlLogUnexpectedCodepath((__int64)&v38);
      }
      v16 = (unsigned int)v25[1];
      if ( (unsigned int)v16 > 0x10 )
      {
        v16 = 16LL;
      }
    }
    memmove((void *)(v17 + 108), v25, 40 * v16 + 8);
    v14 = v35;
  }
  else
  {
    *(_QWORD *)(v17 + 108) = 134245473LL;
  }
  if ( !(unsigned int)bIFIMetricsToTextMetricW2(a1, v17, (__int64)a3, v12, v32, *(float *)v13.m128i_i32, y, x) )
  {
    return 0LL;
  }
  if ( a7 )
  {
    *(_BYTE *)(a2 + 35) = a6;
    *(_BYTE *)(v17 + 64) = a6;
    vLookupScript(a6, (unsigned __int16 *)(a2 + 296));
  }
  else
  {
    *(_WORD *)(a2 + 296) = 0;
  }
  if ( a5 )
  {
    v27 = a5;
  }
  else
  {
    if ( a4 != 5 )
    {
      goto LABEL_44;
    }
    v27 = (const wchar_t *)(a2 + 104);
  }
  wcsncpy_s((wchar_t *)(a2 + 40), 0x20uLL, v27, 0x1FuLL);
  *(_WORD *)(a2 + 102) = 0;
LABEL_44:
  *(_DWORD *)(a2 + 8) = 0;
  v28 = 2;
  flInfo = v11->flInfo;
  if ( (flInfo & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 50) || *(_BYTE *)(a1 + 51) || (v9 = 6, !*(_BYTE *)(a1 + 52)) )
    {
      v9 = 4;
    }
  }
  else if ( (flInfo & 2) == 0 )
  {
    v9 = 0;
    if ( flInfo < 0 )
    {
      *(_DWORD *)(a2 + 8) = 2;
      v9 = 2;
    }
    goto LABEL_53;
  }
  *(_DWORD *)(a2 + 8) = v9;
LABEL_53:
  if ( v12 )
  {
    v30 = v9 | 2;
    if ( (v11->flInfo & 0x3000010) == 0 )
    {
      v28 = v30;
    }
    *(_DWORD *)(a2 + 8) = v28;
    if ( *(_BYTE *)(a1 + 48) && !*(_BYTE *)(a1 + 49) && (v11->flInfo & 0x3000010) != 0 )
    {
      *(_DWORD *)(a2 + 8) = v28 | 0x80000000;
    }
  }
  return v14;
}
