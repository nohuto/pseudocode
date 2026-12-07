/*
 * XREFs of EditionCommitMousePosAndMove
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00W4_CommitMousePosAndMoveOptions@@PEAU_MousePacketPerf@@@Z
 */

__int64 __fastcall EditionCommitMousePosAndMove(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int64 a6,
        char a7,
        LARGE_INTEGER *a8)
{
  void *v11; // rbx
  unsigned int v12; // eax

  if ( *(_DWORD *)a4 == 2 )
  {
    v11 = *(void **)(a4 + 8);
  }
  else
  {
    v11 = 0LL;
  }
  v12 = UpconvertTime(a5);
  return xxxMoveEventAbsolute(*a1, a1[1], a2, v11, a3, v12, a6, a7, a8);
}
