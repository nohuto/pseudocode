/*
 * XREFs of ?RemoveNotificationClient@CDeviceOrientationNotificationsHandler@@QEAAXPEAVCAPOProcessingHostObject@@@Z
 * Callers:
 *     ?UnregisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@@Z
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?remove@?$forward_list@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXAEBV?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@Z
 */

void __fastcall CDeviceOrientationNotificationsHandler::RemoveNotificationClient(
        _RTL_CRITICAL_SECTION *this,
        struct CAPOProcessingHostObject *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+18h] BYREF

  v2 = this + 1;
  EnterCriticalSection(this + 1);
  v6 = v2;
  wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
    &v5,
    (struct IPropertyStore *)a2);
  std::forward_list<wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>::remove(
    (_QWORD **)&this[2].LockCount,
    &v5);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v5);
  CSAutoLock<1>::~CSAutoLock<1>(&v6);
}
