/*
 * XREFs of ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802E6234
 * Callers:
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E57DC (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802E5CF0 (-Disable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802E5F40 (-Enable@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXKK@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Tenant::SetEnabled(Microsoft::Diagnostics::Tenant *this, char a2)
{
  std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  *((_BYTE *)this + 40) = a2;
  _Mtx_unlock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
}
