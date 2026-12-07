/*
 * XREFs of ?_CalculateStaggerDelay@CAnimationEngine@@AEAAXPEAXHHIPEAN@Z
 * Callers:
 *     ?SetupStoryboard@CAnimationEngine@@AEAAJPEAVCTransitionVisualSet@1@@Z
 * Callees:
 *     <none>
 */

void __fastcall CAnimationEngine::_CalculateStaggerDelay(
        CAnimationEngine *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        double *a6)
{
  double *v6; // rbx
  int v10; // r8d
  float v11; // xmm1_4
  double v12; // xmm4_8
  bool v13; // r9
  unsigned int v14; // r10d
  unsigned int v15; // edx
  int i; // ecx
  __int64 v17; // [rsp+28h] [rbp-28h]
  __int64 v18; // [rsp+28h] [rbp-28h]
  __int64 v19; // [rsp+28h] [rbp-28h]
  __int64 v20; // [rsp+28h] [rbp-28h]
  int v21; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+44h] [rbp-Ch] BYREF
  float v23; // [rsp+48h] [rbp-8h] BYREF
  int v24; // [rsp+70h] [rbp+20h] BYREF
  int v25; // [rsp+74h] [rbp+24h]

  v25 = HIDWORD(this);
  v6 = a6;
  v21 = 0;
  v22 = 0;
  LODWORD(a6) = 0;
  *v6 = 0.0;
  v24 = 0;
  LODWORD(v17) = 4;
  v23 = 1.0;
  if ( (int)GetThemeAnimationProperty(a2, a3, a4, 0LL, (__int64)&v21, v17, (__int64)&v24) >= 0 && (v21 & 5) == 5 )
  {
    LODWORD(v18) = 4;
    if ( (int)GetThemeAnimationProperty(a2, a3, a4, 2LL, (__int64)&v22, v18, (__int64)&v24) >= 0 )
    {
      LODWORD(v19) = 4;
      if ( (int)GetThemeAnimationProperty(a2, a3, a4, 3LL, (__int64)&a6, v19, (__int64)&v24) < 0 )
      {
        LODWORD(a6) = 1000;
      }
      LODWORD(v20) = 4;
      GetThemeAnimationProperty(a2, a3, a4, 4LL, (__int64)&v23, v20, (__int64)&v24);
    }
    v10 = v22;
    if ( v22 )
    {
      v11 = v23;
      v12 = DOUBLE_1_0;
      v13 = COERCE_FLOAT(LODWORD(v23) & _xmm) >= 0.0000011920929
         && COERCE_FLOAT(COERCE_UNSIGNED_INT(v23 - 1.0) & _xmm) >= 0.0000011920929;
      v14 = a5;
      v15 = 0;
      for ( i = (int)a6; v15 < v14; ++v15 )
      {
        if ( (float)i <= *v6 )
        {
          break;
        }
        *v6 = (double)v10 * v12 + *v6;
        if ( v13 )
        {
          v12 = v12 * v11;
        }
      }
      if ( i )
      {
        *v6 = fmin(*v6, (double)i);
      }
      *v6 = *v6 / 1000.0;
    }
  }
}
