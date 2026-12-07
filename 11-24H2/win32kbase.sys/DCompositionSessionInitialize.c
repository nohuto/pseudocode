/*
 * XREFs of DCompositionSessionInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?OnSessionCreation@CConnection@DirectComposition@@SAJH@Z
 *     ?OnSessionCreation@CSynchronizationManager@DirectComposition@@SAJXZ
 */

__int64 __fastcall DCompositionSessionInitialize(int a1)
{
  __int64 result; // rax

  result = DirectComposition::CConnection::OnSessionCreation(a1);
  if ( (int)result >= 0 )
  {
    return DirectComposition::CSynchronizationManager::OnSessionCreation();
  }
  return result;
}
