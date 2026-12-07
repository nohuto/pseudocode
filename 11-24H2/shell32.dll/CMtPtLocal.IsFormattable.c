/*
 * XREFs of ?IsFormattable@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::IsFormattable(CMtPtLocal *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 456LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 352LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 432LL))(this) )
  {
    return 1;
  }
  return v2;
}
