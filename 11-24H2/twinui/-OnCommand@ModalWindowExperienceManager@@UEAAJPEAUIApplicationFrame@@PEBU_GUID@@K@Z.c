/*
 * XREFs of ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1800AE980
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506A4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C54 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_864298cd80e95d490f2720c0bb5c0bdd_::operator() @ 0x1800FBF88 (_lambda_864298cd80e95d490f2720c0bb5c0bdd_--operator().c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x18026E68C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ModalWindowExperienceManager::OnCommand(
        _RTL_CRITICAL_SECTION *this,
        struct IApplicationFrame *a2,
        const struct _GUID *a3)
{
  _RTL_CRITICAL_SECTION *v6; // r14
  ModalWindowExperienceManager *p_LockSemaphore; // r13
  _QWORD *OwningThread; // rdi
  _QWORD *i; // rbx
  char v10; // r15
  char v11; // r15
  int v12; // edi
  std::_Ref_count_base *v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v17; // rax
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v19[8]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  struct IApplicationFrame *v22; // [rsp+90h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+98h] [rbp+48h]

  v6 = this + 5;
  EnterCriticalSection(this + 5);
  v23 = v6;
  p_LockSemaphore = (ModalWindowExperienceManager *)&this[-4].LockSemaphore;
  OwningThread = this[6].OwningThread;
  v22 = a2;
  for ( i = (_QWORD *)*OwningThread; i != OwningThread; i = (_QWORD *)*i )
  {
    v18 = i[2];
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v19,
      i + 3);
    v10 = lambda_864298cd80e95d490f2720c0bb5c0bdd_::operator()(&v22, &v18);
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    if ( v10 )
      break;
  }
  v11 = 1;
  if ( i == this[6].OwningThread )
  {
    v12 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x893,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    v13 = 0LL;
    v14 = 0LL;
  }
  else
  {
    v15 = i[4];
    if ( v15 )
      _InterlockedAdd((volatile signed __int32 *)(v15 + 8), 1u);
    v14 = i[3];
    v13 = (std::_Ref_count_base *)i[4];
    v12 = 0;
  }
  if ( v12 >= 0 )
  {
    if ( !*(_BYTE *)(v14 + 100) && !*(_BYTE *)(v14 + 93) )
      v11 = 0;
    if ( v6 )
      LeaveCriticalSection(v6);
    if ( v11 )
    {
      v17 = *(_QWORD *)&a3->Data1 - ApplicationFrameCloseCommand;
      if ( *(_QWORD *)&a3->Data1 == ApplicationFrameCloseCommand )
        v17 = *(_QWORD *)a3->Data4 - 0x575B26E93947F081LL;
      if ( !v17 )
        ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
          p_LockSemaphore,
          *(struct EventRegistrationToken *)(v14 + 32));
    }
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AE,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    if ( v6 )
      LeaveCriticalSection(v6);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    return (unsigned int)v12;
  }
}
