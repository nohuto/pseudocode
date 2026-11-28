/*
 * XREFs of ??0CConfirmationCommandBase@@IEAA@XZ @ 0x18033D544
 * Callers:
 *     ??$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@AEBU_GUID@@PEAPEAX@Z @ 0x18033D248 (--$s_CreateInstance@VCAddRemoveProgramsCommand@@@CConfirmationCommandBase@@SAJIIW4OPERATION_INTE.c)
 * Callees:
 *     <none>
 */

CConfirmationCommandBase *__fastcall CConfirmationCommandBase::CConfirmationCommandBase(CConfirmationCommandBase *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CConfirmationCommandBase::`vftable';
  return this;
}
