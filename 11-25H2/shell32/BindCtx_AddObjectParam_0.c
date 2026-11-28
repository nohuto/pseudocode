/*
 * XREFs of BindCtx_AddObjectParam_0 @ 0x1800D5E74
 * Callers:
 *     BindCtx_RegisterObjectParam_0 @ 0x1800D5E10 (BindCtx_RegisterObjectParam_0.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800D62B0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1800D6490 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_0(__int64 a1, __int64 a2, __int64 a3)
{
  CDummyUnknown *v3; // rbx
  unsigned int v5; // edi
  CDummyUnknown *v7; // rax
  CDummyUnknown *v8; // rax

  v3 = 0LL;
  if ( !a3 )
  {
    v7 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v7 )
      return (unsigned int)-2147024882;
    v8 = CDummyUnknown::CDummyUnknown(v7);
    if ( !v8 )
      return (unsigned int)-2147024882;
    v3 = v8;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)a1 + 72LL))(a1, L"UI During Binding");
  if ( v3 )
    CDummyUnknown::Release(v3);
  return v5;
}
