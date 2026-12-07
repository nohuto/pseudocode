/*
 * XREFs of ?GetFlags@CUICommandObject@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUICommandObject::GetFlags(CUICommandObject *this, unsigned int *a2)
{
  return (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this - 1) + 72LL))((char *)this - 8, a2);
}
