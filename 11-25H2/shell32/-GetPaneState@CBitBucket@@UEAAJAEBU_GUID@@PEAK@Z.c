/*
 * XREFs of ?GetPaneState@CBitBucket@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1803E9F70
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800A9270 (__.c)
 */

__int64 __fastcall CBitBucket::GetPaneState(CBitBucket *this, struct _GUID *a2, unsigned int *a3)
{
  _QWORD *v3; // rdx
  _DWORD *v4; // r8
  _QWORD *v5; // rdx
  _DWORD *v6; // r8
  _DWORD *v7; // r8

  *a3 = 0;
  if ( _(&EP_PreviewPane, a2) )
  {
    *v4 = 2;
  }
  else if ( _(&EP_QueryPane, v3) )
  {
    *v6 = 131074;
  }
  else if ( _(&EP_Ribbon, v5) )
  {
    *v7 = 1;
  }
  return 0LL;
}
