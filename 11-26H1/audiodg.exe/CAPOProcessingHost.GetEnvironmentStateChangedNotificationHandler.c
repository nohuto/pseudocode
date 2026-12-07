/*
 * XREFs of ?GetEnvironmentStateChangedNotificationHandler@CAPOProcessingHost@@AEAAJPEBGPEAPEAVCAPOEnvironmentStateChangedNotificationsHandler@@@Z
 * Callers:
 *     ?AddEnvironmentStateChangedNotificationClient@CAPOProcessingHost@@AEAAJPEBGPEAVCAPOProcessingHostObject@@@Z
 *     ?RegisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@PEBG@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$emplace@AEAPEBGAEAPEAVCAPOEnvironmentStateChangedNotificationsHandler@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCAPOEnvironmentStateChangedNotificationsHandler@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCAPOEnvironmentStateChangedNotificationsHandler@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCAPOEnvironmentStateChangedNotificationsHandler@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@std@@_N@1@AEAPEBGAEAPEAVCAPOEnvironmentStateChangedNotificationsHandler@@@Z
 *     ??$MakeAndInitialize@VCAPOEnvironmentStateChangedNotificationsHandler@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCAPOEnvironmentStateChangedNotificationsHandler@@AEAPEBG@Z
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCAPOEnvironmentStateChangedNotificationsHandler@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCAPOEnvironmentStateChangedNotificationsHandler@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@VCAPOEnvironmentStateChangedNotificationsHandler@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?length@?$_WChar_traits@G@std@@SA_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOProcessingHost::GetEnvironmentStateChangedNotificationHandler(
        CAPOProcessingHost *this,
        char *a2,
        void ***a3)
{
  _RTL_CRITICAL_SECTION *v6; // rdi
  unsigned __int64 v7; // rax
  const char *v8; // r9
  int v9; // esi
  __int64 result; // rax
  struct CAPOEnvironmentStateChangedNotificationsHandler *v11; // rcx
  char *v12; // [rsp+20h] [rbp-78h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v14[2]; // [rsp+30h] [rbp-68h] BYREF
  _OWORD v15[2]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12 = a2;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 416);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  v13 = v6;
  memset(v15, 0, sizeof(v15));
  v7 = std::_WChar_traits<unsigned short>::length((__int64)a2);
  try
  {
    std::wstring::_Construct<1,unsigned short const *>(v15, a2, v7);
    std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<CAPOEnvironmentStateChangedNotificationsHandler,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<CAPOEnvironmentStateChangedNotificationsHandler,wil::err_returncode_policy>>>,0>>::find(
      (__int64)this + 456,
      v14,
      (__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v15);
    if ( v14[0] == *((_QWORD *)this + 58) )
    {
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CAPOEnvironmentStateChangedNotificationsHandler,CAPOEnvironmentStateChangedNotificationsHandler,unsigned short const * &>(
             a3,
             &v12);
      if ( v9 < 0 )
      {
        CSAutoLock<1>::~CSAutoLock<1>(&v13);
        return (unsigned int)v9;
      }
      std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<CAPOEnvironmentStateChangedNotificationsHandler,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<CAPOEnvironmentStateChangedNotificationsHandler,wil::err_returncode_policy>>>,0>>::emplace<unsigned short const * &,CAPOEnvironmentStateChangedNotificationsHandler * &>(
        (float *)this + 114,
        (__int64)v14,
        (__int64 *)&v12,
        (__int64 *)a3);
    }
    else
    {
      v11 = *(struct CAPOEnvironmentStateChangedNotificationsHandler **)(v14[0] + 48LL);
      if ( v11 )
      {
        *a3 = (void **)v11;
        (*(void (__fastcall **)(struct CAPOEnvironmentStateChangedNotificationsHandler *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      else
      {
        *a3 = 0LL;
      }
    }
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x115,
                           (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                           v8);
  }
  return result;
}
