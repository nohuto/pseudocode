/*
 * XREFs of ?SendRearrangeEvent@CRearrangeBehavior@@MEAAXPEAURearrangeEvent@@@Z
 * Callers:
 *     ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AEAAXI@Z
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 */

void __fastcall CRearrangeBehavior::SendRearrangeEvent(CRearrangeBehavior *this, struct RearrangeEvent *a2)
{
  _QWORD *v4; // rax

  v4 = DirectUI::HAllocAndZero((DirectUI *)0x68);
  if ( v4 )
  {
    v4[1] = 0LL;
    v4[5] = 0LL;
    v4[1] = AsynchronousRearrangeEvent::AsynchronousRearrange;
    *((_OWORD *)v4 + 2) = *(_OWORD *)a2;
    *((_OWORD *)v4 + 3) = *((_OWORD *)a2 + 1);
    *((_OWORD *)v4 + 4) = *((_OWORD *)a2 + 2);
    *((_OWORD *)v4 + 5) = *((_OWORD *)a2 + 3);
    v4[12] = *((_QWORD *)a2 + 8);
    DirectUI::Element::_PostEvent(*((_QWORD *)this + 5), (__int64)v4, 33784LL);
  }
}
