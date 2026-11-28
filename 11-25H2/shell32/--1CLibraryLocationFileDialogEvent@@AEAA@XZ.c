/*
 * XREFs of ??1CLibraryLocationFileDialogEvent@@AEAA@XZ @ 0x180533A34
 * Callers:
 *     ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ @ 0x180533D60 (-Release@CLibraryLocationFileDialogEvent@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLibraryLocationFileDialogEvent::~CLibraryLocationFileDialogEvent(
        CLibraryLocationFileDialogEvent *this)
{
  *(_QWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
}
