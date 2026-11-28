/*
 * XREFs of ?GetTitle@COpenWithExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802A5620
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z @ 0x1801D5180 (-IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::GetTitle(IUnknown **this, struct IUnknown *a2, unsigned __int16 **a3)
{
  char IsContextMenuPresenterAvailable; // al
  __int64 v5; // r8
  unsigned int v6; // edx
  int v8; // [rsp+20h] [rbp-18h]

  IsContextMenuPresenterAvailable = FileExplorerContextMenu::IsContextMenuPresenterAvailable(*(this - 1), a2);
  v6 = 5376;
  if ( !IsContextMenuPresenterAvailable )
    v6 = 51607;
  return TResourceStringAllocCopyEx<unsigned short *>(
           g_hinst,
           v6,
           v5,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
           v8,
           (char *)a3);
}
