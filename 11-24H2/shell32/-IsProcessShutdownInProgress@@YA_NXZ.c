/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1801C0C14
 * Callers:
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x18023205C (--1-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ??1?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QEAA@XZ @ 0x1805896A0 (--1-$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V-$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESH.c)
 *     ??1?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1805896EC (--1-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char IsProcessShutdownInProgress(void)
{
  unsigned __int8 (*ProcAddress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (unsigned __int8 (*)(void))qword_180746778;
  v1 = 0;
  if ( qword_180746778 )
    return ProcAddress() != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    ProcAddress = (unsigned __int8 (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    qword_180746778 = (__int64)ProcAddress;
  }
  else
  {
    ProcAddress = (unsigned __int8 (*)(void))qword_180746778;
  }
  if ( ProcAddress )
    return ProcAddress() != 0;
  return v1;
}
