/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___ @ 0x18001E724
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x18001E490 (GetAssignedAccessTypeForUser_0.c)
 * Callees:
 *     ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x18001E8C0 (-DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x18001EA80 (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x18001EB54 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x18001ECAC (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::FindIf__lambda_e4f37fdae08429a84761ade0db4bdd38___(
        __int64 a1,
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, __int64); // rbx
  void (__fastcall ***v4)(_QWORD, __int64); // rdi
  void (__fastcall ***v5)(_QWORD, __int64); // rsi
  bool v6; // zf
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 **v8; // r14
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v9; // r15
  const unsigned __int16 *v10; // rdx
  bool (__fastcall *v11)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *__hidden, const unsigned __int16 *); // rax
  void (__fastcall ***v13)(_QWORD, __int64); // [rsp+20h] [rbp-58h] BYREF
  void (__fastcall ***v14)(_QWORD, __int64); // [rsp+28h] [rbp-50h] BYREF
  void (__fastcall ***v15)(_QWORD, __int64); // [rsp+30h] [rbp-48h] BYREF
  _QWORD v16[3]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF

  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(&v15);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(&v13);
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2::CreateInstance(&v14);
  v3 = v15;
  v4 = v13;
  v5 = v14;
  if ( v15 && v13 )
  {
    v6 = v14 == 0LL;
    if ( !v14 )
      goto LABEL_3;
    v16[0] = v15;
    v8 = (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 **)v16;
    v16[1] = v13;
    v16[2] = v14;
    while ( v8 != (Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 **)&v17 )
    {
      v9 = *v8;
      if ( *(_DWORD *)(*a2 + 24LL) <= (*(unsigned int (__fastcall **)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *))(*(_QWORD *)*v8 + 32LL))(*v8) )
      {
        v10 = (const unsigned __int16 *)a2[1];
        v11 = *(bool (__fastcall **)(Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *__hidden, const unsigned __int16 *))(*(_QWORD *)v9 + 8LL);
        if ( v11 == Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore
           ? Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore(v9, v10)
           : v11(v9, v10) )
        {
          if ( v5 )
            (**v5)(v5, 1LL);
          if ( v4 )
            (**v4)(v4, 1LL);
          if ( v3 )
            (**v3)(v3, 1LL);
          return 1;
        }
      }
      ++v8;
    }
  }
  v6 = v5 == 0LL;
LABEL_3:
  if ( !v6 )
    (**v5)(v5, 1LL);
  if ( v4 )
    (**v4)(v4, 1LL);
  if ( v3 )
    (**v3)(v3, 1LL);
  return 0;
}
