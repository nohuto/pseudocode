/*
 * XREFs of ?IsLinkedToProcess@CAudioSession@@QEAA_NK@Z
 * Callers:
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
char __fastcall CAudioSession::IsLinkedToProcess(CAudioSession *this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 664);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 664));
  v8 = v4;
  v5 = (_QWORD *)*((_QWORD *)this + 88);
  v6 = (_QWORD *)*((_QWORD *)this + 89);
  while ( 1 )
  {
    if ( v5 == v6 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v8);
      return 0;
    }
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 40LL))(*v5) == a2 )
    {
      break;
    }
    ++v5;
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 1;
}
