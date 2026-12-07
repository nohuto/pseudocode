/*
 * XREFs of CMenuBand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMenuBand@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CQuickLinks@@UEAAKXZ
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
