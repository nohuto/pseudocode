/*
 * XREFs of ?SetIconDisplayLimit@CIconListControl@@UEAAXH@Z @ 0x180196410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CIconListControl::SetIconDisplayLimit(CIconListControl *this, int a2)
{
  *((_DWORD *)this + 17) = a2;
}
