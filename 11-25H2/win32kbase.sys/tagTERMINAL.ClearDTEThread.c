/*
 * XREFs of ?ClearDTEThread@tagTERMINAL@@QEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall tagTERMINAL::ClearDTEThread(tagTERMINAL *this)
{
  *((_QWORD *)this + 8) = 0LL;
  *(_DWORD *)this |= 0x20u;
}
