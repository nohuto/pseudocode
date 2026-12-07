/*
 * XREFs of ??1CRecalcProp@@AEAA@XZ
 * Callers:
 *     ??_GCRecalcProp@@AEAAPEAXI@Z
 * Callees:
 *     ?ClearAnchorPosition@CRecalcProp@@AEAAXXZ
 *     ?Release@CMonitorTopology@@QEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CRecalcProp::~CRecalcProp(CRecalcProp *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  CMonitorTopology *v4; // rcx

  *(_QWORD *)this = &CRecalcProp::`vftable';
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 4);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
  }
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 5);
  if ( v3 )
  {
    (**v3)(v3, 1LL);
  }
  v4 = (CMonitorTopology *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    CMonitorTopology::Release(v4);
  }
  CRecalcProp::ClearAnchorPosition(this);
}
