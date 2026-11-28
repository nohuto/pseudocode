/*
 * XREFs of ?GetPaneState@CLayoutFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180425970
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 */

__int64 __fastcall CLayoutFolder::GetPaneState(CLayoutFolder *this, struct _GUID *a2, unsigned int *a3)
{
  _DWORD *v3; // r8

  *a3 = 0;
  if ( _(&EP_NavPane, a2) )
    *v3 = 131074;
  return 0LL;
}
