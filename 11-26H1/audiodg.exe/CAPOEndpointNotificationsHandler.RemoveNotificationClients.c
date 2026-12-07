/*
 * XREFs of ?RemoveNotificationClients@CAPOEndpointNotificationsHandler@@QEAAXPEAVCAPOProcessingHostObject@@@Z
 * Callers:
 *     ?UnregisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@@Z
 * Callees:
 *     ?remove@?$forward_list@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXAEBV?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CAPOEndpointNotificationsHandler::RemoveNotificationClients(
        CAPOEndpointNotificationsHandler *this,
        struct CAPOProcessingHostObject *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  struct CAPOProcessingHostObject *v5; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v5 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  std::forward_list<wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>::remove(
    (_QWORD **)this + 11,
    &v5);
  if ( v5 )
  {
    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  v5 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  std::forward_list<wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>::remove(
    (_QWORD **)this + 19,
    &v5);
  if ( v5 )
  {
    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v5 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  std::forward_list<wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>::remove(
    (_QWORD **)this + 20,
    &v5);
  if ( v5 )
  {
    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( this != (CAPOEndpointNotificationsHandler *)-96LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  }
}
