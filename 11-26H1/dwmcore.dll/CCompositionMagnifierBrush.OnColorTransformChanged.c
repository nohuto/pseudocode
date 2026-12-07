/*
 * XREFs of ?OnColorTransformChanged@CCompositionMagnifierBrush@@QEAAXXZ
 * Callers:
 *     ?SetOrAppendColorTransform@?$CCompositionMagnifierBrushGeneratedT@VCCompositionMagnifierBrush@@VCBrush@@@@AEAAJAEBV?$span@$$CBM$0?0@gsl@@_N@Z
 * Callees:
 *     ?NotifyOnChanged@CBrush@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 */

void __fastcall CCompositionMagnifierBrush::OnColorTransformChanged(CCompositionMagnifierBrush *this)
{
  char v1; // r8
  __int64 v2; // rdx
  __int32 v3; // xmm1_4

  v1 = 0;
  *((_BYTE *)this + 152) = 0;
  v2 = *((_QWORD *)this + 16);
  if ( *((_QWORD *)this + 17) - v2 == 80 )
  {
    COERCE_FLOAT(v3 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v2 - 1.0) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 4) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 8) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 12) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 16) & v3) >= 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v2 + 20) - 1.0) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 24) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 28) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 32) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 36) & v3) >= 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v2 + 40) - 1.0) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 44) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 48) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 52) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 56) & v3) >= 0.0000011920929
      || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v2 + 60) - 1.0) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 64) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 68) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 72) & v3) >= 0.0000011920929
      || COERCE_FLOAT(*(_DWORD *)(v2 + 76) & v3) >= 0.0000011920929 )
    {
      v1 = 1;
    }
    *((_BYTE *)this + 152) = v1;
  }
  CBrush::NotifyOnChanged((__int64)this, 6u, (__int64)this);
}
