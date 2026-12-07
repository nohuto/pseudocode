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
      qword_140E62508 = qword_140E650F0;
      *(_QWORD *)&qword_140E3EFB4 = qword_140E3EFAC;
      BitMapHeader = (RTL_BITMAP)xmmword_140E65110;
    }
  }
  else
  {
    qword_140E3EFAC = *(_QWORD *)&qword_140E3EFB4;
    qword_140E650F0 = qword_140E62508;
    xmmword_140E65110 = (__int128)BitMapHeader;
    BgpFwInitializeReservePool(a2, a3, a4);
  }
}
