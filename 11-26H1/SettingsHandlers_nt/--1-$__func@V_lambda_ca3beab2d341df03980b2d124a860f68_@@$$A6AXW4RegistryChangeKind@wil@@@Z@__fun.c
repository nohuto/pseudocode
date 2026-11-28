/*
 * XREFs of ??1?$__func@V_lambda_ca3beab2d341df03980b2d124a860f68_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAA@XZ @ 0x180109178
 * Callers:
 *     ??_E?$__func@V_lambda_ca3beab2d341df03980b2d124a860f68_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1801094E0 (--_E-$__func@V_lambda_ca3beab2d341df03980b2d124a860f68_@@$$A6AXW4RegistryChangeKind@wil@@@Z@__fu.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 */

void **__fastcall wistd::__function::__func<_lambda_ca3beab2d341df03980b2d124a860f68_,void (enum wil::RegistryChangeKind)>::~__func<_lambda_ca3beab2d341df03980b2d124a860f68_,void (enum wil::RegistryChangeKind)>(
        _QWORD *a1)
{
  void **result; // rax

  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a1 + 1);
  result = &wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  *a1 = &wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  return result;
}
