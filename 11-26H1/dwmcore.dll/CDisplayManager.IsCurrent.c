/*
 * XREFs of ?IsCurrent@CDisplayManager@@QEBA_N_N@Z
 * Callers:
 *     ?WaitForWork@CScheduler@@QEAAXPEAUIMessageLoopExtensions@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CDisplayManager::IsCurrent(CDisplayManager *this, char a2)
{
  int v3; // eax

  if ( !qword_1803F99D8 )
  {
    return 0;
  }
  if ( !(_BYTE)word_1803F9A00 && !a2 )
  {
    return 1;
  }
  v3 = (*(__int64 (**)(void))(*(_QWORD *)qword_1803F99D8 + 104LL))();
  LOBYTE(word_1803F9A00) = v3 == 0;
  return v3 != 0;
}
