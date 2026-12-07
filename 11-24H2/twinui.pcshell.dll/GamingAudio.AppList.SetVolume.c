/*
 * XREFs of ?SetVolume@AppList@GamingAudio@@QEAAJHH@Z
 * Callers:
 *     ?SetVolume@GamingOverlayExperienceManager@@UEAAJHH@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingAudio::AppList::SetVolume(GamingAudio::AppList *this, int a2)
{
  __int64 v4; // rdx
  __int64 *v5; // rdi
  __int64 *v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  _RTL_CRITICAL_SECTION *v14; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v14 = 0LL;
  wil::EnterCriticalSection(&v14, (_RTL_CRITICAL_SECTION *)((char *)this + 112));
  v5 = (__int64 *)*((_QWORD *)this + 20);
  v6 = (__int64 *)*((_QWORD *)this + 21);
  v7 = -2147467261;
  while ( 1 )
  {
    if ( v5 == v6 )
    {
      goto LABEL_13;
    }
    if ( !*v5 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        488LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
        (const char *)0x80004003LL);
    }
    v8 = *v5;
    if ( *v5 )
    {
      if ( a2 == *(_DWORD *)(v8 + 48) )
      {
        break;
      }
    }
    ++v5;
  }
  v9 = *(_QWORD *)(v8 + 744);
  if ( !v9 )
  {
    v10 = 2147500035LL;
    v11 = 221LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\Audio.cpp",
      (const char *)v10);
    goto LABEL_14;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, v4, 0LL);
  v7 = v12;
  if ( v12 < 0 )
  {
    v10 = (unsigned int)v12;
    v11 = 223LL;
    goto LABEL_10;
  }
LABEL_13:
  v7 = 0;
LABEL_14:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v14);
  return v7;
}
