/*
 * XREFs of ?SetDTEThread@tagTERMINAL@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall tagTERMINAL::SetDTEThread(tagTERMINAL *this)
{
  *((_QWORD *)this + 8) = **((_QWORD **)this + 2);
  *(_DWORD *)this |= 4u;
}
