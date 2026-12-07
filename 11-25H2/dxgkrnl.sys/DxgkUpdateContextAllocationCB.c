/*
 * XREFs of DxgkUpdateContextAllocationCB
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGVALIDATIONPROCESSREATTACH@@QEAA@XZ
 *     ??1DXGVALIDATIONPROCESSATTACH@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiGetDxgAdapter
 */

__int64 __fastcall DxgkUpdateContextAllocationCB(__int64 a1, __int64 a2)
{
  __int64 DxgAdapter; // rax
  _BYTE v6[56]; // [rsp+20h] [rbp-48h] BYREF

  DXGVALIDATIONPROCESSREATTACH::DXGVALIDATIONPROCESSREATTACH((DXGVALIDATIONPROCESSREATTACH *)v6);
  DxgAdapter = DpiGetDxgAdapter(a1);
  LODWORD(a1) = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(DxgAdapter + 3176)
                                                                                   + 760LL)
                                                                       + 8LL)
                                                           + 792LL))(
                  *(_QWORD *)(*(_QWORD *)(DxgAdapter + 3176) + 768LL),
                  a2);
  DXGVALIDATIONPROCESSATTACH::~DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v6);
  return (unsigned int)a1;
}
