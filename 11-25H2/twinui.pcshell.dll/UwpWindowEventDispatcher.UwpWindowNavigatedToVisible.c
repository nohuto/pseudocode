/*
 * XREFs of ?UwpWindowNavigatedToVisible@UwpWindowEventDispatcher@@EEAAJPEAUIUwpWindowContext@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@Z
 * Callers:
 *     _lambda_39a728035cbc11bf105c92e6056dabb4_::operator()
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPendingActivationResumeData@UwpWindowEventDispatcher@@@std@@@std@@YAXPEAUPendingActivationResumeData@UwpWindowEventDispatcher@@QEAU12@AEAV?$allocator@UPendingActivationResumeData@UwpWindowEventDispatcher@@@0@@Z
 *     ??$_Move_unchecked@PEAUPendingActivationResumeData@UwpWindowEventDispatcher@@PEAU12@@std@@YAPEAUPendingActivationResumeData@UwpWindowEventDispatcher@@PEAU12@00@Z
 *     ??4PendingActivationResumeData@UwpWindowEventDispatcher@@QEAAAEAU01@$$QEAU01@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_e3c426caee313476e75c2fbd46ec7ac0_::operator()_UwpWindowEventDispatcher::PendingActivationResumeData_&_
 */

__int64 __fastcall UwpWindowEventDispatcher::UwpWindowNavigatedToVisible(
        UwpWindowEventDispatcher *this,
        struct Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowContext *a2)
{
  int v3; // eax
  const char *v4; // r9
  __int64 *v5; // r14
  __int64 *i; // rbx
  __int64 *v7; // rcx
  __int64 *v8; // rbx
  __int64 result; // rax
  __int64 *v10; // rdi
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 *v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v15; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0LL;
  try
  {
    v3 = (*(__int64 (**)(void))(*(_QWORD *)a2 + 80LL))();
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1326LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v3,
        v11);
    }
    v15 = &v13;
    v5 = (__int64 *)*((_QWORD *)this + 64);
    v14 = &v13;
    for ( i = (__int64 *)*((_QWORD *)this + 63);
          i != v5
       && !lambda_e3c426caee313476e75c2fbd46ec7ac0_::operator()_UwpWindowEventDispatcher::PendingActivationResumeData___(
             &v14,
             i);
          i += 4 )
    {
      ;
    }
    v10 = i;
    if ( i != v5 )
    {
      while ( 1 )
      {
        i += 4;
        if ( i == v5 )
        {
          break;
        }
        if ( !lambda_e3c426caee313476e75c2fbd46ec7ac0_::operator()_UwpWindowEventDispatcher::PendingActivationResumeData___(
                &v15,
                i) )
        {
          UwpWindowEventDispatcher::PendingActivationResumeData::operator=(v10, i);
          v10 += 4;
        }
      }
    }
    v7 = (__int64 *)*((_QWORD *)this + 64);
    if ( v10 != v7 )
    {
      v8 = std::_Move_unchecked<UwpWindowEventDispatcher::PendingActivationResumeData *,UwpWindowEventDispatcher::PendingActivationResumeData *>(
             v7,
             *((__int64 **)this + 64),
             v10);
      std::_Destroy_range<std::allocator<UwpWindowEventDispatcher::PendingActivationResumeData>>(
        v8,
        *((__int64 **)this + 64));
      *((_QWORD *)this + 64) = v8;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x540,
                           (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                           v4);
  }
  return result;
}
