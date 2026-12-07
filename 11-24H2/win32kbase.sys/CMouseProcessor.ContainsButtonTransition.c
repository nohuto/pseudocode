/*
 * XREFs of ?ContainsButtonTransition@CMouseProcessor@@CA_NAEBVCMouseEvent@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetButtonFlags@CMouseEvent@CMouseProcessor@@UEBAGXZ
 *     _guard_dispatch_icall
 */

bool __fastcall CMouseProcessor::ContainsButtonTransition(__int64 (***a1)(void))
{
  __int64 (*v1)(void); // rax
  __int16 ButtonFlags; // ax

  v1 = **a1;
  if ( (char *)v1 == (char *)CMouseProcessor::CMouseEvent::GetButtonFlags )
  {
    ButtonFlags = CMouseProcessor::CMouseEvent::GetButtonFlags((CMouseProcessor::CMouseEvent *)a1);
  }
  else
  {
    ButtonFlags = v1();
  }
  return (ButtonFlags & 0xF3FF) != 0;
}
