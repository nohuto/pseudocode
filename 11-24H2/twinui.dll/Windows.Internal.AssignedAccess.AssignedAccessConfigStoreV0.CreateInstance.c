/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 * Callers:
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_47c177c364e43d13bff9c3e398002cbd___
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_49fe318f7c95465e9283e5ab1b54dbad___
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  const wchar_t *v4; // rax
  size_t v5; // rdi
  size_t v6; // rbp
  char *v7; // rax
  char *v8; // rsi
  void *v9; // rcx
  __int64 (__fastcall ***v11)(_QWORD, __int64); // [rsp+58h] [rbp+10h] BYREF

  v2 = operator new(32LL);
  v3 = 0x7FFFFFFFLL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  v4 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
  v2[1] = 0LL;
  v2[2] = 0LL;
  v2[3] = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, __int64))v2;
  do
  {
    if ( !*v4 )
    {
      break;
    }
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
        *(_DWORD *)_o__errno() = 34;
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
    {
      CoTaskMemFree(v9);
    }
    v2[1] = v8;
    v2[3] = -1LL;
    v2[2] = -1LL;
  }
  else
  {
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2>>::reset(&v11);
  }
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, (__int64 *)&v11);
  if ( v11 )
  {
    (**v11)(v11, 1LL);
  }
  return a1;
}
