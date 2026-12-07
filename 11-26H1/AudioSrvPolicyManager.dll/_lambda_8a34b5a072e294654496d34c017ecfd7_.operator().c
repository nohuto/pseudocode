/*
 * XREFs of _lambda_8a34b5a072e294654496d34c017ecfd7_::operator()
 * Callers:
 *     ?TsSessionIdDeleteAppManagerClient@@YAXPEAVCProcess@@@Z
 * Callees:
 *     ??$_Erase@K@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@AEAA_KAEBK@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 *     ?TsSessionMayBeDeleted@@YA_NPEAVTSSession@@@Z
 *     std::forward_list_wil::com_ptr_t_CProcess_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CProcess_wil::err_returncode_policy_____::remove_if__lambda_f12aaf106d0879da545a13c0b04fcb63___
 */

__int64 __fastcall lambda_8a34b5a072e294654496d34c017ecfd7_::operator()(__int64 **a1)
{
  __int64 *v1; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 *v6; // rax
  struct TSSession *v7; // rbx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  _QWORD v11[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v13; // [rsp+50h] [rbp+20h] BYREF
  struct TSSession *v14; // [rsp+58h] [rbp+28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF

  v1 = *a1;
  v14 = 0LL;
  v3 = TsSessionFromSessionId(*(_DWORD *)(*v1 + 164), 0, &v14);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = *a1;
    v7 = v14;
    LOBYTE(v13) = 0;
    v8 = *v6;
    v11[0] = &v13;
    v15 = v8;
    v11[1] = &v15;
    std::forward_list_wil::com_ptr_t_CProcess_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CProcess_wil::err_returncode_policy_____::remove_if__lambda_f12aaf106d0879da545a13c0b04fcb63___(
      (_QWORD **)v14 + 5,
      (__int64)v11);
    if ( (_BYTE)v13 )
    {
      *(_DWORD *)(v15 + 452) = 0;
    }
    if ( TsSessionMayBeDeleted(v7) )
    {
      EnterCriticalSection(&stru_180069A18);
      v9 = *a1;
      v14 = (struct TSSession *)&stru_180069A18;
      v10 = *v9;
      v13 = *(_DWORD *)(*v9 + 164);
      std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::_Erase<unsigned long>(
        v10,
        (unsigned __int8 *)&v13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v14);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1419LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
