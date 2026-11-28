/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x18001EB44
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___ @ 0x18001E714 (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_e4f37fdae0842.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___ @ 0x18001E8FC (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_49fe318f7c954.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_47c177c364e43d13bff9c3e398002cbd___ @ 0x18001ED5C (Windows--Internal--AssignedAccess--AssignedAccessConfigStoreHelper--FindIf__lambda_47c177c364e43.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x18001EB04 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@Z @ 0x18001ED2C (-reset@-$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     _invalid_parameter_noinfo @ 0x180111E56 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     memcpy_0 @ 0x1803B62D8 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  const wchar_t *v4; // rax
  size_t v5; // rdi
  size_t v6; // rbp
  char *v7; // rax
  char *v8; // rsi
  void *v9; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  void (__fastcall ***v15)(_QWORD, __int64); // [rsp+58h] [rbp+10h] BYREF

  v2 = operator new(0x20uLL);
  v3 = 0x7FFFFFFFLL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  v4 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v15 = (void (__fastcall ***)(_QWORD, __int64))v2;
  do
  {
    if ( !*v4 )
      break;
    ++v4;
    --v3;
  }
  while ( v3 );
  v5 = 2 * (v4 - L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown");
  v6 = v5 + 2;
  v7 = (char *)CoTaskMemAlloc(v5 + 2);
  v8 = v7;
  if ( v7 )
  {
    if ( v5 )
    {
      if ( v6 < v5 )
      {
        memset_0(v7, 0, v6);
        *(_DWORD *)_o__errno(v12, v11, v13, v14) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v7, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown", v5);
      }
    }
    *(_WORD *)&v8[v5] = 0;
    v9 = (void *)v2[1];
    if ( v9 )
      CoTaskMemFree(v9);
    v2[1] = v8;
    v2[3] = -1LL;
    v2[2] = -1LL;
  }
  else
  {
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2>>::reset(&v15);
  }
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, (__int64 *)&v15);
  if ( v15 )
    (**v15)(v15, 1LL);
  return a1;
}
