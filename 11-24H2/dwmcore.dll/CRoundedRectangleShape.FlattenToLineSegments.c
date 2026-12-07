/*
 * XREFs of ?FlattenToLineSegments@CRoundedRectangleShape@@UEBAJMPEAPEAVCShape@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2CRoundedRectangleShape@@SAPEAX_K@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?Create@SharedData@CRoundedRectangleShape@@SAPEAV12@AEBUCRoundedRectangleGeometryData@@@Z
 *     ?InternalAddRef@?$ComPtr@VSharedData@CRoundedRectangleShape@@@WRL@Microsoft@@IEBAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRoundedRectangleShape::FlattenToLineSegments(
        CRoundedRectangleShape *this,
        float a2,
        volatile signed __int32 ***a3)
{
  __int64 v3; // rdx
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  volatile signed __int32 **v10; // rax
  volatile signed __int32 **v11; // rsi
  signed __int32 v13; // eax
  _OWORD v14[3]; // [rsp+30h] [rbp-48h] BYREF
  float v15; // [rsp+60h] [rbp-18h]
  int v16; // [rsp+64h] [rbp-14h]

  v3 = *((_QWORD *)this + 2);
  v6 = 0;
  if ( *(float *)(v3 + 64) > 0.0 )
  {
    v13 = CShape::CopyShape(this, 0LL, (struct CShape **)a3);
    v6 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x2BFu, 0LL);
    }
  }
  else
  {
    v7 = (v3 + 16) & -(__int64)(v3 != 0);
    v8 = *(_OWORD *)(v7 + 0x10);
    v14[0] = *(_OWORD *)v7;
    v9 = *(_OWORD *)(v7 + 0x20);
    v14[1] = v8;
    v16 = HIDWORD(*(_QWORD *)(v7 + 0x30));
    v14[2] = v9;
    v15 = a2;
    v10 = (volatile signed __int32 **)CRoundedRectangleShape::operator new();
    v11 = v10;
    if ( v10 )
    {
      v10[1] = 0LL;
      *v10 = (volatile signed __int32 *)&CRoundedRectangleShape::`vftable';
      v10[2] = (volatile signed __int32 *)CRoundedRectangleShape::SharedData::Create((const struct CRoundedRectangleGeometryData *)v14);
      Microsoft::WRL::ComPtr<CRoundedRectangleShape::SharedData>::InternalAddRef(v11 + 2);
      *a3 = v11;
    }
    else
    {
      v6 = -2147024882;
      *a3 = 0LL;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2C8u, 0LL);
    }
  }
  return v6;
}
