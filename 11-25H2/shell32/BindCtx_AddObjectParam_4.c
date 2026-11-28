/*
 * XREFs of BindCtx_AddObjectParam_4 @ 0x1800D63F8
 * Callers:
 *     BindCtx_CreateWithObjectParam_2 @ 0x1802A33C0 (BindCtx_CreateWithObjectParam_2.c)
 *     ?_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x1802ACFEC (-_GetContextMenuOfFirstItem@@YAJPEAUIShellItemArray@@PEAUHWND__@@PEAUIBindCtx@@PEAPEAUIContextMe.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x1803AB0A0 (BindCtx_CreateWithObjectParam_4.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x1803AB14C (BindCtx_RegisterFolderEnumMode.c)
 * Callees:
 *     ??0CDummyUnknown@@QEAA@XZ @ 0x1800D6490 (--0CDummyUnknown@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_AddObjectParam_4(__int64 a1, __int64 a2, CDummyUnknown *a3)
{
  CDummyUnknown *v3; // rbx
  CDummyUnknown *v6; // rax
  unsigned int v7; // edi

  v3 = 0LL;
  if ( a3
    || (v6 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow)) != 0LL
    && (a3 = CDummyUnknown::CDummyUnknown(v6), (v3 = a3) != 0LL) )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, CDummyUnknown *))(*(_QWORD *)a1 + 72LL))(a1, a2, a3);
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
  return v7;
}
