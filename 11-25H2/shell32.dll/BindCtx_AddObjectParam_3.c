/*
 * XREFs of BindCtx_AddObjectParam_3
 * Callers:
 *     BindCtx_CreateWithObjectParam
 *     BindCtx_RegisterObjectParam
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_AddObjectParam_3(LPBC a1, __int64 a2, __int64 a3)
{
  CDummyUnknown *v3; // rbx
  unsigned int v6; // edi
  CDummyUnknown *v8; // rax

  v3 = 0LL;
  if ( a3
    || (v8 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow)) != 0LL
    && (v3 = CDummyUnknown::CDummyUnknown(v8)) != 0LL )
  {
    v6 = ((__int64 (__fastcall *)(LPBC, __int64))a1->lpVtbl->RegisterObjectParam)(a1, a2);
    if ( v3 )
    {
      if ( (int)--*((_DWORD *)v3 + 6) <= 0 )
      {
        operator delete(v3, (const struct std::nothrow_t *)0x40);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
