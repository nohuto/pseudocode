/*
 * XREFs of ?GetPaneState@CSharePointView@@UEAAJAEBU_GUID@@PEAK@Z @ 0x180486D50
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 */

__int64 __fastcall CSharePointView::GetPaneState(CSharePointView *this, struct _GUID *a2, unsigned int *a3)
{
  _QWORD *v3; // rdx
  _DWORD *v4; // r8
  _QWORD *v5; // rdx
  _QWORD *v6; // rdx

  *a3 = 0;
  if ( _(&EP_DetailsPane, a2) || _(&EP_PreviewPane, v3) || _(&EP_Commands, v5) || _(&EP_StatusBar, v6) )
    *v4 = 131074;
  return 0LL;
}
