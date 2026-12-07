/*
 * XREFs of _dynamic_atexit_destructor_for__CManipulationContext::s_ParticipatingInteractionMap__
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void dynamic_atexit_destructor_for__CManipulationContext::s_ParticipatingInteractionMap__()
{
  if ( CManipulationContext::s_ParticipatingInteractionMap )
  {
    operator delete(CManipulationContext::s_ParticipatingInteractionMap);
    CManipulationContext::s_ParticipatingInteractionMap = 0LL;
  }
  if ( qword_18044DBA8 )
  {
    operator delete(qword_18044DBA8);
    qword_18044DBA8 = 0LL;
  }
  dword_18044DBB0 = 0;
}
