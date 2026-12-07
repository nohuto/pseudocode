/*
 * XREFs of ?UnregisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_a1abafb90744ae9b01c4cbc40f730f27_@@QEAA@PEAV?$SimpleVectorIterator@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@AEAPEAUEventRegistrationToken@@@Z
 *     ?find@?$_Hash@V?$_Umap_traits@PEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@PEAUIAudioProcessingObject@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@3@@std@@V?$allocator@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@2@AEBQEAUIAudioProcessingObject@@@Z
 *     ?RemoveNotificationClient@CAPOEnvironmentStateChangedNotificationsHandler@@QEAAXPEAVCAPOProcessingHostObject@@@Z
 *     ?RemoveNotificationClient@CDeviceOrientationNotificationsHandler@@QEAAXPEAVCAPOProcessingHostObject@@@Z
 *     ?RemoveNotificationClient@CMicBoostNotificationsHandler@@QEAAXPEAVCAPOProcessingHostObject@@@Z
 *     ?RemoveNotificationClients@CAPOEndpointNotificationsHandler@@QEAAXPEAVCAPOProcessingHostObject@@@Z
 *     ?RemoveNotificationClients@CAudioSystemEffectsPropertyChangeNotificationsHandler@@QEAAXPEAVCAPOProcessingHostObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopSendingNotifications@CAPOProcessingHostObject@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::details::lambda_call__lambda_d9daba2186634e3484c32cb6d761ee5e___::_lambda_call__lambda_d9daba2186634e3484c32cb6d761ee5e___
 *     wil::scope_exit__lambda_d9daba2186634e3484c32cb6d761ee5e___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOProcessingHost::UnregisterAPONotifications(
        CAPOProcessingHost *this,
        struct IAudioProcessingObjectNotifications *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  struct CAPOProcessingHostObject *v5; // rcx
  struct CAPOProcessingHostObject *v6; // rdi
  __int128 *v7; // rax
  int v8; // eax
  __int64 ***v9; // rdi
  __int64 **i; // rbx
  __int64 **j; // rbx
  _RTL_CRITICAL_SECTION *v12; // rcx
  __int64 ***v13; // rdi
  __int64 **k; // rbx
  __int64 ***v15; // rdi
  __int64 **m; // rbx
  _QWORD v18[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v19[32]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct CAPOProcessingHostObject *v21; // [rsp+88h] [rbp+38h] BYREF
  __int64 v22; // [rsp+90h] [rbp+40h] BYREF
  __int64 v23; // [rsp+98h] [rbp+48h] BYREF

  v22 = 0LL;
  v3 = (**(__int64 (__fastcall ***)(struct IAudioProcessingObjectNotifications *, GUID *, __int64 *))a2)(
         a2,
         &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10,
         &v22);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      641LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)(unsigned int)v3);
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    return v4;
  }
  v21 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v23 = v22;
  std::_Hash<std::_Umap_traits<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>,std::_Uhash_compare<IAudioProcessingObject *,std::hash<IAudioProcessingObject *>,std::equal_to<IAudioProcessingObject *>>,std::allocator<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>,0>>::find(
    (__int64)this + 184,
    v18,
    (const unsigned __int8 *)&v23);
  if ( v18[0] != *((_QWORD *)this + 24) )
  {
    v5 = *(struct CAPOProcessingHostObject **)(v18[0] + 24LL);
    v6 = v21;
    v21 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    if ( v6 )
    {
      (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( this != (CAPOProcessingHost *)-144LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
    }
    v7 = (__int128 *)_lambda_a1abafb90744ae9b01c4cbc40f730f27_::_lambda_a1abafb90744ae9b01c4cbc40f730f27_(
                       v18,
                       (__int64)&v22,
                       (__int64)&v21);
    wil::scope_exit__lambda_d9daba2186634e3484c32cb6d761ee5e___((__int64)v19, v7);
    v8 = CAPOProcessingHostObject::StopSendingNotifications((_RTL_CRITICAL_SECTION *)v21);
    v4 = v8;
    if ( v8 >= 0 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      v9 = (__int64 ***)*((_QWORD *)this + 11);
      for ( i = *v9; i != (__int64 **)v9; i = (__int64 **)*i )
      {
        CAPOEndpointNotificationsHandler::RemoveNotificationClients((CAPOEndpointNotificationsHandler *)i[6], v21);
      }
      if ( this != (CAPOProcessingHost *)-32LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
      for ( j = (__int64 **)*((_QWORD *)this + 36); j; j = (__int64 **)*j )
      {
        CAudioSystemEffectsPropertyChangeNotificationsHandler::RemoveNotificationClients(
          (CAudioSystemEffectsPropertyChangeNotificationsHandler *)j[1],
          v21);
      }
      if ( this != (CAPOProcessingHost *)-248LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
      }
      v12 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 37);
      if ( v12 )
      {
        CDeviceOrientationNotificationsHandler::RemoveNotificationClient(v12, v21);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
      v13 = (__int64 ***)*((_QWORD *)this + 45);
      for ( k = *v13; k != (__int64 **)v13; k = (__int64 **)*k )
      {
        CMicBoostNotificationsHandler::RemoveNotificationClient((CMicBoostNotificationsHandler *)k[6], v21);
      }
      if ( this != (CAPOProcessingHost *)-312LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
      v15 = (__int64 ***)*((_QWORD *)this + 58);
      for ( m = *v15; m != (__int64 **)v15; m = (__int64 **)*m )
      {
        CAPOEnvironmentStateChangedNotificationsHandler::RemoveNotificationClient(
          (CAPOEnvironmentStateChangedNotificationsHandler *)m[6],
          v21);
      }
      if ( this != (CAPOProcessingHost *)-416LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
      }
      wil::details::lambda_call__lambda_d9daba2186634e3484c32cb6d761ee5e___::_lambda_call__lambda_d9daba2186634e3484c32cb6d761ee5e___((__int64)v19);
      if ( v21 )
      {
        (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      if ( v22 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      660LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)(unsigned int)v8);
    wil::details::lambda_call__lambda_d9daba2186634e3484c32cb6d761ee5e___::_lambda_call__lambda_d9daba2186634e3484c32cb6d761ee5e___((__int64)v19);
    if ( v21 )
    {
      (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v22 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    647LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
    (const char *)0x80070490LL);
  if ( this != (CAPOProcessingHost *)-144LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  }
  if ( v21 )
  {
    (*(void (__fastcall **)(struct CAPOProcessingHostObject *))(*(_QWORD *)v21 + 16LL))(v21);
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return 2147943568LL;
}
