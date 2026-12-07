/*
 * XREFs of ??_GAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAPEAXI@Z
 * Callers:
 *     ??_EAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAPEAXI@Z
 * Callees:
 *     ??1AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *__fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`scalar deleting destructor'(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        char a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::~AssignedAccessControllerProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  }
  return this;
}
