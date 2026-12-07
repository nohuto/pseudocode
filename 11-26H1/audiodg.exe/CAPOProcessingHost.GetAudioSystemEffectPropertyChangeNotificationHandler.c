/*
 * XREFs of ?GetAudioSystemEffectPropertyChangeNotificationHandler@CAPOProcessingHost@@AEAAJPEAUIMMDevice@@U_GUID@@PEAPEAVCAudioSystemEffectsPropertyChangeNotificationsHandler@@@Z
 * Callers:
 *     ?AddAudioSystemEffectsPropertyStoreNotificationClient@CAPOProcessingHost@@AEAAJPEAUAUDIO_SYSTEMEFFECTS_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 * Callees:
 *     ??$emplace_front@AEAPEAVCAudioSystemEffectsPropertyChangeNotificationsHandler@@@?$forward_list@V?$com_ptr_t@VCAudioSystemEffectsPropertyChangeNotificationsHandler@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAudioSystemEffectsPropertyChangeNotificationsHandler@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAAEAV?$com_ptr_t@VCAudioSystemEffectsPropertyChangeNotificationsHandler@@Uerr_returncode_policy@wil@@@wil@@AEAPEAVCAudioSystemEffectsPropertyChangeNotificationsHandler@@@Z
 *     ??$MakeAndInitialize@VCAudioSystemEffectsPropertyChangeNotificationsHandler@@V1@PEAGAEAU_GUID@@AEAPEAUIMMDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVCAudioSystemEffectsPropertyChangeNotificationsHandler@@$$QEAPEAGAEAU_GUID@@AEAPEAUIMMDevice@@@Z
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAPOProcessingHost::GetAudioSystemEffectPropertyChangeNotificationHandler(
        CAPOProcessingHost *this,
        struct IMMDevice *a2,
        struct _GUID *a3,
        struct CAudioSystemEffectsPropertyChangeNotificationsHandler **a4)
{
  _RTL_CRITICAL_SECTION *v8; // rdi
  struct IMMDeviceVtbl *lpVtbl; // rax
  __int64 (*GetId)(void); // rax
  int v11; // eax
  const char *v12; // r9
  unsigned int v13; // ebx
  _QWORD *i; // rbx
  __int64 v15; // rax
  _QWORD *v16; // rcx
  struct CAudioSystemEffectsPropertyChangeNotificationsHandler *v17; // rcx
  __int64 v18; // rax
  __int64 result; // rax
  int v20; // eax
  unsigned int v21; // ebx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  struct IMMDevice *v23; // [rsp+28h] [rbp-50h] BYREF
  const unsigned __int16 *v24; // [rsp+30h] [rbp-48h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v23 = a2;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  v25 = v8;
  pv = 0LL;
  lpVtbl = a2->lpVtbl;
  pv = 0LL;
  GetId = (__int64 (*)(void))lpVtbl->GetId;
  try
  {
    v11 = GetId();
    v13 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        720LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
        (const char *)(unsigned int)v11);
      if ( v8 )
      {
        LeaveCriticalSection(v8);
      }
      result = v13;
    }
    else
    {
      for ( i = (_QWORD *)*((_QWORD *)this + 36); i; i = (_QWORD *)*i )
      {
        v15 = i[1];
        v16 = (_QWORD *)(v15 + 56);
        if ( *(_QWORD *)(v15 + 80) > 7uLL )
        {
          v16 = (_QWORD *)*v16;
        }
        if ( !(unsigned int)_o__wcsicmp((__int64)v16, (__int64)pv) )
        {
          v17 = (struct CAudioSystemEffectsPropertyChangeNotificationsHandler *)i[1];
          v18 = *((_QWORD *)v17 + 5) - *(_QWORD *)&a3->Data1;
          if ( !v18 )
          {
            v18 = *((_QWORD *)v17 + 6) - *(_QWORD *)a3->Data4;
          }
          if ( !v18 )
          {
            if ( v17 )
            {
              *a4 = v17;
              (*(void (__fastcall **)(struct CAudioSystemEffectsPropertyChangeNotificationsHandler *))(*(_QWORD *)v17 + 8LL))(v17);
            }
            else
            {
              *a4 = 0LL;
            }
            break;
          }
        }
      }
      if ( !*a4 )
      {
        v24 = (const unsigned __int16 *)pv;
        v20 = Microsoft::WRL::Details::MakeAndInitialize<CAudioSystemEffectsPropertyChangeNotificationsHandler,CAudioSystemEffectsPropertyChangeNotificationsHandler,unsigned short *,_GUID &,IMMDevice * &>(
                a4,
                &v24,
                a3,
                &v23);
        v21 = v20;
        if ( v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            733LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
            (const char *)(unsigned int)v20);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&pv);
          CSAutoLock<1>::~CSAutoLock<1>(&v25);
          return v21;
        }
        std::forward_list<wil::com_ptr_t<CAudioSystemEffectsPropertyChangeNotificationsHandler,wil::err_returncode_policy>>::emplace_front<CAudioSystemEffectsPropertyChangeNotificationsHandler * &>(
          (_QWORD *)this + 36,
          (__int64 *)a4);
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      if ( v8 )
      {
        LeaveCriticalSection(v8);
      }
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E2,
                           (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
                           v12);
  }
  return result;
}
