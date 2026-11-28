/*
 * XREFs of ?CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18036320C
 * Callers:
 *     ?OnInnerElementDestroyed@CXElementModuleInner@@UEAAJXZ @ 0x1803637F0 (-OnInnerElementDestroyed@CXElementModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Release@CProviderDelay@@UEAAKXZ @ 0x180363C80 (-Release@CProviderDelay@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProviderDelay_CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *v6 = &CProviderDelay::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    v6[2] = a1;
    ((void (__fastcall *)(struct IUnknown *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CProviderDelay::QueryInterface'::`2'::qit, &GUID_86d6986d_b7e8_4246_b823_14bee2c4232a, a3);
    CProviderDelay::Release((CProviderDelay *)v7);
  }
  return v5;
}
