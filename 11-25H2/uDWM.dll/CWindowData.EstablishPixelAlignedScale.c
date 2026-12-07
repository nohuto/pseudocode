/*
 * XREFs of ?EstablishPixelAlignedScale@CWindowData@@QEAAXPEA_N@Z
 * Callers:
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     PixelAligningFactor
 */

void __fastcall CWindowData::EstablishPixelAlignedScale(CWindowData *this, bool *a2)
{
  bool v2; // di
  double v4; // xmm6_8
  double v6; // xmm10_8
  float v7; // xmm1_4
  int v8; // esi
  int v9; // r14d
  int v10; // esi
  int v11; // r14d
  __int64 v12; // rcx
  float v13; // xmm2_4
  float v14; // xmm1_4
  double v15; // xmm0_8
  double v16; // [rsp+B0h] [rbp+38h] BYREF
  double v17; // [rsp+B8h] [rbp+40h] BYREF
  double v18; // [rsp+C0h] [rbp+48h] BYREF
  double v19; // [rsp+C8h] [rbp+50h] BYREF

  v2 = 0;
  v4 = *((double *)this + 42);
  v6 = v4;
  v7 = v4;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 83) - v7) & _xmm) > 0.0000011920929 )
  {
    *((float *)this + 83) = v7;
    v2 = 1;
  }
  if ( v4 == 1.0 )
  {
    if ( *((float *)this + 53) == 1.0 && *((float *)this + 54) == 1.0 )
    {
      goto LABEL_6;
    }
    *((_DWORD *)this + 54) = 1065353216;
    *((_DWORD *)this + 53) = 1065353216;
LABEL_16:
    v2 = 1;
    goto LABEL_6;
  }
  v8 = 0;
  v9 = 0;
  if ( *((_DWORD *)this + 57) - *((_DWORD *)this + 55) >= 0 )
  {
    v8 = *((_DWORD *)this + 57) - *((_DWORD *)this + 55);
  }
  v10 = v8 - *((_DWORD *)this + 68) - *((_DWORD *)this + 67);
  if ( *((_DWORD *)this + 58) - *((_DWORD *)this + 56) >= 0 )
  {
    v9 = *((_DWORD *)this + 58) - *((_DWORD *)this + 56);
  }
  v11 = v9 - *((_DWORD *)this + 70) - *((_DWORD *)this + 69);
  if ( v11 && v10 )
  {
    v18 = 0.0;
    v19 = 0.0;
    v16 = 0.0;
    v17 = 0.0;
    PixelAligningFactor((__int64)this, v10, &v18, &v16);
    PixelAligningFactor(v12, v11, &v19, &v17);
    if ( v16 <= 0.02 && v17 <= 0.02 )
    {
      v15 = ((double)v10 / (double)v11 - v18 / v19) / ((double)v10 / (double)v11);
      if ( v15 < 0.0 )
      {
        *(_QWORD *)&v15 ^= _xmm;
      }
      if ( v15 <= 0.02 )
      {
        v6 = v4;
      }
    }
    v13 = v4;
    v14 = v6;
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 53) - v13) & _xmm) > 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)this + 54) - v14) & _xmm) > 0.0000011920929 )
    {
      *((float *)this + 53) = v13;
      *((float *)this + 54) = v14;
      goto LABEL_16;
    }
  }
LABEL_6:
  *a2 = v2;
}
