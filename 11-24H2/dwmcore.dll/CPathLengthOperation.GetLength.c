/*
 * XREFs of ?GetLength@CPathLengthOperation@@QEAAMPEBVCPathData@@@Z
 * Callers:
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     ?Flatten@?$CBezierFlattener@MVCMilPoint2F@@@@QEAA_NPEAVCMilPoint2F@@0PEAMIPEAI_N@Z
 *     ?GetFirstTangent@?$CBezierFlattener@MVCMilPoint2F@@@@QEBAJAEAVCMilPoint2F@@@Z
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     ?IsSimpleGeometry@CPathData@@QEBA_NXZ
 *     ?SetPoints@?$CBezierFlattener@MVCMilPoint2F@@@@QEAAXAEBVCMilPoint2F@@000@Z
 *     ?SumPointDistances@CPathLengthOperation@@AEBAMI@Z
 *     _hypot_0
 *     ModuleFailFastForHRESULT
 */

float __fastcall CPathLengthOperation::GetLength(CPathLengthOperation *this, const struct CPathData *a2)
{
  float v4; // xmm9_4
  __int64 v6; // rcx
  float v7; // xmm11_4
  __int64 v8; // rbx
  float v9; // xmm12_4
  float v10; // xmm7_4
  float v11; // xmm8_4
  float v12; // xmm10_4
  int v13; // xmm1_4
  unsigned int v14; // xmm0_4
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  char v19; // di
  __int64 v20; // r8
  int v21; // xmm0_4
  int v22; // xmm1_4
  double v23; // xmm0_8
  unsigned int Size; // eax
  unsigned __int64 v25; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-51h] BYREF
  __int64 v27; // [rsp+58h] [rbp-49h]
  __int128 v28; // [rsp+60h] [rbp-41h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]
  unsigned int v30; // [rsp+110h] [rbp+6Fh] BYREF
  unsigned __int64 v31; // [rsp+118h] [rbp+77h] BYREF
  __int64 v32; // [rsp+120h] [rbp+7Fh] BYREF

  v4 = *((float *)a2 + 12);
  if ( v4 == 0.0 && CPathData::IsSimpleGeometry(a2) )
  {
    v6 = *((_QWORD *)a2 + 3);
    v7 = 0.0;
    v8 = *((_QWORD *)a2 + 2);
    v9 = 0.0;
    v27 = v6;
    v10 = 0.0;
    v11 = 0.0;
    while ( 1 )
    {
      if ( v8 == v6 )
      {
        *((float *)a2 + 12) = v4;
        return v4;
      }
      v12 = 0.0;
      if ( !*(_BYTE *)v8 )
      {
        break;
      }
      if ( *(_BYTE *)v8 == 1 )
      {
        if ( *(_BYTE *)(v8 + 2) )
        {
          v12 = hypot_0((float)(v7 - v10), (float)(v9 - v11));
        }
        goto LABEL_16;
      }
      if ( *(_BYTE *)v8 == 2 )
      {
        v23 = hypot_0((float)(v10 - *(float *)(v8 + 8)), (float)(v11 - *(float *)(v8 + 12)));
        v10 = *(float *)(v8 + 8);
        v11 = *(float *)(v8 + 12);
        v12 = v23;
LABEL_16:
        v15 = v8;
        goto LABEL_17;
      }
      if ( *(_BYTE *)v8 != 5 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v13 = *(_DWORD *)(v8 + 16);
      v31 = *(_QWORD *)(v8 + 24);
      HIDWORD(v32) = *(_DWORD *)(v8 + 20);
      v14 = *(_DWORD *)(v8 + 12);
      LODWORD(v32) = v13;
      v25 = __PAIR64__(v14, *(_DWORD *)(v8 + 8));
      v26 = __PAIR64__(LODWORD(v11), LODWORD(v10));
      CBezierFlattener<float,CMilPoint2F>::SetPoints((__int64)this, &v26, &v25, &v32, &v31);
      v15 = v8;
      if ( (int)CBezierFlattener<float,CMilPoint2F>::GetFirstTangent(v16, (__int64)&v28) >= 0 )
      {
        v30 = 0;
        *((float *)this + 23) = v10;
        *((float *)this + 24) = v11;
        v19 = CBezierFlattener<float,CMilPoint2F>::Flatten(v17, (__int64)this + 100, v18, 0LL, 0xFu, &v30, 1);
        v12 = CPathLengthOperation::SumPointDistances(this, v30) + 0.0;
        while ( v19 )
        {
          v21 = *((_DWORD *)this + 53);
          v22 = *((_DWORD *)this + 54);
          v30 = 0;
          *((_DWORD *)this + 23) = v21;
          *((_DWORD *)this + 24) = v22;
          v19 = CBezierFlattener<float,CMilPoint2F>::Flatten(
                  (__int64)this,
                  (__int64)this + 100,
                  v20,
                  0LL,
                  0xFu,
                  &v30,
                  1);
          v12 = v12 + CPathLengthOperation::SumPointDistances(this, v30);
        }
      }
      v10 = *(float *)(v8 + 24);
      v11 = *(float *)(v8 + 28);
LABEL_17:
      *(float *)(v15 + 4) = v12;
      v4 = v4 + v12;
      Size = Path::Segment::GetSize(*(_BYTE *)v8);
      v6 = v27;
      v8 += Size;
    }
    v7 = *(float *)(v8 + 8);
    v9 = *(float *)(v8 + 12);
    v10 = v7;
    v11 = v9;
    goto LABEL_16;
  }
  return v4;
}
