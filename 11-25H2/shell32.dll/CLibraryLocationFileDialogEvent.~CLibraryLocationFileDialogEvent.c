/*
 * XREFs of ??1CLibraryLocationFileDialogEvent@@AEAA@XZ
 * Callers:
 *     ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 */

void __fastcall CLibraryLocationFileDialogEvent::~CLibraryLocationFileDialogEvent(
        CLibraryLocationFileDialogEvent *this)
{
  *(_QWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
  SafeRelease<IViewSettings>((IUnknown *)this + 2);
}
