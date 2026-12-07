/*
 * XREFs of ?ContainsWheelTransition@CMouseProcessor@@CA_NAEBVCMouseEvent@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetButtonData@CMouseEvent@CMouseProcessor@@UEBAGXZ
 *     _guard_dispatch_icall
 */

char __fastcall CMouseProcessor::ContainsWheelTransition(const struct CMouseProcessor::CMouseEvent *this)
{
  __int64 (*v2)(void); // rax
  __int16 ButtonData; // ax
  char v4; // bl

  v2 = *(__int64 (**)(void))(*(_QWORD *)this + 8LL);
  if ( (char *)v2 == (char *)CMouseProcessor::CMouseEvent::GetButtonData )
  {
    ButtonData = CMouseProcessor::CMouseEvent::GetButtonData(this);
  }
  else
  {
    ButtonData = v2();
  }
  v4 = 0;
  if ( ButtonData )
  {
    return ((**(__int64 (__fastcall ***)(const struct CMouseProcessor::CMouseEvent *))this)(this) & 0xC00) != 0;
  }
  return v4;
}
