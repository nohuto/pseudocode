/*
 * XREFs of CRatingsControl_CreateInstance @ 0x1804265E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CRatingsControl@@QEAA@XZ @ 0x180423798 (--0CRatingsControl@@QEAA@XZ.c)
 *     ?QueryInterface@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180424430 (-QueryInterface@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRatingsControl@@UEAAKXZ @ 0x180424500 (-Release@CRatingsControl@@UEAAKXZ.c)
 */

__int64 __fastcall CRatingsControl_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CRatingsControl *v6; // rax
  CRatingsControl *v7; // rax
  CRatingsControl *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CRatingsControl *)operator new(0x138uLL);
  if ( v6 )
  {
    v7 = CRatingsControl::CRatingsControl(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CRatingsControl::QueryInterface(v7, a2, a3);
      CRatingsControl::Release(v8);
    }
  }
  return Interface;
}
