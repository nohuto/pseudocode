/*
 * XREFs of _lambda_f1f6d84ea38e72df7a2763ab08d53b20_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f1f6d84ea38e72df7a2763ab08d53b20___::Run
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?get@?$weak_ref@UTabTipAdapter@KeyboardHosting@@@winrt@@QEBA@XZ
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f1f6d84ea38e72df7a2763ab08d53b20_::operator()(__int64 *a1)
{
  KeyboardHosting::TabTipAdapter *v2; // rbx
  unsigned int v3; // esi
  char v5; // di
  int v6; // r12d
  int v7; // r14d
  int v8; // r15d
  bool v9; // r13
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+40h]
  int v11; // [rsp+70h] [rbp+48h] BYREF
  RTL_SRWLOCK *v12; // [rsp+78h] [rbp+50h] BYREF
  KeyboardHosting::TabTipAdapter *v13; // [rsp+80h] [rbp+58h] BYREF
  RTL_SRWLOCK *v14; // [rsp+88h] [rbp+60h] BYREF

  winrt::weak_ref<KeyboardHosting::TabTipAdapter>::get(a1, &v13);
  v2 = v13;
  v3 = 0;
  if ( !v13 )
  {
    return 0LL;
  }
  wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)v13 + 129);
  if ( a1[1] == *((_QWORD *)v2 + 131) )
  {
    v5 = *((_BYTE *)v2 + 1040);
    LOBYTE(v11) = *((_BYTE *)v2 + 1041);
    *((_WORD *)v2 + 520) = 0;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v2 + 132);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    if ( v5 )
    {
      wil::AcquireSRWLockExclusive(&v14, (RTL_SRWLOCK *)v2 + 129);
      *((_QWORD *)v2 + 133) = GetTickCount64();
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v2 + 134);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v14);
      LODWORD(v12) = 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)v2 + 16) + 80LL))(
             *((_QWORD *)v2 + 16),
             &v12);
      if ( v6 >= 0 )
      {
        v9 = (_DWORD)v12 == 3;
      }
    }
    if ( (_BYTE)v11
      && (v11 = 0,
          v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)v2 + 16) + 72LL))(*((_QWORD *)v2 + 16), &v11),
          v7 >= 0) )
    {
      if ( !v9 && v11 != 3 )
      {
        goto LABEL_15;
      }
    }
    else if ( !v9 )
    {
      goto LABEL_15;
    }
    v8 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate((RTL_SRWLOCK *)v2);
LABEL_15:
    if ( v6 >= 0 )
    {
      if ( v7 >= 0 )
      {
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            4289LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
            (const char *)(unsigned int)v8);
          v3 = v8;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4289LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v7);
        v3 = v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4289LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v6);
      v3 = v6;
    }
    goto LABEL_21;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
LABEL_21:
  winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v13);
  return v3;
}
