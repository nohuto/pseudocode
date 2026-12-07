/*
 * XREFs of ?SetHandleProperty@CWindowNodeMarshaler@DirectComposition@@UEAAJIPEAXPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectComposition::CWindowNodeMarshaler::SetHandleProperty(
        void **this,
        int a2,
        __int64 a3,
        bool *a4)
{
  int v4; // ebx
  bool *v5; // rsi

  v4 = 0;
  v5 = a4;
  if ( a2 == 57 )
  {
    if ( !a3 || (LOBYTE(a4) = 1, v4 = DxgkReferenceCompositionObject(a3, 1LL, 1LL, (__int64)a4), v4 >= 0) )
    {
      if ( this[56] )
      {
        DxgkReleaseCompositionObjectReference(this[56]);
        *((_DWORD *)this + 92) |= 0x20u;
        this[56] = 0LL;
        *v5 = 1;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
