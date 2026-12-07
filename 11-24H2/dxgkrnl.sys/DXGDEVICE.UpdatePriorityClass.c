/*
 * XREFs of ?UpdatePriorityClass@DXGDEVICE@@QEAAX_N0@Z
 * Callers:
 *     DXGDEVICE_UpdatePriorityClass
 * Callees:
 *     ?SetSchedulingPriority@DXGCONTEXT@@QEAAXH_N0@Z
 */

void __fastcall DXGDEVICE::UpdatePriorityClass(DXGDEVICE *this)
{
  unsigned int *v1; // rdi
  unsigned int *i; // rbx

  v1 = (unsigned int *)((char *)this + 496);
  for ( i = (unsigned int *)*((_QWORD *)this + 62); i != v1 && i; i = *(unsigned int **)i )
  {
    DXGCONTEXT::SetSchedulingPriority((DXGCONTEXT *)i, i[106]);
  }
}
