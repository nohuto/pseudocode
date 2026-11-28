/*
 * XREFs of CMenuBand_CreateInstance @ 0x18019DA20
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006EB60 (-QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1801312D0 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18019DA9C (--0CMenuBand@@QEAA@XZ.c)
 */

__int64 __fastcall CMenuBand_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CMenuBand *v6; // rax
  CMenuBand *v8; // rax
  CQuickLinks *v9; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CMenuBand *)operator new(0x160uLL);
  if ( v6 )
  {
    v8 = CMenuBand::CMenuBand(v6);
    v9 = v8;
    if ( v8 )
    {
      Interface = CMenuBand::QueryInterface(v8, a2, a3);
      CQuickLinks::Release(v9);
    }
  }
  return Interface;
}
