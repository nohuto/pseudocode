/*
 * XREFs of ?TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x180064FEC
 * Callers:
 *     TestOpen @ 0x180064EF0 (TestOpen.c)
 *     ??$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4TestKnownFailureReason@@AEBV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@@Z @ 0x1801003BC (--$FailTests@VProcessTestManager@details@tip2@@@details@tip2@@YAXAEAVProcessTestManager@01@W4Tes.c)
 * Callees:
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800822B0 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7280 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800E995C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18011E698 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 */

__int64 __fastcall tip2::details::ProcessTestManager::TestOpen(__int64 a1, int a2, int a3, _QWORD *a4, __int64 a5)
{
  __int64 *v9; // rcx
  __int64 v10; // r10
  __int64 *v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 *v14; // rax
  __int64 v15; // rcx
  _BYTE v17[8]; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v18[16]; // [rsp+28h] [rbp-10h] BYREF
  char v19; // [rsp+40h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(v18, a1);
  v9 = *(__int64 **)(a1 + 8);
  v10 = 0LL;
  v11 = &v9[*(_QWORD *)(a1 + 24)];
  while ( v9 != v11 )
  {
    v12 = *v9;
    if ( *(_DWORD *)(*v9 + 8) == a2 )
    {
      if ( a4 )
      {
        if ( *(_QWORD *)(v12 + 12) == *a4 && *(_QWORD *)(v12 + 20) == a4[1] )
          goto LABEL_15;
      }
      else if ( (!v10 || *(_QWORD *)(v10 + 32) < *(_QWORD *)(v12 + 32))
             && ((a3 & 2) == 0 || (*(_DWORD *)(v12 + 60) & 0x100) == 0) )
      {
        v10 = *v9;
      }
    }
    ++v9;
  }
  v12 = v10;
LABEL_15:
  if ( !v12 || (*(_DWORD *)(v12 + 60) & 0x100) != 0 )
  {
    v12 = 0LL;
  }
  else
  {
    ++*(_DWORD *)v12;
    v13 = a5;
    if ( (a3 & 1) != 0 )
    {
      wil::AcquireSRWLockExclusive(&v19, v12 + 72);
      v14 = (__int64 *)tip2::details::duplicate_string(
                         v17,
                         *(_QWORD *)(v12 + 48),
                         *(unsigned int *)(v12 + 40),
                         v12 + 60);
      v15 = *v14;
      *v14 = 0LL;
      *(_QWORD *)(v13 + 24) = v15;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v17);
      *(_DWORD *)(v13 + 16) = *(_DWORD *)(v12 + 56);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        v12 + 80,
        &v19);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v19);
    }
    *(_OWORD *)v13 = *(_OWORD *)(v12 + 12);
    *(_DWORD *)(v13 + 20) = *(_DWORD *)(v12 + 60);
    *(_QWORD *)(v13 + 32) = *(_QWORD *)(v12 + 32);
    *(_DWORD *)(v13 + 40) = *(_DWORD *)(v12 + 64);
    if ( (a3 & 0x200000) != 0 )
      *(_DWORD *)(v13 + 44) = *(_DWORD *)(v12 + 40);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v18);
  return v12;
}
