/*
 * XREFs of ?SetRTLLayout@CIconListControl@@UEAAXH@Z @ 0x180194F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CIconListControl::SetRTLLayout(CIconListControl *this, int a2)
{
  *((_BYTE *)this + 50) = a2 != 0;
}
