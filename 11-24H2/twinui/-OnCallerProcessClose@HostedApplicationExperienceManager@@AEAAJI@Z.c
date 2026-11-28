/*
 * XREFs of ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801545DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___::Run @ 0x180155800 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b63925d4d31f77afa66b48859e9441c5___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180156D64 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall HostedApplicationExperienceManager::OnCallerProcessClose(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // r14
  _QWORD *Ptr; // rbx
  _QWORD *v6; // rbp
  int **v7; // rax
  int v8; // esi
  std::_Ref_count_base *v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // rsi
  std::_Ref_count_base *v12; // rdi
  __int64 v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v16; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v18; // [rsp+70h] [rbp+8h] BYREF
  char v19; // [rsp+80h] [rbp+18h] BYREF

  wil::AcquireSRWLockExclusive(&v18, this + 26);
  v4 = this + 27;
  Ptr = this[27].Ptr;
  v6 = this[28].Ptr;
  while ( Ptr != v6 )
  {
    v7 = (int **)std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
                   &v15,
                   Ptr);
    v8 = **v7;
    v9 = (std::_Ref_count_base *)v7[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v8 == a2 )
      break;
    Ptr += 2;
  }
  if ( Ptr == this[28].Ptr )
  {
    v12 = 0LL;
  }
  else
  {
    v10 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
            &v15,
            Ptr);
    v11 = *v10;
    *v10 = 0LL;
    v12 = (std::_Ref_count_base *)v10[1];
    v10[1] = 0LL;
    if ( v16 )
      std::_Ref_count_base::_Decref(v16);
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
      v4,
      &v19);
    if ( v11 )
    {
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
      v13 = *(_QWORD *)(v11 + 40);
      if ( v13 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 344LL))(v13, 0LL);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30B,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x80070490LL);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return 2147943568LL;
}
