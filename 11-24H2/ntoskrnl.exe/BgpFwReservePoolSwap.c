/*
 * XREFs of BgpFwReservePoolSwap
 * Callers:
 *     BgpFwLibraryInitialize
 *     ResFwFreeContext
 * Callees:
 *     BgpFwInitializeReservePool
 */

void __fastcall BgpFwReservePoolSwap(int a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      qword_140E62408 = qword_140E64FF0;
      *(_QWORD *)&qword_140E3EEB4 = qword_140E3EEAC;
      BitMapHeader = (RTL_BITMAP)xmmword_140E65010;
    }
  }
  else
  {
    qword_140E3EEAC = *(_QWORD *)&qword_140E3EEB4;
    qword_140E64FF0 = qword_140E62408;
    xmmword_140E65010 = (__int128)BitMapHeader;
    BgpFwInitializeReservePool(a2, a3, a4);
  }
}
