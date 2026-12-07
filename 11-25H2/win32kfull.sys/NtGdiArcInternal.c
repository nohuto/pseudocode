/*
 * XREFs of NtGdiArcInternal
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EBOX@@QEAA@AEAVXDCOBJ@@AEAU_RECTL@@PEAU_LINEATTRS@@H@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ?bPartialArc@@YAHW4PARTIALARC@@AEAVEPATHOBJ@@AEAVEBOX@@AEAVEPOINTFL@@JAEAVEFLOAT@@3J4J@Z
 *     ?efHalfDiff@@YA?AVEFLOAT@@JJ@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?ptfxGetCurrent@EPATHOBJ@@QEBA?AU_POINTFIX@@XZ
 *     ?vArctan@@YAXVEFLOAT@@0AEAV1@AEAJ@Z
 *     ?vCosSin@@YAXVEFLOAT@@PEAV1@1@Z
 *     ?vCosSinPrecise@@YAXVEFLOAT@@PEAV1@1@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall NtGdiArcInternal(
        unsigned int a1,
        __int64 a2,
        LONG a3,
        LONG a4,
        LONG a5,
        LONG a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  POINTL *v11; // rcx
  unsigned int v12; // ebx
  POINTL v13; // rdx
  int v14; // esi
  unsigned int v15; // esi
  float v17; // xmm8_4
  int v18; // r14d
  int v19; // r15d
  int v20; // ecx
  int v21; // r9d
  int v22; // r10d
  int v23; // r11d
  float v24; // xmm9_4
  float v25; // xmm6_4
  int v26; // r9d
  int v27; // r10d
  float v28; // xmm7_4
  __m128i v29; // xmm6
  __m128i v30; // xmm7
  float v31; // xmm1_4
  int v32; // eax
  unsigned int v33; // r14d
  unsigned int v34; // edi
  unsigned int v35; // eax
  ULONG v36; // ecx
  _QWORD *Current; // rax
  __int64 v38; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v39; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v40; // [rsp+64h] [rbp-A4h] BYREF
  int v41; // [rsp+68h] [rbp-A0h] BYREF
  float v42; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int64 v43; // [rsp+70h] [rbp-98h] BYREF
  POINTL *v44[5]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v45[32]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v46[32]; // [rsp+C0h] [rbp-48h] BYREF
  char v47; // [rsp+E0h] [rbp-28h]
  XFORMOBJ v48; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v49[3]; // [rsp+F0h] [rbp-18h] BYREF
  __int16 v50; // [rsp+108h] [rbp+0h]
  struct _RECTL v51; // [rsp+110h] [rbp+8h] BYREF
  _DWORD v52[10]; // [rsp+128h] [rbp+20h] BYREF
  char v53; // [rsp+150h] [rbp+48h] BYREF
  int v54; // [rsp+168h] [rbp+60h]
  int v55; // [rsp+16Ch] [rbp+64h]
  int v56; // [rsp+170h] [rbp+68h]
  int v57; // [rsp+174h] [rbp+6Ch]
  int *v58[10]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v59[64]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v60[560]; // [rsp+208h] [rbp+100h] BYREF

  v51.right = a5;
  v51.bottom = a6;
  v51.left = a3;
  v51.top = a4;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v44, a2);
  v11 = v44[0];
  v12 = 0;
  if ( !v44[0] || (v44[0][4].y & 0x10000) != 0 )
  {
    v36 = 6;
LABEL_43:
    EngSetLastError(v36);
    goto LABEL_10;
  }
  if ( a1 > 3 )
  {
    v36 = 87;
    goto LABEL_43;
  }
  v13 = v44[0][122];
  v14 = *(_DWORD *)(*(_QWORD *)&v13 + 152LL);
  if ( (v14 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v44[0], *(_QWORD *)(*(_QWORD *)&v13 + 160LL));
    v11 = v44[0];
  }
  if ( (v14 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v11, *(_QWORD *)(*(_QWORD *)&v11[122] + 168LL));
  }
  v15 = 1;
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)v58, (struct XDCOBJ *)v44, a1 == 1);
  if ( !v58[1] )
  {
    EngSetLastError(8u);
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v58);
LABEL_10:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v44);
    return 0LL;
  }
  DC::QuickInitXform((__int64)v44[0], (__int64)&v48, 516LL);
  EBOX::EBOX((EBOX *)v52, (struct XDCOBJ *)v44, &v51, (struct _LINEATTRS *)&v44[0][26], 1);
  if ( v52[1] )
  {
    goto LABEL_38;
  }
  if ( v52[0] )
  {
    EPATHOBJ::vUnlock((__int64)v58);
    PATH_CORE::~PATH_CORE((__int64)v60);
    CAutoTGO::vUnguard((CAutoTGO *)v59);
    if ( v47 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
    }
    goto LABEL_41;
  }
  LODWORD(v17) = efHalfDiff(v55, -v57);
  v18 = 0;
  LODWORD(v43) = 0;
  v19 = 0;
  v41 = 0;
  LODWORD(v24) = efHalfDiff(v54, -v56);
  v40 = 0;
  v39 = 0;
  if ( v20 == v23 || v22 == v21 )
  {
    v29 = (__m128i)FP_0_0;
    v40 = FP_0_0;
    v30 = (__m128i)FP_0_0;
    v39 = FP_0_0;
  }
  else
  {
    v25 = COERCE_FLOAT(efHalfDiff(v23, v20));
    v28 = COERCE_FLOAT(efHalfDiff(v27, v26));
    vArctan(
      COERCE_UNSIGNED_INT((float)((float)a7 - v24) / v25),
      COERCE_UNSIGNED_INT((float)((float)a8 - v17) / v28),
      &v40,
      (int *)&v43);
    *((float *)&v38 + 1) = (float)((float)a10 - v17) / v28;
    *(float *)&v38 = (float)((float)a9 - v24) / v25;
    vArctan(v38, HIDWORD(v38), &v39, &v41);
    v29 = (__m128i)v40;
    v30 = (__m128i)v39;
    v18 = v43;
    v19 = v41;
  }
  v31 = *(float *)v30.m128i_i32 - *(float *)v29.m128i_i32;
  if ( (float)(*(float *)v30.m128i_i32 - *(float *)v29.m128i_i32) < 0.0 )
  {
    LODWORD(v31) ^= _xmm;
  }
  if ( (float)(v31 - FP_3_0) >= 0.0 || v31 == 0.0 )
  {
    vCosSin(_mm_cvtsi128_si32(v29), (float *)&v41, &v42);
    vCosSin(_mm_cvtsi128_si32(v30), (float *)&v38, (float *)&v38 + 1);
  }
  else
  {
    vCosSinPrecise(_mm_cvtsi128_si32(v29), (float *)&v41, (__int64)&v42);
    vCosSinPrecise(_mm_cvtsi128_si32(v30), (float *)&v38, (__int64)&v38 + 4);
  }
  if ( v18 != v19 || (v32 = 0, *(float *)v30.m128i_i32 <= *(float *)v29.m128i_i32) )
  {
    v32 = 1;
  }
  if ( !(unsigned int)bPartialArc(
                        (unsigned int)(a1 == 1) + 1,
                        (__int64)v58,
                        (__int64)v52,
                        (float *)&v41,
                        v18,
                        (float *)&v40,
                        (float *)&v38,
                        v19,
                        &v39,
                        v32) )
  {
LABEL_38:
    EPATHOBJ::vUnlock((__int64)v58);
    PATH_CORE::~PATH_CORE((__int64)v60);
    CAutoTGO::vUnguard((CAutoTGO *)v59);
    if ( v47 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
    }
    v15 = 0;
LABEL_41:
    v44[0] = 0LL;
    PopThreadGuardedObject((__int64)v46);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
    PopThreadGuardedObject((__int64)v45);
    return v15;
  }
  switch ( a1 )
  {
    case 1u:
      *(_DWORD *)(*(_QWORD *)&v44[0][122] + 152LL) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)&v44[0][122] + 152LL) &= ~0x200u;
      Current = (_QWORD *)EPATHOBJ::ptfxGetCurrent((EPATHOBJ *)v58, &v38);
      *(_QWORD *)(*(_QWORD *)&v44[0][122] + 8LL) = *Current;
      break;
    case 2u:
      if ( !(unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v58) )
      {
        goto LABEL_55;
      }
      break;
    case 3u:
      v49[1] = 1LL;
      v50 = 0;
      v49[0] = &v53;
      v49[2] = 0LL;
      if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo((__int64)v58, 0LL, (__int64)v49, 1LL)
        || !(unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v58) )
      {
        goto LABEL_38;
      }
      break;
  }
  if ( (v44[0][31].x & 1) != 0 )
  {
    v12 = 1;
LABEL_55:
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v58);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v44);
    return v12;
  }
  v33 = 0;
  if ( !a1 || (v34 = a1 - 1) == 0 )
  {
    v35 = EPATHOBJ_bStrokeAndOrFill(v58, v44, (LINEATTRS *)&v44[0][26], &v48, 1u);
    goto LABEL_32;
  }
  if ( v34 - 1 <= 1 )
  {
    v35 = EPATHOBJ_bStrokeAndOrFill(v58, v44, (LINEATTRS *)&v44[0][26], &v48, 3u);
LABEL_32:
    v33 = v35;
  }
  EPATHOBJ::vUnlock((__int64)v58);
  PATH_CORE::~PATH_CORE((__int64)v60);
  CAutoTGO::vUnguard((CAutoTGO *)v59);
  if ( v47 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
  }
  v44[0] = 0LL;
  PopThreadGuardedObject((__int64)v46);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v44);
  PopThreadGuardedObject((__int64)v45);
  return v33;
}
