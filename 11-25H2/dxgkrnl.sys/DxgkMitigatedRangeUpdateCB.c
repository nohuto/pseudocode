/*
 * XREFs of DxgkMitigatedRangeUpdateCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     __security_check_cookie
 *     DpiMitigatedRangeUpdate
 */

void __fastcall DxgkMitigatedRangeUpdateCB(_QWORD *a1, unsigned int a2)
{
  _BYTE v4[56]; // [rsp+20h] [rbp-48h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v4);
  DpiMitigatedRangeUpdate(a1, a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v4);
}
