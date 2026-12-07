/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ
 * Callers:
 *     ?IsGlobalProfileConfigured@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NXZ
 * Callees:
 *     ??0?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?reset@?$unique_ptr@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAAXPEAVAssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx
  unsigned __int8 (*v4)(void); // rax
  __int64 (__fastcall ***v6)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v2 = operator new(32LL);
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))v2;
  if ( v2 )
  {
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable';
    v4 = (unsigned __int8 (*)(void))*(&Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::`vftable' + 5);
    v6 = v3;
    if ( v4() )
    {
      goto LABEL_3;
    }
  }
  else
  {
    v6 = 0LL;
  }
  wistd::unique_ptr<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2,wistd::default_delete<Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2>>::reset(&v6);
LABEL_3:
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(a1, (__int64 *)&v6);
  if ( v6 )
  {
    (**v6)(v6, 1LL);
  }
  return a1;
}
