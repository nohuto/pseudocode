/*
 * XREFs of ?OnChromeOffsetsChanged@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z @ 0x1800AC6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_864298cd80e95d490f2720c0bb5c0bdd_::operator() @ 0x1800FBF88 (_lambda_864298cd80e95d490f2720c0bb5c0bdd_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::OnChromeOffsetsChanged(
        _RTL_CRITICAL_SECTION *this,
        struct IApplicationFrame *a2)
{
  __int64 v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // r14
  _QWORD *OwningThread; // rsi
  _QWORD *i; // rdi
  char v8; // r12
  int v9; // edi
  std::_Ref_count_base *v10; // rsi
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v16[8]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  struct IApplicationFrame *v19; // [rsp+98h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+A0h] [rbp+50h]

  v4 = 0LL;
  v5 = this + 5;
  EnterCriticalSection(this + 5);
  v20 = v5;
  OwningThread = this[6].OwningThread;
  v19 = a2;
  for ( i = (_QWORD *)*OwningThread; i != OwningThread; i = (_QWORD *)*i )
  {
    v15 = i[2];
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v16,
      i + 3);
    v8 = lambda_864298cd80e95d490f2720c0bb5c0bdd_::operator()(&v19, &v15);
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( v8 )
      break;
  }
  if ( i == this[6].OwningThread )
  {
    v9 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x893,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    v10 = 0LL;
    v11 = 0LL;
  }
  else
  {
    v13 = i[4];
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      v4 = 0LL;
    }
    v11 = i[3];
    v10 = (std::_Ref_count_base *)i[4];
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
    v14 = *(_QWORD *)(v11 + 8);
    if ( v14 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14 + 8LL))(*(_QWORD *)(v11 + 8));
      v4 = v14;
    }
    if ( v5 )
      LeaveCriticalSection(v5);
    if ( v4 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 96LL))(v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C9,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v9);
    if ( v5 )
      LeaveCriticalSection(v5);
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    return (unsigned int)v9;
  }
}
