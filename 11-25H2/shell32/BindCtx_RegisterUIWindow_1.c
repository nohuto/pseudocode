/*
 * XREFs of BindCtx_RegisterUIWindow_1 @ 0x180230A34
 * Callers:
 *     ?GetDropTargetForIItem@CDVDropTarget@@QEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z @ 0x180189C78 (-GetDropTargetForIItem@CDVDropTarget@@QEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z.c)
 *     ?GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x1801BE02C (-GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ??0CDummyUnknown@@QEAA@PEAUHWND__@@@Z @ 0x1800D5DC8 (--0CDummyUnknown@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800D62B0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     BindCtx_RegisterObjectParam_1 @ 0x180230B9C (BindCtx_RegisterObjectParam_1.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_RegisterUIWindow_1(__int64 a1, HWND a2, _QWORD *a3)
{
  CDummyUnknown *v5; // rax
  CDummyUnknown *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  CDummyUnknown *v9; // rdi
  unsigned int v10; // ebx

  v5 = (CDummyUnknown *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 && (v6 = CDummyUnknown::CDummyUnknown(v5, a2), (v9 = v6) != 0LL) )
  {
    v10 = BindCtx_RegisterObjectParam_1(v8, v7, v6, a3);
    CDummyUnknown::Release(v9);
  }
  else
  {
    *a3 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v10;
}
