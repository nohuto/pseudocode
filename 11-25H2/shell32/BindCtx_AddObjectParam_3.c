/*
 * XREFs of BindCtx_AddObjectParam_3 @ 0x1800D635C
 * Callers:
 *     BindCtx_RegisterObjectParam @ 0x1800D5CD4 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D798C (BindCtx_CreateWithObjectParam.c)
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1800D6490 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_3(__int64 a1, __int64 a2, __int64 a3)
{
  CDummyUnknown *v3; // rbx
  unsigned int v6; // edi
  CDummyUnknown *v8; // rax

  v3 = 0LL;
  if ( a3
    || (v8 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow)) != 0LL
    && (v3 = CDummyUnknown::CDummyUnknown(v8)) != 0LL )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 72LL))(a1, a2);
    if ( v3 )
    {
      if ( (int)--*((_DWORD *)v3 + 6) <= 0 )
        operator delete(v3, (const struct std::nothrow_t *)0x40);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
