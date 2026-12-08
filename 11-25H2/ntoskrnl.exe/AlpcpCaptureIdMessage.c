/*
 * XREFs of AlpcpCaptureIdMessage
 * Callers:
 *     NtAlpcImpersonateClientContainerOfPort
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

__int64 __fastcall AlpcpCaptureIdMessage(PPORT_MESSAGE a1, _DWORD *a2, _DWORD *a3)
{
  char PreviousMode; // al
  __int64 result; // rax

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && ((unsigned __int8)a1 & 3) != 0 )
  {
LABEL_3:
    ExRaiseDatatypeMisalignment();
  }
  if ( _bittest16(&a1->u2.s2.Type, 0xCu) )
  {
    *a2 = *((_DWORD *)&a1->DoNotUseThisField + 2);
    result = *((unsigned int *)&a1->DoNotUseThisField + 3);
  }
  else
  {
    if ( PreviousMode && ((unsigned __int8)a1 & 3) != 0 )
    {
      goto LABEL_3;
    }
    *a2 = a1->MessageId;
    result = a1->CallbackId;
  }
  *a3 = result;
  return result;
}
