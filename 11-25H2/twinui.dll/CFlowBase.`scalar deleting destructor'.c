/*
 * XREFs of ??_GCFlowBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     DllRelease
 */

CFlowBase *__fastcall CFlowBase::`scalar deleting destructor'(CFlowBase *this, char a2)
{
  *(_QWORD *)this = &CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
