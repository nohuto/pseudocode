/*
 * XREFs of ?_ShowIfNeeded@COperationStatusTileRateChart@@AEAAJXZ
 * Callers:
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall COperationStatusTileRateChart::_ShowIfNeeded(COperationStatusTileRateChart *this)
{
  unsigned int v1; // ebx
  __int64 Parent; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  v1 = 0;
  if ( !*((_BYTE *)this + 65) )
  {
    if ( IsWindowVisible(*((HWND *)this + 3)) )
    {
      Parent = DirectUI::Element::GetParent(*((_QWORD *)this + 1));
      v5 = DirectUI::Element::GetParent(Parent);
      v6 = DirectUI::Element::GetParent(v5);
      v7 = DirectUI::Element::GetParent(v6);
      if ( (unsigned int)DirectUI::Element::GetLayoutPos(v7) != -3 )
      {
        if ( SetLayeredWindowAttributes(*((HWND *)this + 3), 0, 0, 1u) )
        {
          *((_BYTE *)this + 65) = 1;
        }
        else
        {
          return (unsigned int)ResultFromKnownLastError();
        }
      }
    }
  }
  return v1;
}
