/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x14000AC80
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x14000A100 (GetAssignedAccessTypeForUser_0.c)
 *     ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ @ 0x14000AE54 (-IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA.c)
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z @ 0x14000ADE4 (--0-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z.c)
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@@Z @ 0x14000AE10 (-reset@-$unique_ptr@VAssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@U-$default_del.c)
 *     ??2@YAPEAX_K@Z @ 0x140065914 (--2@YAPEAX_K@Z.c)
 *     memcpy_s_0 @ 0x14006B9F8 (memcpy_s_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B2010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r14
  __int64 v5; // rcx
  char v6; // r12
  const wchar_t *v7; // rax
  rsize_t v8; // rdi
  char *v9; // rax
  char *v10; // rbx
  void *v11; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( !v2 )
  {
    v12[0] = 0LL;
LABEL_3:
    wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0>>::reset(v12);
    goto LABEL_4;
  }
  v5 = 0x7FFFFFFFLL;
  v6 = 0;
  v2[2] = 0LL;
  v2[3] = 0LL;
  *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
  v7 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
  v3[1] = 0LL;
  v3[2] = 0LL;
  v3[3] = 0LL;
  v12[0] = v3;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v5;
  }
  while ( v5 );
  v8 = 2 * (v7 - L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown");
  v9 = (char *)CoTaskMemAlloc(v8 + 2);
  v10 = v9;
  if ( v9 )
  {
    memcpy_s_0(v9, v8 + 2, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown", v8);
    *(_WORD *)&v10[v8] = 0;
    v11 = (void *)v3[1];
    if ( v11 )
      CoTaskMemFree(v11);
    v3[1] = v10;
    v6 = 1;
    v3[3] = -1LL;
    v3[2] = -1LL;
  }
  if ( !v6 )
    goto LABEL_3;
LABEL_4:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, v12);
  if ( v12[0] )
    (**(void (__fastcall ***)(_QWORD, __int64))v12[0])(v12[0], 1LL);
  return a1;
}
