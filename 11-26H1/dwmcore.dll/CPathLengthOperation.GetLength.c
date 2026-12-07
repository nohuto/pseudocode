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
  float v3; // xmm7_4
  __int64 v6; // rbx
  float v7; // xmm11_4
  __int64 v8; // rdi
  float v9; // xmm12_4
  float v10; // xmm8_4
  float v11; // xmm9_4
  float v12; // xmm10_4
  int v13; // xmm1_4
  unsigned int v14; // xmm0_4
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // si
  __int64 v19; // r8
  double v20; // xmm0_8
  int v21; // xmm0_4
  __int64 v22; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v23; // [rsp+50h] [rbp-51h] BYREF
  _BYTE v24[8]; // [rsp+58h] [rbp-49h] BYREF
  void *retaddr; // [rsp+100h] [rbp+5Fh]
  unsigned int v26; // [rsp+110h] [rbp+6Fh] BYREF
  __int64 v27; // [rsp+118h] [rbp+77h] BYREF
  unsigned __int64 v28; // [rsp+120h] [rbp+7Fh] BYREF

  v3 = *((float *)a2 + 12);
  if ( v3 == 0.0 && CPathData::IsSimpleGeometry(a2) )
  {
    v6 = *((_QWORD *)a2 + 2);
    v7 = 0.0;
    v8 = *((_QWORD *)a2 + 3);
    v9 = 0.0;
    v10 = 0.0;
    v11 = 0.0;
    while ( v6 != v8 )
    {
      v12 = 0.0;
      if ( *(_BYTE *)v6 )
      {
        switch ( *(_BYTE *)v6 )
        {
          case 1:
            if ( *(_BYTE *)(v6 + 2) )
            {
              v12 = hypot_0((float)(v7 - v10), (float)(v9 - v11));
            }
            break;
          case 2:
            v20 = hypot_0((float)(v10 - *(float *)(v6 + 8)), (float)(v11 - *(float *)(v6 + 12)));
            v10 = *(float *)(v6 + 8);
            v11 = *(float *)(v6 + 12);
            v12 = v20;
            break;
          case 5:
            v13 = *(_DWORD *)(v6 + 28);
            LODWORD(v27) = *(_DWORD *)(v6 + 24);
            v14 = *(_DWORD *)(v6 + 16);
            HIDWORD(v27) = v13;
            v28 = __PAIR64__(*(_DWORD *)(v6 + 20), v14);
            v22 = *(_QWORD *)(v6 + 8);
            v23 = __PAIR64__(LODWORD(v11), LODWORD(v10));
            CBezierFlattener<float,CMilPoint2F>::SetPoints((__int64)this, (__int64 *)&v23, &v22, &v28, &v27);
            if ( (int)CBezierFlattener<float,CMilPoint2F>::GetFirstTangent(v15, (__int64)v24) >= 0 )
            {
              *((float *)this + 23) = v10;
              *((float *)this + 24) = v11;
              v26 = 0;
              v18 = CBezierFlattener<float,CMilPoint2F>::Flatten(v16, (__int64)this + 100, v17, 0LL, 0xFu, &v26, 1);
              v12 = CPathLengthOperation::SumPointDistances(this, v26) + 0.0;
              while ( v18 )
              {
                v21 = *((_DWORD *)this + 54);
                *((_DWORD *)this + 23) = *((_DWORD *)this + 53);
                *((_DWORD *)this + 24) = v21;
                v26 = 0;
                v18 = CBezierFlattener<float,CMilPoint2F>::Flatten(
                        (__int64)this,
                        (__int64)this + 100,
                        v19,
                        0LL,
                        0xFu,
                        &v26,
                        1);
                v12 = v12 + CPathLengthOperation::SumPointDistances(this, v26);
              }
            }
            v10 = *(float *)(v6 + 24);
            v11 = *(float *)(v6 + 28);
            break;
          default:
            ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
        }
      }
      else
      {
        v7 = *(float *)(v6 + 8);
        v9 = *(float *)(v6 + 12);
        v10 = v7;
        v11 = v9;
      }
      *(float *)(v6 + 4) = v12;
      v3 = v3 + v12;
      v6 += (unsigned int)Path::Segment::GetSize(*(_BYTE *)v6);
    }
    *((float *)a2 + 12) = v3;
  }
  return v3;
}
