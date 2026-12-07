/*
 * XREFs of ?_UnsubscribeToWNF@CVisibilityOverride@@AEAAXXZ
 * Callers:
 *     ??1CVisibilityOverride@@UEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CVisibilityOverride::_UnsubscribeToWNF(CVisibilityOverride *this)
{
  if ( *((_QWORD *)this + 7) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *((_QWORD *)this + 8) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 8) = 0LL;
  }
}
