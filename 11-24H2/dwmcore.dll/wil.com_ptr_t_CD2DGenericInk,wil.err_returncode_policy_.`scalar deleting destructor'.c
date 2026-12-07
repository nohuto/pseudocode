/*
 * XREFs of ??_G?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAXI@Z
 * Callers:
 *     ??$destruct_range@V?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@@detail@@YAXPEAV?$com_ptr_t@VCD2DGenericInk@@Uerr_returncode_policy@wil@@@wil@@0@Z
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@VIDeviceResource@@VCMilObjectDeleter@@@@IEAAKXZ
 */

struct CMILPoolResource **__fastcall wil::com_ptr_t<CD2DGenericInk,wil::err_returncode_policy>::`scalar deleting destructor'(
        struct CMILPoolResource **a1)
{
  struct CMILPoolResource *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    CMILRefCountBaseT<IDeviceResource,CMilObjectDeleter>::InternalRelease(v2);
  }
  return a1;
}
