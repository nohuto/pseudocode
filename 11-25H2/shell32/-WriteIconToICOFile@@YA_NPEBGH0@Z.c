/*
 * XREFs of ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x1805979B4
 * Callers:
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x180535134 (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 * Callees:
 *     CompareStringW_0 @ 0x180234D4C (CompareStringW_0.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180596DA0 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180596F64 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180597368 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x180597780 (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 */

char __fastcall WriteIconToICOFile(LPCWSTR lpSrc, int a2, const unsigned __int16 *a3)
{
  char v3; // bl
  const WCHAR *ExtensionW; // rax
  struct ICONRESOURCE *IconFromICOFile; // rax
  struct ICONRESOURCE *v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( a3 && *a3 )
  {
    ExtensionW = PathFindExtensionW(lpSrc);
    if ( ExtensionW && CompareStringW_0(0x7Fu, 1u, ExtensionW, -1, L".ico", -1) == 2 )
      IconFromICOFile = ReadIconFromICOFile(lpSrc);
    else
      IconFromICOFile = ReadIconFromEXEFile(lpSrc, a2);
    v10 = IconFromICOFile;
    if ( IconFromICOFile )
    {
      v3 = WriteIconToICOFile(IconFromICOFile, a3);
      FreeIconResource(&v10);
    }
  }
  return v3;
}
