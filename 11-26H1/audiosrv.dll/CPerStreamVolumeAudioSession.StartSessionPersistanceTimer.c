/*
 * XREFs of ?StartSessionPersistanceTimer@CPerStreamVolumeAudioSession@@AEAAJXZ
 * Callers:
 *     ?SetAllVolumes@CPerStreamVolumeAudioSession@@EEAAJIPEBMPEBU_GUID@@PEAH@Z
 *     ?SetChannelVolume@CPerStreamVolumeAudioSession@@EEAAJIMPEBU_GUID@@PEAH@Z
 *     ?SetMute@CPerStreamVolumeAudioSession@@EEAAJHPEBU_GUID@@HPEAH@Z
 *     ?SetVolume@CPerStreamVolumeAudioSession@@EEAAJMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?QueueRecurringItem@CSerialWorkQueue@@QEAAJKKV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_RecurringTask@@U?$default_delete@U_RecurringTask@@@std@@@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_f70d2725bced49cabf3d4166f9e23569_::_lambda_f70d2725bced49cabf3d4166f9e23569_
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_c987b0beec64cf383b6c65736630697c__0_
 */

__int64 __fastcall CPerStreamVolumeAudioSession::StartSessionPersistanceTimer(CPerStreamVolumeAudioSession *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD v9[8]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+80h] [rbp+8h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 920) || !*((_QWORD *)this + 116) )
  {
    return 0LL;
  }
  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 936);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 936));
  v11 = v2;
  if ( *((_QWORD *)this + 123)
    || (GetSerialWorkQueue(),
        v3 = lambda_f70d2725bced49cabf3d4166f9e23569_::_lambda_f70d2725bced49cabf3d4166f9e23569_(&v12, (__int64)this),
        v4 = std::function_void___cdecl_void__::function_void___cdecl_void____lambda_c987b0beec64cf383b6c65736630697c__0_(
               v9,
               v3),
        v6 = CSerialWorkQueue::QueueRecurringItem(v5, 0x1388u, v5, v4, (char *)this + 984),
        v7 = v6,
        v6 >= 0) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4397LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
    (const char *)(unsigned int)v6);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v7;
}
