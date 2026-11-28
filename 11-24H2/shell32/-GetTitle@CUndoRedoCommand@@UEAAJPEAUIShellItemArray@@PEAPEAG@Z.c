/*
 * XREFs of ?GetTitle@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1800D5720
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::GetTitle(
        CUndoRedoCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v4; // [rsp+20h] [rbp-18h]

  return TResourceStringAllocCopyEx<unsigned short *>(g_hinst, v4, a3);
}
