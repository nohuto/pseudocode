/*
 * XREFs of ?TestQueryDataHelper@ProcessTestManager@details@tip2@@AEAAHAEAUProcessTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D19B8
 * Callers:
 *     ?TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800D1734 (-TestQueryData@ProcessTestManager@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTe.c)
 *     TestQueryData @ 0x1800D1890 (TestQueryData.c)
 * Callees:
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x18003F2B4 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800EBE08 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 */

__int64 __fastcall tip2::details::ProcessTestManager::TestQueryDataHelper(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        _OWORD *a5)
{
  char v5; // r15
  int *v9; // r14
  int v10; // eax
  unsigned int v11; // edi
  _OWORD *v12; // rsi
  PVOID *v13; // rax
  PVOID v14; // rcx
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  void *v17; // [rsp+68h] [rbp+10h] BYREF
  int v18; // [rsp+70h] [rbp+18h]

  v16 = a1;
  v5 = 0;
  v18 = 0;
  if ( (a3 & 8) != 0 )
    v16 = 0LL;
  else
    wil::AcquireSRWLockExclusive(&v16, a2 + 72);
  v9 = (int *)(a2 + 60);
  v10 = *(_DWORD *)(a2 + 60);
  if ( (v10 & 0x100) != 0 || (v11 = 1, (a3 & 4) != 0) && *(_DWORD *)a2 > 1u )
  {
    v11 = 0;
  }
  else
  {
    if ( (a3 & 6) != 0 )
      *v9 = v10 | 0x100;
    v12 = a5;
    *a5 = *(_OWORD *)(a2 + 12);
    if ( *(_DWORD *)(a2 + 56) == a4 )
    {
      v14 = 0LL;
    }
    else
    {
      v13 = tip2::details::duplicate_string(&v17, *(_BYTE **)(a2 + 48), *(_DWORD *)(a2 + 40), (_DWORD *)(a2 + 60));
      v14 = *v13;
      *v13 = 0LL;
      v5 = 1;
    }
    *((_QWORD *)v12 + 3) = v14;
    if ( (v5 & 1) != 0 )
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v17);
    *((_DWORD *)v12 + 4) = *(_DWORD *)(a2 + 56);
    *((_DWORD *)v12 + 5) = *v9;
    *((_QWORD *)v12 + 4) = *(_QWORD *)(a2 + 32);
    *((_DWORD *)v12 + 10) = *(_DWORD *)(a2 + 64);
    if ( (a3 & 1) != 0 )
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
        a2 + 80,
        &v16);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
  return v11;
}
