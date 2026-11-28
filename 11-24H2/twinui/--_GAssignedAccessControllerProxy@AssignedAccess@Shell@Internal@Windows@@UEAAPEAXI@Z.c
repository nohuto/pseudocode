/*
 * XREFs of ??_GAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAPEAXI@Z @ 0x1800CD91C
 * Callers:
 *     ??_EAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAPEAXI@Z @ 0x180166EA0 (--_EAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAA@XZ @ 0x18010F354 (--1AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *__fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`scalar deleting destructor'(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        char a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::~AssignedAccessControllerProxy(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xD0);
  return this;
}
