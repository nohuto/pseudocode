/*
 * XREFs of ?OnNotifyVolume@CAPOEndpointNotificationsHandler@@AEAAJPEAUAUDIO_VOLUME_NOTIFICATION_BLOCK@@@Z
 * Callers:
 *     ?OnNotify@CAPOEndpointNotificationsHandler@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_BLOCK@@@Z
 * Callees:
 *     ??$query_to@UIPropertyStore@@@?$com_ptr_t@UIPropertyStore@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIPropertyStore@@@Z
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CopyAudioVolumeNotificationDataFromBlock@@YAJPEAUAPO_NOTIFICATION@@PEAUAUDIO_VOLUME_NOTIFICATION_BLOCK@@@Z
 *     ?QueueNotification@CAPOProcessingHostObject@@QEAAXAEAV?$shared_ptr@UAPO_NOTIFICATION@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 *     std::shared_ptr_APO_NOTIFICATION_::shared_ptr_APO_NOTIFICATION__APO_NOTIFICATION__lambda_34f3125d2a5da0aa5cf71fc88976a66f__0_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAPOEndpointNotificationsHandler::OnNotifyVolume(
        CAPOEndpointNotificationsHandler *this,
        struct AUDIO_VOLUME_NOTIFICATION_BLOCK *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  void *v5; // rax
  __int64 v6; // r8
  struct APO_NOTIFICATION *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebp
  int v10; // eax
  unsigned int v11; // ebx
  __int64 **i; // rbx
  struct APO_NOTIFICATION *v14; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v15; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 96);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
  v17 = v4;
  if ( !*((_QWORD *)this + 19) )
  {
    v11 = 0;
LABEL_25:
    CSAutoLock<1>::~CSAutoLock<1>(&v17);
    return v11;
  }
  v5 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  LOBYTE(v6) = 0;
  std::shared_ptr_APO_NOTIFICATION_::shared_ptr_APO_NOTIFICATION__APO_NOTIFICATION__lambda_34f3125d2a5da0aa5cf71fc88976a66f__0_(
    &v14,
    (__int64)v5,
    v6);
  v7 = v14;
  if ( !v14 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      177LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoendpointnotificationshandler.cpp",
      (const char *)0x8007000ELL);
    if ( v15 )
    {
      std::_Ref_count_base::_Decref(v15);
    }
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    return v11;
  }
  memset_0(v14, 0, 0x48uLL);
  v8 = wil::com_ptr_t<IPropertyStore,wil::err_returncode_policy>::query_to<IPropertyStore>(
         (__int64 *)this + 5,
         (_QWORD *)v7 + 1);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *(_DWORD *)v7 = 1;
    v10 = CopyAudioVolumeNotificationDataFromBlock(v7, a2);
    v11 = v10;
    if ( v10 >= 0 )
    {
      for ( i = (__int64 **)*((_QWORD *)this + 19); i; i = (__int64 **)*i )
      {
        CAPOProcessingHostObject::QueueNotification((_RTL_CRITICAL_SECTION *)i[1], (__int64 *)&v14);
      }
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
      if ( v4 )
      {
        LeaveCriticalSection(v4);
      }
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      184LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoendpointnotificationshandler.cpp",
      (const char *)(unsigned int)v10);
    if ( v15 )
    {
      std::_Ref_count_base::_Decref(v15);
    }
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    181LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoendpointnotificationshandler.cpp",
    (const char *)(unsigned int)v8);
  if ( v15 )
  {
    std::_Ref_count_base::_Decref(v15);
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return v9;
}
