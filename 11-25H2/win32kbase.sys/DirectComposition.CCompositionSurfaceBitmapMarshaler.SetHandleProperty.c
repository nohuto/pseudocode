/*
 * XREFs of ?SetHandleProperty@CCompositionSurfaceBitmapMarshaler@DirectComposition@@UEAAJIPEAXPEA_N@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CCompositionSurfaceBitmapMarshaler::SetHandleProperty(
        void **this,
        int a2,
        __int64 a3,
        bool *a4)
{
  int v4; // ebx
  bool *v5; // rsi

  v4 = 0;
  v5 = a4;
  if ( a2 )
  {
    return (unsigned int)-1073741811;
  }
  else if ( !a3 || (LOBYTE(a4) = 1, v4 = DxgkReferenceCompositionObject(a3, 1LL, 1LL, (__int64)a4), v4 >= 0) )
  {
    if ( this[7] )
    {
      DxgkReleaseCompositionObjectReference(this[7]);
      this[7] = 0LL;
      *v5 = 1;
    }
  }
  return (unsigned int)v4;
}
