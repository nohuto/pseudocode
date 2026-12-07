/*
 * XREFs of ?ArrangementHotKey@NotifyShell@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@_J@Z
 * Callers:
 *     ?WindowArrangementSequenceFinished@WindowArrangementSequence@@YAXW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     _lambda_1827ac219367a81127259cf39a90da23_::operator()
 * Callees:
 *     ?GetThread@ShellWindowManagement@@YAPEBUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::NotifyShellSimplePayload
 */

char __fastcall NotifyShell::ArrangementHotKey(int a1, __int64 a2)
{
  char result; // al
  __int64 v4; // rdx
  ShellWindowManagement *v5; // rcx
  const struct tagTHREADINFO *Thread; // rax

  result = anonymous_namespace_::NotifyShellSimplePayload(0LL, 4, a1, a2, 0);
  if ( result )
  {
    if ( !a1 )
    {
      Thread = ShellWindowManagement::GetThread(v5, v4);
      return LastWokenThread::Set((__int64)Thread, 1LL, 0LL);
    }
  }
  return result;
}
