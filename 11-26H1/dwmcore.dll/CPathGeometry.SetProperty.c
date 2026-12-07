/*
 * XREFs of ?SetProperty@CPathGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPath@CPathGeometry@@AEAAXPEBVCPathData@@@Z
 *     ?SetProperty@CGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 */

__int64 __fastcall CPathGeometry::SetProperty(CPathGeometry *a1, int a2, int a3, const struct CPathData *a4)
{
  signed __int32 v4; // eax
  unsigned int v5; // ebx

  if ( a2 == 5 )
  {
    if ( a3 != 11 )
    {
      v5 = -2147024809;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x68u, 0LL);
      return v5;
    }
    CPathGeometry::SetPath(a1, a4);
  }
  else
  {
    v4 = CGeometry::SetProperty((__int64)a1, a2, a3, (__int64)a4);
    v5 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x70u, 0LL);
      return v5;
    }
  }
  return 0;
}
