/*
 * XREFs of ?QueueTileIconLoad@CConflictResolutionDlg@@EEAAJHPEAUIShellItem@@UtagSIZE@@@Z @ 0x180379C00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007A42C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800ACE58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180132598 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801EE9A8 (--1-$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291_____lambda_2b28fb2845f82419e85539178dfd0291___ @ 0x180377720 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2b28fb2845f82.c)
 *     _lambda_2b28fb2845f82419e85539178dfd0291_::__lambda_2b28fb2845f82419e85539178dfd0291_ @ 0x180377BF4 (_lambda_2b28fb2845f82419e85539178dfd0291_--__lambda_2b28fb2845f82419e85539178dfd0291_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18037C54C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63232498@@@details@wil@@QEAA_NW4R.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictResolutionDlg::QueueTileIconLoad(
        CConflictResolutionDlg *this,
        int a2,
        IUnknown *a3,
        struct tagSIZE a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rcx
  std::_Ref_count_base *v10; // rax
  HRESULT AgileReference; // eax
  unsigned int v12; // esi
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rax
  IAgileReference *v16; // rax
  __int64 *v17; // rax
  volatile int *v18; // rdx
  __int64 v19; // rbx
  RTL_SRWLOCK *v20; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v22; // edi
  RTL_SRWLOCK *v23; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v24[3]; // [rsp+38h] [rbp-60h] BYREF
  int v25; // [rsp+50h] [rbp-48h]
  struct tagSIZE v26; // [rsp+54h] [rbp-44h]
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_63232498>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_63232498>::GetImpl'::`2'::impl);
    if ( !*((_QWORD *)this + 15) )
    {
      v8 = operator new(0x38uLL);
      v9 = v8;
      if ( v8 )
      {
        v8[2] = 1;
        v8[3] = 1;
        *(_QWORD *)v8 = &std::_Ref_count_obj2<CConflictResolutionDlg::TileIconChannel>::`vftable';
        *((_QWORD *)v8 + 2) = 0LL;
        *((_QWORD *)v8 + 3) = 0LL;
        *((_QWORD *)v8 + 4) = 0LL;
        *((_QWORD *)v8 + 5) = 0LL;
        *((_QWORD *)v8 + 6) = 0LL;
      }
      else
      {
        v9 = 0LL;
      }
      *((_QWORD *)this + 15) = v9 + 4;
      v10 = (std::_Ref_count_base *)*((_QWORD *)this + 16);
      *((_QWORD *)this + 16) = v9;
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      wil::AcquireSRWLockExclusive(&v23, *((RTL_SRWLOCK **)this + 15));
      *(_QWORD *)(*((_QWORD *)this + 15) + 8LL) = *((_QWORD *)this + 1);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v23);
    }
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       a3,
                       &ppAgileReference);
    v12 = AgileReference;
    if ( AgileReference >= 0 )
    {
      v15 = *((_QWORD *)this + 16);
      if ( v15 )
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
      v24[0] = *((_QWORD *)this + 15);
      v24[1] = *((_QWORD *)this + 16);
      v16 = ppAgileReference;
      ppAgileReference = 0LL;
      v24[2] = v16;
      v25 = a2;
      v26 = a4;
      v17 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2b28fb2845f82419e85539178dfd0291_____lambda_2b28fb2845f82419e85539178dfd0291___(
              (__int64 *)&v23,
              (__int64)v24);
      v19 = *v17;
      *v17 = 0LL;
      v20 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
          (__int64)v20,
          v18);
      }
      CurrentThreadId = GetCurrentThreadId();
      v22 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v19, 0LL);
      if ( v19 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      lambda_2b28fb2845f82419e85539178dfd0291_::__lambda_2b28fb2845f82419e85539178dfd0291_((__int64)v24);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppAgileReference);
      result = v22;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6CA,
        (int)"shell\\shell32\\conflictresolutiondlg.cpp",
        (const char *)(unsigned int)AgileReference);
      wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppAgileReference);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6FB,
                           (int)"shell\\shell32\\conflictresolutiondlg.cpp",
                           v13);
  }
  return result;
}
