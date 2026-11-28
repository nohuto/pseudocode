/*
 * XREFs of ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x14000AE54
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x14000A100 (GetAssignedAccessTypeForUser_0.c)
 * Callees:
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x14000ABDC (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x14000AC80 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x14000ADE4 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@Z @ 0x14000AE10 (-reset@-$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ??2@YAPEAX_K@Z @ 0x140065914 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::IsGlobalProfileConfigured(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  unsigned __int8 (*v4)(void); // rax
  char v5; // r14
  void (__fastcall ***v6)(_QWORD, __int64); // rbx
  void (__fastcall ***v7)(_QWORD, __int64); // rdi
  void (__fastcall ***v8)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rsi
  __int64 *v9; // r15
  __int64 v10; // r12
  void (__fastcall ***v12)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+20h] [rbp-40h] BYREF
  void (__fastcall ***v13)(_QWORD, __int64); // [rsp+28h] [rbp-38h] BYREF
  void (__fastcall ***v14)(_QWORD, __int64); // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance((__int64)&v14);
  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( !v2 )
  {
    v12 = 0LL;
    goto LABEL_5;
  }
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
  v4 = (unsigned __int8 (*)(void))*(&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable' + 5);
  v3[1] = 0LL;
  v3[2] = 0LL;
  v3[3] = 0LL;
  v12 = (void (__fastcall ***)(__int64 (__fastcall ***)(_QWORD, __int64), __int64))v3;
  if ( !v4() )
LABEL_5:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0>>::reset((__int64 (__fastcall ****)(_QWORD, __int64))&v12);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (__int64)&v13,
    (__int64 *)&v12);
  v5 = 1;
  if ( v12 )
    (**v12)((__int64 (__fastcall ***)(_QWORD, __int64))v12, 1LL);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance((__int64)&v12);
  v6 = v14;
  v7 = v13;
  v8 = v12;
  if ( !v14 || !v13 )
  {
LABEL_22:
    if ( v8 )
      (**v8)((__int64 (__fastcall ***)(_QWORD, __int64))v8, 1LL);
    goto LABEL_24;
  }
  if ( v12 )
  {
    v15[0] = v14;
    v9 = v15;
    v15[1] = v13;
    v15[2] = v12;
    while ( v9 != &v16 )
    {
      v10 = *v9;
      if ( *((_DWORD *)this + 6) <= (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)*v9 + 32LL))(*v9)
        && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) )
      {
        if ( v8 )
          (**v8)((__int64 (__fastcall ***)(_QWORD, __int64))v8, 1LL);
        if ( v7 )
          (**v7)(v7, 1LL);
        if ( v6 )
          (**v6)(v6, 1LL);
        return v5;
      }
      ++v9;
    }
    goto LABEL_22;
  }
LABEL_24:
  if ( v7 )
    (**v7)(v7, 1LL);
  if ( v6 )
    (**v6)(v6, 1LL);
  return 0;
}
