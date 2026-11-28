/*
 * XREFs of BindCtx_AddObjectParam_1 @ 0x1800D6230
 * Callers:
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5EF4 (-_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBi.c)
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D6050 (-_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800D62B0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1800D6490 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_1(__int64 a1)
{
  CDummyUnknown *v2; // rax
  unsigned int v3; // ebx
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // rdi

  v2 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 && (v4 = CDummyUnknown::CDummyUnknown(v2), (v5 = v4) != 0LL) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(
           a1,
           L"Don't Force Create",
           v4);
    CDummyUnknown::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
