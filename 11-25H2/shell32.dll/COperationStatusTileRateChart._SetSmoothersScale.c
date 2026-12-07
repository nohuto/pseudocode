/*
 * XREFs of ?_SetSmoothersScale@COperationStatusTileRateChart@@AEAAXNN@Z
 * Callers:
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z
 * Callees:
 *     ?SetScale@CPhysicsSmoother@@QEAAJNNII@Z
 */

void __fastcall COperationStatusTileRateChart::_SetSmoothersScale(
        COperationStatusTileRateChart *this,
        double a2,
        double a3)
{
  int Height; // eax
  __int64 v5; // r9
  CPhysicsSmoother *v6; // rcx
  signed int v7; // r8d
  CPhysicsSmoother *v8; // rcx
  CPhysicsSmoother *v9; // rcx

  Height = DirectUI::Element::GetHeight(*((_QWORD *)this + 1));
  v6 = (CPhysicsSmoother *)*((_QWORD *)this + 267);
  v7 = Height - 9;
  if ( v6 )
  {
    CPhysicsSmoother::SetScale(v6, a3, a2, v5, Height - 9);
  }
  v8 = (CPhysicsSmoother *)*((_QWORD *)this + 266);
  if ( v8 )
  {
    CPhysicsSmoother::SetScale(v8, a3, a2, v5, v7);
  }
  v9 = (CPhysicsSmoother *)*((_QWORD *)this + 270);
  if ( v9 )
  {
    CPhysicsSmoother::SetScale(v9, a3, a2, v5, v7);
  }
}
