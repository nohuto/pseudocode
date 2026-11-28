/*
 * XREFs of BindCtx_AddObjectParam_5 @ 0x18022B1C0
 * Callers:
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z @ 0x180027BBC (-BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z.c)
 *     BindCtx_CreateWithObjectParam_0 @ 0x18021722C (BindCtx_CreateWithObjectParam_0.c)
 *     BindCtx_RegisterObjectParam_1 @ 0x180230B9C (BindCtx_RegisterObjectParam_1.c)
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1800D6490 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z @ 0x180134A00 (--$SafeRelease@VCDummyUnknown@@@@YAXPEAPEAVCDummyUnknown@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_5(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v5; // rax
  unsigned int v6; // ebx
  CDummyUnknown *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( a3
    || (v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow), (v8 = v5) != 0LL)
    && (v8 = CDummyUnknown::CDummyUnknown(v5), (a3 = v8) != 0LL) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(a1, a2, a3);
    SafeRelease<CDummyUnknown>((_DWORD **)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
