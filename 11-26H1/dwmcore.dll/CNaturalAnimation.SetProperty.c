/*
 * XREFs of ?SetProperty@CNaturalAnimation@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetScalarProperty@CNaturalAnimation@@AEAAJUDCOMPOSITION_PROPERTY_ID@@M@Z
 *     ?SetTimespanProperty@CNaturalAnimation@@AEAAJUDCOMPOSITION_PROPERTY_ID@@AEBUTimeSpan@@@Z
 *     ?SetVector2Property@CNaturalAnimation@@AEAAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector2@@@Z
 *     ?SetVector3Property@CNaturalAnimation@@AEAAJUDCOMPOSITION_PROPERTY_ID@@AEBUD2DVector3@@@Z
 */

__int64 __fastcall CNaturalAnimation::SetProperty(__int64 a1, int a2, int a3, float *a4)
{
  unsigned int v4; // ebx
  signed __int32 v5; // eax
  unsigned int v7; // [rsp+20h] [rbp-18h]

  switch ( a3 )
  {
    case 18:
      v5 = CNaturalAnimation::SetScalarProperty(a1, a2, *a4);
      v4 = v5;
      if ( v5 >= 0 )
      {
        return v4;
      }
      v7 = 555;
      goto LABEL_14;
    case 35:
      v5 = CNaturalAnimation::SetVector2Property(a1, a2, (__int64 *)a4);
      v4 = v5;
      if ( v5 >= 0 )
      {
        return v4;
      }
      v7 = 559;
      goto LABEL_14;
    case 42:
      v5 = CNaturalAnimation::SetTimespanProperty(a1, a2, a4);
      v4 = v5;
      if ( v5 >= 0 )
      {
        return v4;
      }
      v7 = 567;
      goto LABEL_14;
    case 52:
      v5 = CNaturalAnimation::SetVector3Property(a1, a2, (__int64)a4);
      v4 = v5;
      if ( v5 >= 0 )
      {
        return v4;
      }
      v7 = 563;
LABEL_14:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, v7, 0LL);
      return v4;
  }
  v4 = -2147024809;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x23Bu, 0LL);
  return v4;
}
