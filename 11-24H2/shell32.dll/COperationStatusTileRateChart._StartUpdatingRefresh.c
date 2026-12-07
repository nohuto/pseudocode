/*
 * XREFs of ?_StartUpdatingRefresh@COperationStatusTileRateChart@@AEAAJXZ
 * Callers:
 *     ?_UpdatingRefresh@COperationStatusTileRateChart@@AEAAXW4UpdatingChartStates@1@@Z
 * Callees:
 *     ?DelayedStart@SimpleTimer@DirectUI@@QEAAXM@Z
 *     DirectUI::SimpleTimer::SetHandler__lambda_f408353da89df9fae38b94cd649aa00f___
 */

__int64 __fastcall COperationStatusTileRateChart::_StartUpdatingRefresh(COperationStatusTileRateChart *this)
{
  DirectUI::SimpleTimer **v1; // rbx
  int v3; // esi
  DirectUI::SimpleTimer *v4; // rcx
  DirectUI::SimpleTimer *v6; // rcx
  COperationStatusTileRateChart *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (DirectUI::SimpleTimer **)((char *)this + 2064);
  if ( *((_DWORD *)this + 518) == 1 )
  {
    v3 = 0;
  }
  else
  {
    v6 = *v1;
    v7 = this;
    v3 = DirectUI::SimpleTimer::SetHandler__lambda_f408353da89df9fae38b94cd649aa00f___((__int64)v6, &v7);
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
  }
  v4 = *v1;
  *((_DWORD *)this + 518) = 1;
  *((_DWORD *)v4 + 4) = 1032268546;
  DirectUI::SimpleTimer::DelayedStart(*v1, *((float *)*v1 + 4));
  return (unsigned int)v3;
}
