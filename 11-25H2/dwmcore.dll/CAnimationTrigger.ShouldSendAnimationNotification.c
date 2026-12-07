/*
 * XREFs of ?ShouldSendAnimationNotification@CAnimationTrigger@@AEBA_NXZ
 * Callers:
 *     ?OnChanged@CAnimationTrigger@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?TransitionTrue@CAnimationTrigger@@AEAAXXZ
 * Callees:
 *     <none>
 */

bool __fastcall CAnimationTrigger::ShouldSendAnimationNotification(CAnimationTrigger *this)
{
  bool result; // al

  result = 0;
  if ( *((_QWORD *)this + 10) )
  {
    if ( *((_QWORD *)this + 11) )
    {
      return (*((_BYTE *)this + 128) & 2) == 0;
    }
  }
  return result;
}
