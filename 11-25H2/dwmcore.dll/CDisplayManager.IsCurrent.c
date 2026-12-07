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

  if ( !qword_18044D018 )
  {
    return 0;
  }
  if ( !(_BYTE)word_18044D040 && !a2 )
  {
    return 1;
  }
  v3 = (*(__int64 (**)(void))(*(_QWORD *)qword_18044D018 + 104LL))();
  LOBYTE(word_18044D040) = v3 == 0;
  return v3 != 0;
}
