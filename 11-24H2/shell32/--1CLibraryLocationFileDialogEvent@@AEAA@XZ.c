/*
 * XREFs of ??1CLibraryLocationFileDialogEvent@@AEAA@XZ @ 0x180523474
 * Callers:
 *     ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ @ 0x1805237A0 (-Release@CLibraryLocationFileDialogEvent@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CLibraryLocationFileDialogEvent::~CLibraryLocationFileDialogEvent(
        CLibraryLocationFileDialogEvent *this)
{
  *(_QWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 2);
}
