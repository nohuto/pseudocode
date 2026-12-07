/*
 * XREFs of ??_EDisableTextWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisableTextWarning@ContinuumSetting@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::ContinuumSetting::DisableTextWarning::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::ContinuumSetting::DisableTextWarning::~DisableTextWarning(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
