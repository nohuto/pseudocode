/*
 * XREFs of ?UpdateDuckingGainForId@CStreamClassPolicyManager@@UEAAJKPEBGMPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionCreate@@YAJKPEAPEAVTSSession@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamClassPolicyManager::UpdateDuckingGainForId(
        CStreamClassPolicyManager *this,
        DWORD a2,
        const unsigned __int16 *a3,
        float a4,
        bool *a5)
{
  bool *v7; // rsi
  _RTL_CRITICAL_SECTION *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 i; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  struct TSSession *v17; // rbx
  _QWORD *j; // rbx
  _QWORD *v19; // rcx
  int v21[2]; // [rsp+20h] [rbp-48h] BYREF
  struct TSSession *v22; // [rsp+28h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v25; // [rsp+80h] [rbp+18h]

  v7 = a5;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  *(_QWORD *)v21 = v8;
  if ( !a3 )
  {
    v9 = -2147024809;
    v10 = 2174LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)v9);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)v21);
    return v9;
  }
  v25 = a2;
  v22 = 0LL;
  EnterCriticalSection(&stru_180069AB8);
  v23 = &stru_180069AB8;
  v11 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
  {
    v11 = 0x100000001B3LL * (*((unsigned __int8 *)&v25 + i) ^ (unsigned __int64)v11);
  }
  v13 = 2 * (qword_180069B10 & v11);
  v14 = *(_QWORD *)(qword_180069AF8 + 8 * v13 + 8);
  if ( v14 == qword_180069AE8 )
  {
LABEL_10:
    v14 = 0LL;
  }
  else
  {
    while ( a2 != *(_DWORD *)(v14 + 16) )
    {
      if ( v14 == *(_QWORD *)(qword_180069AF8 + 8 * v13) )
      {
        goto LABEL_10;
      }
      v14 = *(_QWORD *)(v14 + 8);
    }
  }
  v15 = qword_180069AE8;
  if ( v14 )
  {
    v15 = v14;
  }
  if ( v15 == qword_180069AE8 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v23);
    v16 = TsSessionCreate(a2, &v22);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1082LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)(unsigned int)v16);
      v10 = 2177LL;
      goto LABEL_3;
    }
    v17 = v22;
  }
  else
  {
    v17 = *(struct TSSession **)(v15 + 24);
    LeaveCriticalSection(&stru_180069AB8);
  }
  for ( j = (_QWORD *)*((_QWORD *)v17 + 133); j; j = (_QWORD *)*j )
  {
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(j[1]) )
    {
      v19 = (_QWORD *)*v19;
    }
    if ( !(unsigned int)_o__wcsicmp((__int64)v19, (__int64)a3) )
    {
      if ( *(float *)(*(_QWORD *)(j[1] + 32LL) + 8LL) == a4 )
      {
        *v7 = 0;
      }
      else
      {
        *v7 = 1;
        *(float *)(*(_QWORD *)(j[1] + 32LL) + 8LL) = a4;
      }
      if ( v8 )
      {
        LeaveCriticalSection(v8);
      }
      return 0;
    }
  }
  v9 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2182LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
    (const char *)0x80070057LL);
  if ( v8 )
  {
    LeaveCriticalSection(v8);
  }
  return v9;
}
