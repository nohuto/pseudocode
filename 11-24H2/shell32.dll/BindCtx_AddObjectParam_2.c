/*
 * XREFs of BindCtx_AddObjectParam_2
 * Callers:
 *     BindCtx_CreateWithObjectParam_1
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_AddObjectParam_2(LPBC a1, __int64 a2)
{
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // rdi
  unsigned int v7; // ebx

  v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CDummyUnknown::CDummyUnknown(v4), (v6 = v5) != 0LL) )
  {
    v7 = ((__int64 (__fastcall *)(LPBC, __int64, CDummyUnknown *))a1->lpVtbl->RegisterObjectParam)(a1, a2, v5);
    CDummyUnknown::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
