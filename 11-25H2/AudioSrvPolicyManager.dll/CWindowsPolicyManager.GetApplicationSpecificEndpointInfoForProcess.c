/*
 * XREFs of ?GetApplicationSpecificEndpointInfoForProcess@CWindowsPolicyManager@@UEAAJKPEAPEAUIApplicationSpecificEndpointInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??1?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowsPolicyManager::GetApplicationSpecificEndpointInfoForProcess(
        CWindowsPolicyManager *this,
        int a2,
        struct IApplicationSpecificEndpointInfo **a3)
{
  CApplicationManager *v5; // rdi
  signed __int32 *v6; // rbx
  RTL_SRWLOCK *v7; // rsi
  _QWORD *v8; // rcx
  signed __int32 *v9; // rdx
  signed __int32 i; // eax
  __int64 v11; // r15
  _WORD *v12; // rax
  _WORD *v13; // rdi
  _RTL_CRITICAL_SECTION *v14; // r12
  unsigned __int64 v15; // r8
  _QWORD *v16; // r13
  _QWORD *v17; // rbp
  unsigned __int64 v18; // r14
  __int128 *v19; // rsi
  bool v20; // di
  __int64 v21; // r10
  __int128 *v22; // rdx
  char *v23; // rdx
  char *v24; // r9
  _QWORD *v25; // r10
  unsigned __int64 v26; // r11
  unsigned __int64 v27; // rax
  signed __int64 v28; // r9
  unsigned __int16 v29; // cx
  int v30; // eax
  _QWORD *v31; // rdx
  __int64 v32; // r8
  char *v33; // rdx
  char *v34; // r9
  unsigned __int64 v35; // r10
  unsigned __int64 v36; // rax
  signed __int64 v37; // r9
  unsigned __int16 v38; // cx
  int v39; // eax
  __int64 v40; // rcx
  signed __int32 j; // edx
  struct IApplicationSpecificEndpointInfo *v43; // rcx
  int v44[2]; // [rsp+20h] [rbp-78h] BYREF
  struct IApplicationSpecificEndpointInfo **v45; // [rsp+28h] [rbp-70h]
  __int64 v46; // [rsp+30h] [rbp-68h]
  int v47; // [rsp+3Ch] [rbp-5Ch]
  _QWORD *v48; // [rsp+40h] [rbp-58h]
  __int128 v49; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v50; // [rsp+58h] [rbp-40h]
  __int64 v51; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v45 = a3;
  *a3 = 0LL;
  v5 = g_ApplicationManager;
  v6 = 0LL;
  *(_QWORD *)v44 = 0LL;
  v7 = (RTL_SRWLOCK *)((char *)g_ApplicationManager + 120);
  AcquireSRWLockShared((PSRWLOCK)g_ApplicationManager + 15);
  v8 = (_QWORD *)*((_QWORD *)v5 + 16);
  while ( v8 )
  {
    v9 = (signed __int32 *)v8[2];
    v8 = (_QWORD *)*v8;
    if ( !v9[114] && v9[40] == a2 )
    {
      for ( i = v9[5]; i != 0x7FFFFFFF; i = v9[5] )
      {
        if ( i == _InterlockedCompareExchange(v9 + 5, i + 1, i) )
        {
          break;
        }
      }
      v6 = v9;
      *(_QWORD *)v44 = v9;
      break;
    }
  }
  if ( v7 )
  {
    ReleaseSRWLockShared(v7);
  }
  if ( !v6 )
  {
    goto LABEL_71;
  }
  *a3 = 0LL;
  v11 = *((_QWORD *)v6 + 28);
  v12 = (_WORD *)(*(__int64 (__fastcall **)(signed __int32 *))(*(_QWORD *)v6 + 72LL))(v6);
  v13 = v12;
  if ( !v12 || !*v12 )
  {
    v13 = (_WORD *)(*(__int64 (__fastcall **)(signed __int32 *))(*(_QWORD *)v6 + 80LL))(v6);
  }
  *a3 = 0LL;
  v14 = (_RTL_CRITICAL_SECTION *)(v11 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 32));
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v15 = -1LL;
  do
  {
    ++v15;
  }
  while ( v13[v15] );
  std::wstring::_Construct<1,unsigned short const *>(&v49, v13, v15);
  v16 = *(_QWORD **)(v11 + 704);
  v46 = v16[1];
  v47 = 0;
  v17 = v16;
  v48 = v16;
  v18 = v50;
  v19 = (__int128 *)v49;
  if ( !*(_BYTE *)(v46 + 25) )
  {
    v20 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v49);
    do
    {
      v22 = &v49;
      if ( v20 )
      {
        v22 = v19;
      }
      if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v21 + 32, v22) )
      {
        v24 = *(char **)v24;
      }
      v27 = v18;
      if ( v18 >= v26 )
      {
        v27 = v26;
      }
      v28 = v24 - v23;
      while ( v27 )
      {
        v29 = *(_WORD *)&v23[v28];
        if ( v29 != *(_WORD *)v23 )
        {
          v30 = 1;
          if ( v29 < *(_WORD *)v23 )
          {
            v30 = -1;
          }
          if ( v30 >= 0 )
          {
            goto LABEL_32;
          }
          goto LABEL_47;
        }
        --v27;
        v23 += 2;
      }
      if ( v26 >= v18 )
      {
LABEL_32:
        v17 = v25;
        v48 = v25;
        v21 = *v25;
        continue;
      }
LABEL_47:
      v21 = v25[2];
    }
    while ( !*(_BYTE *)(v21 + 25) );
    v14 = (_RTL_CRITICAL_SECTION *)(v11 + 32);
  }
  if ( *((_BYTE *)v17 + 25) )
  {
LABEL_53:
    v17 = v16;
  }
  else
  {
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)(v17 + 4)) )
    {
      v31 = (_QWORD *)*v31;
    }
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
           (__int64)&v49,
           v31,
           v32,
           &v49,
           *(_QWORD *)v44) )
    {
      v34 = (char *)v19;
    }
    v36 = v35;
    if ( v35 >= v18 )
    {
      v36 = v18;
    }
    v37 = v34 - v33;
    while ( 1 )
    {
      if ( !v36 )
      {
        if ( v18 >= v35 )
        {
          goto LABEL_54;
        }
        goto LABEL_53;
      }
      v38 = *(_WORD *)&v33[v37];
      if ( v38 != *(_WORD *)v33 )
      {
        break;
      }
      --v36;
      v33 += 2;
    }
    v39 = 1;
    if ( v38 < *(_WORD *)v33 )
    {
      v39 = -1;
    }
    if ( v39 < 0 )
    {
      goto LABEL_53;
    }
  }
LABEL_54:
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v49) )
  {
    std::wstring::_Deallocate_for_capacity(v40, v19, v51);
  }
  if ( v17 != *(_QWORD **)(v11 + 704) )
  {
    v43 = (struct IApplicationSpecificEndpointInfo *)v17[8];
    if ( v43 )
    {
      *v45 = v43;
      (*(void (__fastcall **)(struct IApplicationSpecificEndpointInfo *))(*(_QWORD *)v43 + 8LL))(v43);
    }
    else
    {
      *v45 = 0LL;
    }
    if ( v14 )
    {
      LeaveCriticalSection(v14);
    }
LABEL_71:
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)v44);
    return 0LL;
  }
  if ( v14 )
  {
    LeaveCriticalSection(v14);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    398LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
    (const char *)0x80070490LL);
  for ( j = v6[5]; j != 0x7FFFFFFF; j = v6[5] )
  {
    if ( j == _InterlockedCompareExchange(v6 + 5, j - 1, j) )
    {
      break;
    }
  }
  if ( j == 1 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v44 + 560LL))(*(_QWORD *)v44, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
    {
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return 2147943568LL;
}
