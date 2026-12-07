/*
 * XREFs of ?GetRectCount@CTreeDirty@@QEBAIXZ
 * Callers:
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CTreeDirty::GetRectCount(CTreeDirty *this)
{
  __int64 result; // rax

  result = 1LL;
  if ( !*((_BYTE *)this + 2324) )
  {
    return *((unsigned int *)this + 4);
  }
  return result;
}
