/*
 * XREFs of CFSDropTarget_CreateInstance @ 0x18018F800
 * Callers:
 *     SHELL32_CFSDropTarget_CreateInstance @ 0x1801C8E40 (SHELL32_CFSDropTarget_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z @ 0x18018F870 (--0CFSDropTarget@@QEAA@PEAUIShellFolder2@@PEAUHWND__@@@Z.c)
 */

__int64 __fastcall CFSDropTarget_CreateInstance(struct IShellFolder2 *a1, HWND a2, __int64 *a3)
{
  CFSDropTarget *v6; // rax
  CFSDropTarget *v7; // r9
  __int64 v8; // rcx

  v6 = (CFSDropTarget *)operator new(0xC0uLL);
  v7 = 0LL;
  if ( v6 )
    v7 = CFSDropTarget::CFSDropTarget(v6, a1, a2);
  v8 = ((unsigned __int64)v7 + 16) & -(__int64)(v7 != 0LL);
  *a3 = v8;
  return v8 == 0 ? 0x8007000E : 0;
}
