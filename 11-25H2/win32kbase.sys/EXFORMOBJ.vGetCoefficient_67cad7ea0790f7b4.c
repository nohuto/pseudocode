/*
 * XREFs of ?vGetCoefficient@EXFORMOBJ@@QEBAXPEAU_FD_XFORM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall EXFORMOBJ::vGetCoefficient(FLOATL **this, struct _FD_XFORM *a2, __int64 a3)
{
  __int64 v5; // rdx
  FLOATL *v6; // rax
  int v7; // ecx
  float v8; // xmm0_4
  float v9[12]; // [rsp+20h] [rbp-30h]

  v5 = (_DWORD)(*this)[8] & 0x38;
  if ( (((_DWORD)v5 - 8) & 0xFFFFFFE7) != 0 || (_DWORD)v5 == 24 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, v5, a3);
  }
  v6 = *this;
  v7 = *((_DWORD *)*this + 8);
  if ( (v7 & 8) != 0 )
  {
    v8 = FLOAT_0_0625;
LABEL_8:
    *(_OWORD *)v9 = *(_OWORD *)v6;
    a2->eXY = COERCE_FLOAT(HIDWORD(*(_QWORD *)v6)) * v8;
    a2->eYX = v9[2] * v8;
    a2->eYY = v9[3] * v8;
    a2->eXX = v9[0] * v8;
    return;
  }
  if ( (v7 & 0x10) != 0 )
  {
    v8 = FLOAT_16_0;
    goto LABEL_8;
  }
  a2->eXX = *v6;
  a2->eXY = (*this)[1];
  a2->eYX = (*this)[2];
  a2->eYY = (*this)[3];
}
