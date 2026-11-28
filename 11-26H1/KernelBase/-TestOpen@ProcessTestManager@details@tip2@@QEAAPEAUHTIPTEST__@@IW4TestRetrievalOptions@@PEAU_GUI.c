/*
 * XREFs of ?TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180077CDC
 * Callers:
 *     TestOpen @ 0x180077C00 (TestOpen.c)
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x180105094 (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4Tes.c)
 * Callees:
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x18003F2B4 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EBE08 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 */

__int64 __fastcall tip2::details::ProcessTestManager::TestOpen(__int64 a1, int a2, int a3, _QWORD *a4, __int64 a5)
{
  __int64 v9; // r10
  __int64 v10; // rax
  __int64 *v11; // rcx
  __int64 *v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rdi
  PVOID *v15; // rax
  PVOID v16; // rcx
  PVOID v18; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v19[48]; // [rsp+28h] [rbp-30h] BYREF
  char v20; // [rsp+60h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(v19, a1);
  v9 = 0LL;
  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 * 8 )
  {
    v11 = *(__int64 **)(a1 + 8);
    v12 = &v11[v10];
    do
    {
      v13 = *v11;
      if ( *(_DWORD *)(*v11 + 8) == a2 )
      {
        if ( a4 )
        {
          if ( *(_QWORD *)(v13 + 12) == *a4 && *(_QWORD *)(v13 + 20) == a4[1] )
            goto LABEL_15;
        }
        else if ( (!v9 || *(_QWORD *)(v9 + 32) < *(_QWORD *)(v13 + 32))
               && ((a3 & 2) == 0 || (*(_DWORD *)(v13 + 60) & 0x100) == 0) )
        {
          v9 = *v11;
        }
      }
      ++v11;
    }
    while ( v11 != v12 );
  }
  v13 = v9;
LABEL_15:
  if ( !v13 || (*(_DWORD *)(v13 + 60) & 0x100) != 0 )
  {
    v13 = 0LL;
  }
  else
  {
    ++*(_DWORD *)v13;
    v14 = a5;
    if ( (a3 & 1) != 0 )
    {
      wil::AcquireSRWLockExclusive(&v20, v13 + 72);
      v15 = tip2::details::duplicate_string(&v18, *(_BYTE **)(v13 + 48), *(_DWORD *)(v13 + 40), (_DWORD *)(v13 + 60));
      v16 = *v15;
      *v15 = 0LL;
      *(_QWORD *)(v14 + 24) = v16;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v18);
      *(_DWORD *)(v14 + 16) = *(_DWORD *)(v13 + 56);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        v13 + 80,
        &v20);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v20);
    }
    *(_OWORD *)v14 = *(_OWORD *)(v13 + 12);
    *(_DWORD *)(v14 + 20) = *(_DWORD *)(v13 + 60);
    *(_QWORD *)(v14 + 32) = *(_QWORD *)(v13 + 32);
    *(_DWORD *)(v14 + 40) = *(_DWORD *)(v13 + 64);
    if ( (a3 & 0x200000) != 0 )
      *(_DWORD *)(v14 + 44) = *(_DWORD *)(v13 + 40);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v19);
  return v13;
}
