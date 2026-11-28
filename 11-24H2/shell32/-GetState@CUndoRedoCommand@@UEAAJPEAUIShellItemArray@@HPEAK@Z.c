/*
 * XREFs of ?GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801E9D30
 * Callers:
 *     <none>
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x18003C6A0 (-CanDo@@YAHH@Z.c)
 */

__int64 __fastcall CUndoRedoCommand::GetState(
        CUndoRedoCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 result; // rax

  v4 = 0;
  if ( a3 )
  {
    LOBYTE(v4) = (unsigned int)CanDo(*((_DWORD *)this + 9)) == 0;
    result = 0LL;
    *a4 = v4;
  }
  else
  {
    *a4 = 2;
    return 2147483658LL;
  }
  return result;
}
