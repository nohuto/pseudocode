/*
 * XREFs of ?InterpolateBezier@CTrimPathOperation@@AEAA_NMM_N@Z
 * Callers:
 *     ?InterpolateSegment@CTrimPathOperation@@AEAAPEAUSegment@Path@@AEBU23@MMPEAUD2D_POINT_2F@@@Z
 * Callees:
 *     ?Flatten@?$CBezierFlattener@MVCMilPoint2F@@@@QEAA_NPEAVCMilPoint2F@@0PEAMIPEAI_N@Z
 *     ?GetFirstTangent@?$CBezierFlattener@MVCMilPoint2F@@@@QEBAJAEAVCMilPoint2F@@@Z
 *     ?SetPoints@?$CBezierFlattener@MVCMilPoint2F@@@@QEAAXAEBVCMilPoint2F@@000@Z
 *     ?TrimBetween@?$CBezier@MVCMilPoint2F@@@@QEAA_NMM@Z
 *     ?TrimToEndAt@?$CBezier@MVCMilPoint2F@@@@QEAAXM@Z
 *     ?TrimToStartAt@?$CBezier@MVCMilPoint2F@@@@QEAAXM@Z
 *     _hypot_0
 */

char __fastcall CTrimPathOperation::InterpolateBezier(CTrimPathOperation *this, float a2, float a3, char a4)
{
  int v4; // xmm3_4
  int v7; // xmm1_4
  unsigned int v8; // xmm0_4
  int v9; // xmm3_4
  __int64 v10; // rcx
  char v11; // r10
  unsigned int v12; // edi
  __int64 v13; // r14
  __int64 v14; // rax
  __int128 v15; // xmm7
  int v16; // xmm1_4
  unsigned int v17; // esi
  __int128 v18; // xmm6
  bool v19; // zf
  __int64 v20; // r15
  float v21; // xmm1_4
  float v22; // xmm6_4
  float *v23; // rcx
  int v25; // xmm1_4
  __int64 v26; // [rsp+48h] [rbp-29h] BYREF
  __int64 v27; // [rsp+50h] [rbp-21h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-19h] BYREF
  float v29; // [rsp+60h] [rbp-11h]
  unsigned __int64 v30; // [rsp+D8h] [rbp+67h] BYREF
  char v31; // [rsp+E8h] [rbp+77h]
  char v32; // [rsp+F0h] [rbp+7Fh]

  v32 = a4;
  v4 = *((_DWORD *)this + 27);
  LODWORD(v30) = *((_DWORD *)this + 26);
  LODWORD(v26) = *((_DWORD *)this + 24);
  v7 = *((_DWORD *)this + 23);
  LODWORD(v27) = *((_DWORD *)this + 22);
  v8 = *((_DWORD *)this + 9);
  HIDWORD(v30) = v4;
  v9 = *((_DWORD *)this + 25);
  HIDWORD(v27) = v7;
  v28 = __PAIR64__(*((_DWORD *)this + 10), v8);
  HIDWORD(v26) = v9;
  CBezierFlattener<float,CMilPoint2F>::SetPoints((__int64)this + 112, &v28, &v27, &v26, &v30);
  v12 = 0;
  v13 = 0LL;
  if ( v11 )
  {
    v12 = 1;
    *((float *)&v28 + 1) = a2 * *((float *)this + 21);
  }
  if ( a3 == 1.0 )
  {
    if ( !v11 || COERCE_FLOAT(LODWORD(a2) & _xmm) < 0.0000011920929 )
    {
      return 1;
    }
  }
  else
  {
    v14 = v12++;
    *((float *)&v28 + 2 * v14 + 1) = a3 * *((float *)this + 21);
  }
  if ( (int)CBezierFlattener<float,CMilPoint2F>::GetFirstTangent(v10, (__int64)&v30) >= 0 )
  {
    v15 = 0LL;
    v16 = *((_DWORD *)this + 10);
    *((_DWORD *)this + 51) = *((_DWORD *)this + 9);
    *((_DWORD *)this + 52) = v16;
    for ( *((_DWORD *)this + 83) = 0; ; *((_DWORD *)this + 83) = *((_DWORD *)this + 98) )
    {
      LODWORD(v30) = 0;
      v31 = CBezierFlattener<float,CMilPoint2F>::Flatten(
              (__int64)this + 112,
              (__int64)this + 212,
              (__int64)this + 112,
              (__int64)this + 336,
              0xFu,
              &v30,
              1);
      v17 = 0;
      do
      {
        v18 = v15;
        while ( 1 )
        {
          v19 = v17 == (_DWORD)v30;
          if ( v17 >= (unsigned int)v30 )
          {
            break;
          }
          v20 = v17 + 1;
          v21 = hypot_0(
                  (float)(*((float *)this + 2 * v20 + 51) - *((float *)this + 2 * v17 + 51)),
                  (float)(*((float *)this + 2 * v20 + 52) - *((float *)this + 2 * v17 + 52)));
          *(float *)&v18 = *(float *)&v18 + v21;
          if ( *(float *)&v18 > *((float *)&v28 + 2 * v13 + 1) )
          {
            v19 = v17 == (_DWORD)v30;
            v22 = (float)(*(float *)&v18 - *((float *)&v28 + 2 * v13 + 1)) / v21;
            *((float *)&v28 + 2 * v13) = (float)((float)(1.0 - (float)(1.0 - v22)) * *((float *)this + v17 + 83))
                                       + (float)((float)(1.0 - v22) * *((float *)this + v20 + 83));
            break;
          }
          v15 = v18;
          ++v17;
        }
        if ( v19 )
        {
          break;
        }
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (_DWORD)v13 != v12 );
      if ( (_DWORD)v13 == v12 )
      {
        break;
      }
      if ( !v31 )
      {
        return 0;
      }
      v25 = *((_DWORD *)this + 82);
      *((_DWORD *)this + 51) = *((_DWORD *)this + 81);
      *((_DWORD *)this + 52) = v25;
    }
    v23 = (float *)((char *)this + 112);
    if ( !v32 )
    {
      CBezier<float,CMilPoint2F>::TrimToEndAt(v23, *(float *)&v28);
      return 1;
    }
    if ( v12 == 1 )
    {
      CBezier<float,CMilPoint2F>::TrimToStartAt(v23, *(float *)&v28);
      return 1;
    }
    if ( CBezier<float,CMilPoint2F>::TrimBetween(v23, *(float *)&v28, v29) )
    {
      return 1;
    }
  }
  return 0;
}
