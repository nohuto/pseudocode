/*
 * XREFs of ?vGetCoefficient@EXFORMOBJ@@QEBAXPEAU_XFORML@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall EXFORMOBJ::vGetCoefficient(__int128 **this, struct _XFORML *a2, __int64 a3)
{
  __int64 v5; // rcx
  __int128 *v6; // rax
  int v7; // ecx
  unsigned __int128 v8; // xmm4
  __m128i v9; // xmm5
  float v10; // xmm3_4
  FLOATL v11; // xmm1_4
  unsigned __int128 v12; // [rsp+20h] [rbp-40h]
  float v13[8]; // [rsp+30h] [rbp-30h]

  v5 = (*this)[2] & 0x38;
  if ( (((_DWORD)v5 - 8) & 0xFFFFFFE7) != 0 || (_DWORD)v5 == 24 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, a2, a3);
  }
  v6 = *this;
  v7 = *((_DWORD *)*this + 8);
  if ( (v7 & 8) != 0 )
  {
    v12 = *v6;
    *(_OWORD *)v13 = v6[1];
    a2->eM12 = COERCE_FLOAT(HIDWORD(*(_QWORD *)v6)) * 0.0625;
    a2->eM21 = *((float *)&v12 + 2) * 0.0625;
    a2->eM22 = *((float *)&v12 + 3) * 0.0625;
    a2->eDy = v13[1] * 0.0625;
    a2->eM11 = *(float *)&v12 * 0.0625;
    a2->eDx = v13[0] * 0.0625;
  }
  else if ( (v7 & 0x10) != 0 )
  {
    v9 = (__m128i)v6[1];
    v8 = *v6;
    LODWORD(v10) = HIDWORD(*v6);
    v11 = COERCE_FLOAT(HIDWORD(*(_QWORD *)v6)) * 16.0;
    LODWORD(a2->eDy) = v9.m128i_i32[1];
    a2->eM12 = v11;
    a2->eM21 = *((float *)&v8 + 2) * 16.0;
    a2->eM22 = v10 * 16.0;
    a2->eM11 = *(float *)&v8 * 16.0;
    LODWORD(a2->eDx) = _mm_cvtsi128_si32(v9);
  }
  else
  {
    a2->eM11 = *(FLOATL *)v6;
    a2->eM12 = *((FLOATL *)*this + 1);
    a2->eM21 = *((FLOATL *)*this + 2);
    a2->eM22 = *((FLOATL *)*this + 3);
    a2->eDx = *((FLOATL *)*this + 4);
    a2->eDy = *((FLOATL *)*this + 5);
  }
}
