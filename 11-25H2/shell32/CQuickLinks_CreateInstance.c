/*
 * XREFs of CQuickLinks_CreateInstance @ 0x18056D550
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1800BDE60 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056A170 (-QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CQuickLinks@@QEAA@XZ @ 0x18056C570 (--0CQuickLinks@@QEAA@XZ.c)
 */

__int64 __fastcall CQuickLinks_CreateInstance(__int64 a1, GUID *a2, void **a3)
{
  unsigned int Interface; // ebx
  CQuickLinks *v6; // rax
  CISFBand *v7; // rax
  CQuickLinks *v8; // rdi

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CQuickLinks *)wil::details::heap_allocator::allocate(0x230uLL);
  if ( v6 )
  {
    v7 = CQuickLinks::CQuickLinks(v6);
    v8 = v7;
    if ( v7 )
    {
      Interface = CISFBand::QueryInterface(v7, a2, a3);
      CQuickLinks::Release(v8);
    }
  }
  return Interface;
}
