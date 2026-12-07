/*
 * XREFs of ?GetExpressionTypeByteSize@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?PopulateCacheFromInitialValue@CExpression@@AEAAJIPEBXI@Z
 *     ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 *     ?ValidateNodes@CExpression@@AEAAJIPEBEPEAI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetExpressionTypeByteSize(int a1)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  bool v7; // zf
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // edx

  if ( a1 == 17 )
  {
    return 1LL;
  }
  if ( a1 > 52 )
  {
    v8 = a1 - 69;
    if ( !v8 )
    {
      goto LABEL_17;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      goto LABEL_17;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      goto LABEL_17;
    }
    v11 = v10 - 33;
    if ( !v11 )
    {
      goto LABEL_17;
    }
    v7 = v11 == 161;
LABEL_15:
    if ( !v7 )
    {
      goto LABEL_16;
    }
LABEL_17:
    v12 = a1 >> 4;
    return (unsigned int)(4 * v12);
  }
  if ( a1 == 52 )
  {
    goto LABEL_17;
  }
  v3 = a1 - 11;
  if ( v3 )
  {
    v4 = v3 - 6;
    if ( !v4 )
    {
      goto LABEL_17;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      goto LABEL_17;
    }
    v6 = v5 - 17;
    if ( !v6 )
    {
      goto LABEL_17;
    }
    v7 = v6 == 7;
    goto LABEL_15;
  }
LABEL_16:
  v12 = 0;
  return (unsigned int)(4 * v12);
}
