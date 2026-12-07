/*
 * XREFs of ?CProviderDelay_CreateInstance@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?OnInnerElementDestroyed@CXElementModuleInner@@UEAAJXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CProviderDelay@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
