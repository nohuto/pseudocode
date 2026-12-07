/*
 * XREFs of ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 * Callers:
 *     NtGdiCreateRoundRectRgn
 *     NtGdiRoundRect
 * Callees:
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 *     ?bPolyBezierTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 *     ?bToPOINTL@EPOINTFL@@QEAAHAEAU_POINTL@@@Z
 *     ?efHalfDiff@@YA?AVEFLOAT@@JJ@Z
 *     ?vAbs@EFLOAT@@QEAAXXZ
 *     __security_check_cookie
 *     Feature_4073618744__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall bRoundRect(struct EPATHOBJ *this, struct EBOX *a2, int a3, int a4)
{
  int v8; // eax
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // eax
  __m128i v13; // xmm2
  int v14; // eax
  float v15; // xmm2_4
  float v16; // xmm2_4
  float v17; // xmm3_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm1_4
  __m128i v21; // xmm0
  float v22; // xmm1_4
  int v23; // ebx
  int v24; // eax
  LONG x; // edi
  LONG v26; // ebx
  LONG y; // r15d
  __int64 v28; // r12
  __int64 v29; // r13
  __int64 v30; // kr00_8
  __int64 v31; // rcx
  __int64 v32; // kr08_8
  __int64 v33; // kr10_8
  __int64 v35; // [rsp+20h] [rbp-58h] BYREF
  struct _POINTL v36; // [rsp+28h] [rbp-50h] BYREF
  struct _POINTL v37; // [rsp+30h] [rbp-48h] BYREF
  struct _POINTL v38; // [rsp+38h] [rbp-40h] BYREF
  __int64 v39; // [rsp+40h] [rbp-38h] BYREF
  int v40; // [rsp+48h] [rbp-30h]
  struct _POINTL v41; // [rsp+50h] [rbp-28h] BYREF
  int v42; // [rsp+58h] [rbp-20h]
  int v43; // [rsp+5Ch] [rbp-1Ch]
  int v44; // [rsp+60h] [rbp-18h]
  int v45; // [rsp+64h] [rbp-14h]

  v8 = efHalfDiff(*((_DWORD *)a2 + 16), *((_DWORD *)a2 + 18));
  v9 = *((_DWORD *)a2 + 19);
  v10 = *((_DWORD *)a2 + 17);
  LODWORD(v35) = v8;
  v37.x = efHalfDiff(v10, v9);
  if ( EFLOAT::bIsZero((EFLOAT *)&v35) || EFLOAT::bIsZero((EFLOAT *)&v37) )
  {
    v16 = FP_0_0;
    v17 = FP_0_0;
  }
  else
  {
    if ( (unsigned int)Feature_4073618744__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = 0x7FFFFFFF;
      if ( a3 != 0x80000000 )
      {
        v11 = a3;
      }
      a3 = v11;
      if ( a4 == 0x80000000 )
      {
        a4 = 0x7FFFFFFF;
      }
    }
    EFLOAT::vAbs((EFLOAT *)&v35);
    EFLOAT::vAbs((EFLOAT *)&v37);
    v12 = -a3;
    if ( a3 > 0 )
    {
      v12 = a3;
    }
    v13 = _mm_cvtsi32_si128(v12);
    v14 = -a4;
    LODWORD(v15) = _mm_cvtepi32_ps(v13).m128_u32[0];
    if ( a4 > 0 )
    {
      v14 = a4;
    }
    v16 = v15 / *(float *)&v35;
    v17 = (float)v14 / *(float *)&v37.x;
  }
  if ( v16 <= FP_2_0 )
  {
    v18 = v16 * 0.5;
  }
  else
  {
    v18 = FP_1_0;
  }
  if ( v17 <= FP_2_0 )
  {
    v19 = v17 * 0.5;
  }
  else
  {
    v19 = FP_1_0;
  }
  v20 = (float)*((int *)a2 + 13);
  *(float *)&v39 = (float)*((int *)a2 + 12) * v18;
  v21 = _mm_cvtsi32_si128(*((_DWORD *)a2 + 14));
  *((float *)&v39 + 1) = v20 * v18;
  v22 = (float)*((int *)a2 + 15) * v19;
  *(float *)&v35 = _mm_cvtepi32_ps(v21).m128_f32[0] * v19;
  *((float *)&v35 + 1) = v22;
  if ( (unsigned int)Feature_4073618744__private_IsEnabledDeviceUsageNoInline() )
  {
    v23 = EPOINTFL::bToPOINTL((EPOINTFL *)&v39, &v38);
    v24 = EPOINTFL::bToPOINTL((EPOINTFL *)&v35, &v37);
    if ( !v23 || !v24 )
    {
      v40 = 0;
      v39 = 0x103C3ED57LL;
      RtlLogUnexpectedCodepath((__int64)&v39);
    }
  }
  else
  {
    EPOINTFL::bToPOINTL((EPOINTFL *)&v39, &v38);
    EPOINTFL::bToPOINTL((EPOINTFL *)&v35, &v37);
  }
  x = v37.x;
  v26 = v38.x;
  y = v38.y;
  v28 = (1922922357LL * v38.x) >> 32;
  v35 = (1922922357LL * v37.x) >> 32;
  v29 = (1922922357LL * v38.y) >> 32;
  v39 = (1922922357LL * v37.y) >> 32;
  v36.x = *((_DWORD *)a2 + 2) - v37.x;
  v36.y = *((_DWORD *)a2 + 3) - v37.y;
  if ( !(unsigned __int8)EPATHOBJ::bMoveTo(this, 0LL, &v36) )
  {
    return 0LL;
  }
  v30 = *((_QWORD *)a2 + 1);
  v43 = HIDWORD(v30) - v29;
  v45 = HIDWORD(v30) - y;
  v41.x = v30 - v35;
  v41.y = HIDWORD(v30) - v39;
  v44 = v30 - v26;
  v42 = v30 - v28;
  if ( !(unsigned __int8)EPATHOBJ::bPolyBezierTo(this, 0LL, &v41, 3LL) )
  {
    return 0LL;
  }
  v36.x = v26 + *((_DWORD *)a2 + 4);
  v36.y = y + *((_DWORD *)a2 + 5);
  if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo(this, 0LL, &v36, 1LL) )
  {
    return 0LL;
  }
  v31 = *((_QWORD *)a2 + 2);
  v41.y = v29 + HIDWORD(v31);
  v41.x = v28 + v31;
  v42 = v31 - v35;
  v43 = HIDWORD(v31) - v39;
  v45 = HIDWORD(v31) - v37.y;
  v44 = v31 - x;
  if ( !(unsigned __int8)EPATHOBJ::bPolyBezierTo(this, 0LL, &v41, 3LL) )
  {
    return 0LL;
  }
  v36.x = x + *((_DWORD *)a2 + 6);
  v36.y = *((_DWORD *)a2 + 7) + v37.y;
  if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo(this, 0LL, &v36, 1LL) )
  {
    return 0LL;
  }
  v32 = *((_QWORD *)a2 + 3);
  v43 = v29 + HIDWORD(v32);
  v45 = y + HIDWORD(v32);
  v41.x = v35 + v32;
  v41.y = v39 + HIDWORD(v32);
  v42 = v28 + v32;
  v44 = v26 + v32;
  if ( !(unsigned __int8)EPATHOBJ::bPolyBezierTo(this, 0LL, &v41, 3LL) )
  {
    return 0LL;
  }
  v36.x = *((_DWORD *)a2 + 8) - v26;
  v36.y = *((_DWORD *)a2 + 9) - y;
  if ( !(unsigned __int8)EPATHOBJ::bPolyLineTo(this, 0LL, &v36, 1LL) )
  {
    return 0LL;
  }
  v33 = *((_QWORD *)a2 + 4);
  v41.y = HIDWORD(v33) - v29;
  v41.x = v33 - v28;
  v42 = v35 + v33;
  v43 = v39 + HIDWORD(v33);
  v45 = v37.y + HIDWORD(v33);
  v44 = x + v33;
  if ( (unsigned __int8)EPATHOBJ::bPolyBezierTo(this, 0LL, &v41, 3LL) )
  {
    return (unsigned __int8)EPATHOBJ::bCloseFigure((__int64)this);
  }
  else
  {
    return 0LL;
  }
}
