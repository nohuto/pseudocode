/*
 * XREFs of ?OnApplicationViewChanged@AppViewDataSourceAdapterBase@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@ApplicationViewEventRegistration@details@AppViewEventHelpers@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?OnApplicationViewFocusChanged@AppViewDataSourceAdapterBase@@MEAAXW4APPLICATION_VIEW_CHANGE@@PEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?UpdateActivationTimestamp@AppViewDataSourceAdapterBase@@MEAAXPEAUIApplicationView@@PEAUIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppViewDataSourceAdapterBase::OnApplicationViewChanged(
        RTL_SRWLOCK *a1,
        struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v6; // r15
  __int64 v7; // r8
  _QWORD *v8; // rax
  __int64 v9; // rdx
  PVOID Ptr; // rbx
  const char *v11; // rbx
  const char *v12; // r9
  __int64 result; // rax
  void (__fastcall *v14)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, const char *, const char *); // rax
  void (__fastcall *v15)(RTL_SRWLOCK *, _QWORD, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, const char *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = a1 + 16;
  AcquireSRWLockExclusive(a1 + 16);
  try
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    v8 = (_QWORD *)*((_QWORD *)a1[14].Ptr + 1);
    v9 = 0LL;
    Ptr = a1[14].Ptr;
    while ( !*((_BYTE *)v8 + 25) )
    {
      if ( v8[4] < (unsigned __int64)a2 )
      {
        v8 = (_QWORD *)v8[2];
      }
      else
      {
        Ptr = v8;
        v8 = (_QWORD *)*v8;
      }
    }
    if ( *((_BYTE *)Ptr + 25) || (unsigned __int64)a2 < *((_QWORD *)Ptr + 4) )
    {
      Ptr = a1[14].Ptr;
    }
    if ( a2 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, _QWORD))(*(_QWORD *)a2 + 16LL))(
        a2,
        0LL);
    }
    if ( Ptr == a1[14].Ptr )
    {
      v11 = 0LL;
      v12 = 0LL;
    }
    else
    {
      v11 = (const char *)*((_QWORD *)Ptr + 5);
      if ( v11 )
      {
        (*(void (__fastcall **)(const char *, __int64))(*(_QWORD *)v11 + 8LL))(v11, v9);
      }
      v12 = v11;
    }
    if ( a3 )
    {
      switch ( a3 )
      {
        case 1u:
          goto LABEL_33;
        case 3u:
          v14 = (void (__fastcall *)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, const char *, const char *))*((_QWORD *)a1->Ptr + 9);
          goto LABEL_34;
        case 5u:
          v14 = (void (__fastcall *)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, const char *, const char *))*((_QWORD *)a1->Ptr + 7);
          goto LABEL_34;
        case 7u:
        case 9u:
          v15 = (void (__fastcall *)(RTL_SRWLOCK *, _QWORD, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, const char *))*((_QWORD *)a1->Ptr + 4);
          if ( (char *)v15 == (char *)AppViewDataSourceAdapterBase::OnApplicationViewFocusChanged )
          {
            AppViewDataSourceAdapterBase::OnApplicationViewFocusChanged((__int64)a1, a3, (__int64)a2, (__int64)v12);
          }
          else if ( (char *)v15 == (char *)AppViewDataSourceAdapterBase::UpdateActivationTimestamp )
          {
            AppViewDataSourceAdapterBase::UpdateActivationTimestamp(
              (AppViewDataSourceAdapterBase *)a1,
              (struct IApplicationView *)a3,
              a2);
          }
          else
          {
            v15(a1, a3, a2, v12);
          }
          goto LABEL_25;
      }
      if ( a3 != 10 )
      {
        if ( a3 != 11 )
        {
          if ( a3 != 12 )
          {
LABEL_25:
            if ( v11 )
            {
              (*(void (__fastcall **)(const char *, __int64, __int64, const char *))(*(_QWORD *)v11 + 16LL))(
                v11,
                v9,
                v7,
                v12);
            }
            if ( v6 )
            {
              ReleaseSRWLockExclusive(v6);
            }
            return 0LL;
          }
          v14 = (void (__fastcall *)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, const char *, const char *))*((_QWORD *)a1->Ptr + 8);
LABEL_34:
          v14(a1, a2, v11, v12);
          goto LABEL_25;
        }
LABEL_33:
        v14 = (void (__fastcall *)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, const char *, const char *))*((_QWORD *)a1->Ptr + 6);
        goto LABEL_34;
      }
    }
    (*((void (__fastcall **)(RTL_SRWLOCK *, struct Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem *, const char *, const char *))a1->Ptr
     + 5))(
      a1,
      a2,
      v11,
      v12);
    goto LABEL_25;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x45,
                           (unsigned int)"pcshell\\private\\shell\\inc\\AppViewDataSource\\AppViewDataSourceAdapterBase.h",
                           v12);
  }
  return result;
}
