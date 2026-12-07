/*
 * XREFs of GetAssignedAccessTypeForUser_0
 * Callers:
 *     GetAssignedAccessTypeForUser
 *     IsUserAssignedAccessSingleApp
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??0AAManagerHelper@AssignedAccess@Internal@Windows@@QEAA@XZ
 *     ??1?$com_ptr_t@UIAssignedAccessConfiguration@AssignedAccess@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z
 *     ?Initialize@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAA_NXZ
 *     ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@@Z
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@Z
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetAssignedAccessTypeForUser_0(
        unsigned __int16 *a1,
        char a2,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a3)
{
  _QWORD *v3; // rax
  _DWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rcx
  __int64 (__fastcall **v8)(_QWORD, __int64); // rax
  _QWORD *v9; // rax
  void (__fastcall ***v10)(_QWORD, __int64); // r14
  void (__fastcall ***v11)(_QWORD, __int64); // rsi
  void (__fastcall ***v12)(_QWORD, __int64); // rdi
  _QWORD *v13; // r12
  __int64 v14; // r13
  _QWORD *v15; // rax
  __int64 (__fastcall ***v16)(_QWORD, __int64); // rcx
  __int64 (__fastcall **v17)(_QWORD, __int64); // rax
  _QWORD *v18; // rax
  void (__fastcall ***v19)(_QWORD, __int64); // rdi
  __int64 *v20; // r12
  __int64 v21; // r13
  int AssignedAccessTypeForUserWithoutGroup; // eax
  unsigned int v23; // ebx
  __int64 (__fastcall ***v24)(_QWORD, __int64); // [rsp+20h] [rbp-69h] BYREF
  char v25; // [rsp+28h] [rbp-61h]
  void (__fastcall ***v26)(_QWORD, __int64); // [rsp+30h] [rbp-59h] BYREF
  _DWORD *v27; // [rsp+38h] [rbp-51h] BYREF
  void (__fastcall ***v28)(_QWORD, __int64); // [rsp+40h] [rbp-49h] BYREF
  enum Windows::Internal::AssignedAccess::AssignedAccessType *v29; // [rsp+48h] [rbp-41h]
  unsigned __int16 *v30; // [rsp+50h] [rbp-39h]
  void (__fastcall ***v31)(_QWORD, __int64); // [rsp+58h] [rbp-31h] BYREF
  __int64 v32[2]; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v33[3]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v34[3]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v30 = a1;
  v29 = a3;
  v25 = a2;
  v3 = operator new(32LL);
  v4 = v3;
  if ( v3 )
  {
    v3[3] = 0LL;
    *v3 = 0LL;
    v3[1] = 0LL;
    v3[2] = 0LL;
    v27 = v3;
    if ( Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::Initialize((LPVOID *)v3) )
    {
      goto LABEL_3;
    }
  }
  else
  {
    v27 = 0LL;
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>::reset((void **)&v27);
  v4 = v27;
LABEL_3:
  if ( !v4 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      43LL,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v31);
  v5 = operator new(32LL);
  v6 = (__int64 (__fastcall ***)(_QWORD, __int64))v5;
  if ( !v5 )
  {
    v24 = 0LL;
LABEL_6:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0>>::reset(&v24);
    goto LABEL_11;
  }
  *v5 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  v8 = (__int64 (__fastcall **)(_QWORD, __int64))*v5;
  v24 = v6;
  if ( !((unsigned __int8 (*)(void))v8[5])() )
  {
    goto LABEL_6;
  }
LABEL_11:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(&v28, (__int64 *)&v24);
  if ( v24 )
  {
    (**v24)(v24, 1LL);
  }
  v9 = operator new(32LL);
  if ( v9 )
  {
    v9[1] = 0LL;
    v9[2] = 0LL;
    v9[3] = 0LL;
    *v9 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable';
    v24 = (__int64 (__fastcall ***)(_QWORD, __int64))v9;
    if ( ((unsigned __int8 (__fastcall *)(_QWORD *))*(&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable'
                                                    + 5))(v9) )
    {
      goto LABEL_15;
    }
  }
  else
  {
    v24 = 0LL;
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2>>::reset(&v24);
LABEL_15:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(&v26, (__int64 *)&v24);
  if ( v24 )
  {
    (**v24)(v24, 1LL);
  }
  v10 = v31;
  v11 = v28;
  v12 = v26;
  if ( v31 && v28 )
  {
    if ( v26 )
    {
      v33[0] = v31;
      v13 = v33;
      v33[1] = v28;
      v33[2] = v26;
      while ( v13 != v34 )
      {
        v14 = *v13;
        if ( v4[6] <= (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v13 + 32LL))(*v13)
          && (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)v14 + 8LL))(v14, v30) )
        {
          if ( v12 )
          {
            (**v12)(v12, 1LL);
          }
          if ( v11 )
          {
LABEL_71:
            (**v11)(v11, 1LL);
          }
LABEL_72:
          if ( v10 )
          {
            (**v10)(v10, 1LL);
          }
          goto LABEL_74;
        }
        ++v13;
      }
      if ( v12 )
      {
        (**v12)(v12, 1LL);
      }
      if ( v11 )
      {
        (**v11)(v11, 1LL);
      }
      if ( !v10 )
      {
        goto LABEL_37;
      }
      goto LABEL_36;
    }
  }
  else if ( v26 )
  {
    (**v26)(v26, 1LL);
  }
  if ( v11 )
  {
    (**v11)(v11, 1LL);
  }
  if ( v10 )
  {
LABEL_36:
    (**v10)(v10, 1LL);
  }
LABEL_37:
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v31);
  v15 = operator new(32LL);
  v16 = (__int64 (__fastcall ***)(_QWORD, __int64))v15;
  if ( !v15 )
  {
    v24 = 0LL;
LABEL_39:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0>>::reset(&v24);
    goto LABEL_41;
  }
  *v15 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  v15[1] = 0LL;
  v15[2] = 0LL;
  v15[3] = 0LL;
  v17 = (__int64 (__fastcall **)(_QWORD, __int64))*v15;
  v24 = v16;
  if ( !((unsigned __int8 (*)(void))v17[5])() )
  {
    goto LABEL_39;
  }
LABEL_41:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(&v28, (__int64 *)&v24);
  if ( v24 )
  {
    (**v24)(v24, 1LL);
  }
  v18 = operator new(32LL);
  if ( v18 )
  {
    v18[1] = 0LL;
    v18[2] = 0LL;
    v18[3] = 0LL;
    *v18 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable';
    v24 = (__int64 (__fastcall ***)(_QWORD, __int64))v18;
    if ( ((unsigned __int8 (__fastcall *)(_QWORD *))*(&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable'
                                                    + 5))(v18) )
    {
      goto LABEL_45;
    }
  }
  else
  {
    v24 = 0LL;
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2>>::reset(&v24);
LABEL_45:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(&v26, (__int64 *)&v24);
  if ( v24 )
  {
    (**v24)(v24, 1LL);
  }
  v10 = v31;
  v11 = v28;
  v19 = v26;
  if ( v31 && v28 )
  {
    if ( !v26 )
    {
      goto LABEL_54;
    }
    v34[0] = v31;
    v20 = v34;
    v34[1] = v28;
    v34[2] = v26;
    while ( v20 != &v35 )
    {
      v21 = *v20;
      if ( v4[6] <= (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)*v20 + 32LL))(*v20)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21) )
      {
        if ( v19 )
        {
          (**v19)(v19, 1LL);
        }
        if ( !v11 )
        {
          goto LABEL_72;
        }
        goto LABEL_71;
      }
      ++v20;
    }
  }
  if ( v19 )
  {
    (**v19)(v19, 1LL);
  }
LABEL_54:
  if ( v11 )
  {
    (**v11)(v11, 1LL);
  }
  if ( v10 )
  {
    (**v10)(v10, 1LL);
  }
  if ( !Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::IsGlobalProfileConfigured((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *)v4) )
  {
    *(_DWORD *)v29 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
    operator delete(v4);
    return 0LL;
  }
LABEL_74:
  Windows::Internal::AssignedAccess::AAManagerHelper::AAManagerHelper((Windows::Internal::AssignedAccess::AAManagerHelper *)v32);
  if ( v25 )
  {
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithoutGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v32,
                                              v30,
                                              v29);
  }
  else
  {
    AssignedAccessTypeForUserWithoutGroup = Windows::Internal::AssignedAccess::AAManagerHelper::GetAssignedAccessTypeForUserWithGroup(
                                              (Windows::Internal::AssignedAccess::AAManagerHelper *)v32,
                                              v30,
                                              v29);
  }
  v23 = AssignedAccessTypeForUserWithoutGroup;
  if ( AssignedAccessTypeForUserWithoutGroup >= 0 )
  {
    wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v32);
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>::reset((void **)&v27);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    51LL,
    (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)(unsigned int)AssignedAccessTypeForUserWithoutGroup);
  wil::com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>::~com_ptr_t<Windows::Internal::AssignedAccess::IAssignedAccessConfiguration,wil::err_returncode_policy>(v32);
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper>>::reset((void **)&v27);
  return v23;
}
