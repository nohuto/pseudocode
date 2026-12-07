/*
 * XREFs of ?IsValidFONTSIM@@YA_NPEBXKJ@Z
 * Callers:
 *     ?IsValidIFIMETRICS@@YA_NPEBU_IFIMETRICS@@K@Z
 * Callees:
 *     ?IsValidFONTDIFF@@YA_NPEBXKJ@Z
 *     Feature_1875273019__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall IsValidFONTSIM(char *a1, unsigned int a2, int a3)
{
  __int64 v3; // rsi
  unsigned int v5; // edi
  int *v7; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  int v9; // r8d
  char *v10; // rcx

  v3 = a3;
  v5 = a2;
  if ( !a3 )
  {
    return 1;
  }
  if ( a3 > 0 && a3 < a2 && a2 > 0xC && (unsigned int)a3 < (unsigned __int64)a2 - 12 )
  {
    v7 = (int *)&a1[a3];
    if ( (((_BYTE)a3 + (_BYTE)a1) & 3) == 0 )
    {
      IsEnabledDeviceUsageNoInline = Feature_1875273019__private_IsEnabledDeviceUsageNoInline();
      v9 = *v7;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v5 -= v3;
        if ( !IsValidFONTDIFF(&a1[v3], v5, v9) || !IsValidFONTDIFF(&a1[v3], v5, v7[1]) )
        {
          return 0;
        }
        v10 = &a1[v3];
      }
      else
      {
        if ( !IsValidFONTDIFF(a1, v5, v9) || !IsValidFONTDIFF(a1, v5, v7[1]) )
        {
          return 0;
        }
        v10 = a1;
      }
      if ( IsValidFONTDIFF(v10, v5, v7[2]) )
      {
        return 1;
      }
    }
  }
  return 0;
}
