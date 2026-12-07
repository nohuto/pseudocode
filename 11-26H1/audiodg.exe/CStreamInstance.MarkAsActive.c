/*
 * XREFs of ?MarkAsActive@CStreamInstance@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStreamInstance::MarkAsActive(CStreamInstance *this)
{
  *((_BYTE *)this + 96) = 1;
}
