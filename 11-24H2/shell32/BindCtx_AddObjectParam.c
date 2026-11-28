/*
 * XREFs of BindCtx_AddObjectParam @ 0x1800219FC
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180022DCC (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 * Callees:
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1801188F0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x180118AD0 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam(__int64 a1, __int64 a2)
{
  CDummyUnknown *v4; // rax
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // rdi
  unsigned int v7; // ebx

  v4 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CDummyUnknown::CDummyUnknown(v4), (v6 = v5) != 0LL) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(a1, a2, v5);
    CDummyUnknown::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
