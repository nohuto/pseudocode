/*
 * XREFs of ?ShouldRun@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z
 */

__int64 __fastcall CTabTipProcessInfo::ShouldRun(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !*((_DWORD *)a2 + 3) )
  {
    return CTabTipProcessInfo::_ShouldRun(this, a2);
  }
  return v2;
}
