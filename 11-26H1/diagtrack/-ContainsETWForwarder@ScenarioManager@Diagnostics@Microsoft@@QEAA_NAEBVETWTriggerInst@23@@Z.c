/*
 * XREFs of ?ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800BD974
 * Callers:
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ScenarioManager::ContainsETWForwarder(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  char *v4; // rdi
  char v5; // r12
  __int64 v6; // rax
  __int64 *v7; // rsi
  __int64 *i; // rbx
  const wchar_t *v9; // rcx
  size_t v10; // r14
  const wchar_t *v11; // rdx
  size_t v12; // r15
  size_t v13; // r8
  int v14; // eax
  const wchar_t *v15; // rdx
  size_t v16; // r14
  const wchar_t *v17; // rcx
  size_t v18; // rbx
  size_t v19; // r8
  int v20; // eax
  wchar_t *S2[2]; // [rsp+38h] [rbp-28h] BYREF
  size_t N; // [rsp+48h] [rbp-18h]
  unsigned __int64 v24; // [rsp+50h] [rbp-10h]

  v4 = (char *)this + 144;
  if ( _Mtx_lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_31;
  }
  if ( *((_DWORD *)v4 + 19) == 0x7FFFFFFF )
  {
LABEL_31:
    *((_DWORD *)v4 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x1800BDB3FLL);
  }
  v5 = 1;
  v6 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  (*(void (__fastcall **)(__int64, wchar_t **))(*(_QWORD *)v6 + 80LL))(v6, S2);
  v7 = (__int64 *)*((_QWORD *)this + 28);
  for ( i = (__int64 *)v7[1]; !*((_BYTE *)i + 25); i = (__int64 *)*i )
  {
    v9 = (const wchar_t *)(i + 4);
    v10 = N;
    v11 = (const wchar_t *)S2;
    if ( v24 > 7 )
      v11 = S2[0];
    v12 = i[6];
    if ( (unsigned __int64)i[7] > 7 )
      v9 = *(const wchar_t **)v9;
    v13 = i[6];
    if ( N < v12 )
      v13 = N;
    v14 = std::_WChar_traits<wchar_t>::compare(v9, v11, v13);
    if ( v14 )
    {
      if ( v14 < 0 )
        goto LABEL_29;
    }
    else if ( v12 < v10 )
    {
LABEL_29:
      i += 2;
      continue;
    }
    v7 = i;
  }
  if ( !*((_BYTE *)v7 + 25) )
  {
    v15 = (const wchar_t *)(v7 + 4);
    v16 = v7[6];
    if ( (unsigned __int64)v7[7] > 7 )
      v15 = *(const wchar_t **)v15;
    v17 = (const wchar_t *)S2;
    if ( v24 > 7 )
      v17 = S2[0];
    v18 = N;
    v19 = v7[6];
    if ( v16 >= N )
      v19 = N;
    v20 = std::_WChar_traits<wchar_t>::compare(v17, v15, v19);
    if ( v20 )
    {
      if ( v20 >= 0 )
        goto LABEL_23;
    }
    else if ( v18 >= v16 )
    {
LABEL_23:
      if ( v7 != *((__int64 **)this + 28) )
        goto LABEL_27;
    }
  }
  v5 = 0;
LABEL_27:
  std::wstring::_Tidy_deallocate((__int64)S2);
  _Mtx_unlock((_Mtx_t)v4);
  return v5;
}
