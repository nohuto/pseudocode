/*
 * XREFs of ?TestUnlockData@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DF8F4
 * Callers:
 *     TestUnlockData @ 0x1800DF890 (TestUnlockData.c)
 * Callees:
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x18003F2B4 (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F60C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1800D1AF8 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800EB0EC (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

__int64 __fastcall tip2::details::ProcessTestManager::TestUnlockData(
        void *a1,
        __int64 a2,
        char a3,
        _BYTE *a4,
        __int64 a5)
{
  PRTL_SRWLOCK v5; // rbp
  _DWORD *v6; // r15
  __int64 v7; // r13
  char v10; // di
  void **v11; // rax
  __int128 v12; // xmm0
  __int64 v13; // rbx
  char *Ptr; // rdi
  __int64 v15; // rax
  char *v16; // r14
  char *v17; // rbp
  bool v18; // cf
  _BYTE v20[56]; // [rsp+20h] [rbp-38h] BYREF
  void *v21; // [rsp+60h] [rbp+8h] BYREF
  char v22; // [rsp+68h] [rbp+10h] BYREF

  v21 = a1;
  v5 = tip2::details::g_ptestsProcess;
  v6 = (_DWORD *)(a2 + 60);
  v7 = a5;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
  {
    v13 = 0LL;
    v10 = 0;
  }
  else
  {
    ++*(_DWORD *)(a2 + 56);
    v10 = 1;
    v11 = tip2::details::duplicate_string(&v21, a4, *(_DWORD *)(a2 + 40), (_DWORD *)(a2 + 60));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (void **)(a2 + 48),
      v11);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v21);
    *v6 |= 0x800u;
    v12 = *(_OWORD *)(a2 + 12);
    v13 = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_OWORD *)v7 = v12;
    *(_DWORD *)(v7 + 16) = *(_DWORD *)(a2 + 56);
    *(_DWORD *)(v7 + 20) = *v6;
    *(_QWORD *)(v7 + 32) = *(_QWORD *)(a2 + 32);
    *(_DWORD *)(v7 + 40) = *(_DWORD *)(a2 + 64);
  }
  v21 = *(void **)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
    (_RTL_SRWLOCK **)&v21,
    0LL);
  if ( (a3 & 1) != 0 && v10 )
  {
    wil::AcquireSRWLockExclusive(v20, v5);
    Ptr = (char *)v5[1].Ptr;
    v15 = 8 * (__int64)v5[3].Ptr;
    v16 = Ptr;
    v17 = &Ptr[v15];
    if ( v15 )
    {
      while ( 1 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v16 + 60LL) & 0x100) == 0 )
        {
          v18 = v13++ == -1;
          if ( !v18 && v13 != 1 )
            break;
        }
        v16 += 8;
        if ( v16 == v17 )
          goto LABEL_17;
      }
      do
      {
        wil::AcquireSRWLockExclusive(&v22, *(_QWORD *)Ptr + 72LL);
        if ( (*(_DWORD *)(*(_QWORD *)v16 + 60LL) & 0x100) == 0 )
          *(_DWORD *)(*(_QWORD *)Ptr + 60LL) |= 0x400u;
        if ( *(_QWORD *)(a2 + 12) == *(_QWORD *)(*(_QWORD *)Ptr + 12LL)
          && *(_QWORD *)(a2 + 20) == *(_QWORD *)(*(_QWORD *)Ptr + 20LL) )
        {
          *(_DWORD *)(v7 + 20) = *v6;
        }
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v22);
        Ptr += 8;
      }
      while ( Ptr != v17 );
    }
LABEL_17:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v20);
  }
  return wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
}
