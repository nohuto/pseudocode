/*
 * XREFs of ?bMultiply@EXFORMOBJ@@QEAA_NAEBUMATRIX@@0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vComputeAccelFlags@EXFORMOBJ@@QEAAXK@Z
 *     bFToL
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

char __fastcall EXFORMOBJ::bMultiply(float **this, const struct MATRIX *a2, const struct MATRIX *a3, char a4)
{
  float *v4; // rbx
  double v10; // xmm6_8
  unsigned int v11; // r8d

  v4 = *this;
  if ( *this == (float *)a2 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  if ( *this == (float *)a3 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(this, a2, a3);
  }
  if ( *((float *)a2 + 1) == 0.0 && *((float *)a2 + 2) == 0.0 && *((float *)a3 + 1) == 0.0 && *((float *)a3 + 2) == 0.0 )
  {
    *v4 = *(float *)a3 * *(float *)a2;
    v4[3] = *((float *)a3 + 3) * *((float *)a2 + 3);
    v4[1] = 0.0;
    v4[2] = 0.0;
  }
  else
  {
    *v4 = (float)(*((float *)a3 + 2) * *((float *)a2 + 1)) + (float)(*(float *)a3 * *(float *)a2);
    v4[1] = (float)(*((float *)a3 + 3) * *((float *)a2 + 1)) + (float)(*((float *)a3 + 1) * *(float *)a2);
    v4[2] = (float)(*((float *)a3 + 2) * *((float *)a2 + 3)) + (float)(*(float *)a3 * *((float *)a2 + 2));
    v4[3] = (float)(*((float *)a3 + 3) * *((float *)a2 + 3)) + (float)(*((float *)a3 + 1) * *((float *)a2 + 2));
  }
  if ( *((float *)a2 + 4) == 0.0 && *((float *)a2 + 5) == 0.0 )
  {
    v4[4] = *((float *)a3 + 4);
    v4[5] = *((float *)a3 + 5);
    v4[6] = *((float *)a3 + 6);
    v4[7] = *((float *)a3 + 7);
  }
  else
  {
    *(_QWORD *)&v10 = *((unsigned int *)a3 + 2);
    *(float *)&v10 = (float)((float)(*(float *)&v10 * *((float *)a2 + 5)) + *((float *)a3 + 4))
                   + (float)(*(float *)a3 * *((float *)a2 + 4));
    v4[4] = *(float *)&v10;
    v4[5] = (float)((float)(*((float *)a3 + 3) * *((float *)a2 + 5)) + *((float *)a3 + 5))
          + (float)(*((float *)a3 + 1) * *((float *)a2 + 4));
    if ( !(unsigned int)bFToL(v10, (int *)v4 + 6, 6u)
      || !(unsigned int)bFToL(COERCE_DOUBLE((unsigned __int64)*((_DWORD *)v4 + 5)), (int *)v4 + 7, v11) )
    {
      return 0;
    }
  }
  if ( (a4 & 1) != 0 )
  {
    EXFORMOBJ::vComputeAccelFlags(this, a4 & 0x38);
  }
  return 1;
}
