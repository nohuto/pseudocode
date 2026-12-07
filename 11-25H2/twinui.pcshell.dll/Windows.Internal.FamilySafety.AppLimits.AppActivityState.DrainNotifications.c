/*
 * XREFs of ?DrainNotifications@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@AEAAXXZ
 * Callers:
 *     ?RefreshAppActivity@AppUsageTracker@@AEAAXPEBGW4AppActivationIntent@AppLimits@FamilySafety@Internal@Windows@@@Z
 *     ?SetDisplayActive@AppActivityState@AppLimits@FamilySafety@Internal@Windows@@QEAAX_N@Z
 *     _lambda_6c8c07a510b4378f9f2f15be3853cd2c_::operator()
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::FamilySafety::AppLimits::AppActivityState::DrainNotifications(
        Windows::Internal::FamilySafety::AppLimits::AppActivityState *this)
{
  __int64 v2; // rbx
  __int64 v4; // r8
  __int128 *v5; // rcx
  __int64 v6; // rcx
  __int128 *v7; // rdx
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp-9h] BYREF
  int v9; // [rsp+40h] [rbp-1h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp+7h] BYREF
  char v11; // [rsp+58h] [rbp+17h]
  __int128 v12; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+70h] [rbp+2Fh]
  unsigned __int64 v14; // [rsp+78h] [rbp+37h]
  __int64 i; // [rsp+80h] [rbp+3Fh]

  wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)this);
  if ( *((_BYTE *)this + 18) || *((_BYTE *)this + 16) )
  {
    goto LABEL_20;
  }
  *((_BYTE *)this + 18) = 1;
  *((_DWORD *)this + 5) = GetCurrentThreadId();
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  v10[1] = this;
  v11 = 1;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 7LL;
  LOWORD(v12) = 0;
  for ( i = 0LL; ; i = 0LL )
  {
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)this);
    if ( *((_BYTE *)this + 16) || !*((_QWORD *)this + 47) )
    {
      *((_BYTE *)this + 18) = 0;
      *((_DWORD *)this + 5) = 0;
      WakeAllConditionVariable((PCONDITION_VARIABLE)this + 1);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
      std::wstring::_Tidy_deallocate((void **)&v12);
      return;
    }
    v2 = *(_QWORD *)(*((_QWORD *)this + 44) + 8 * (*((_QWORD *)this + 46) & (*((_QWORD *)this + 45) - 1LL)));
    std::wstring::operator=((__int64)&v12, v2);
    i = *(_QWORD *)(v2 + 32);
    std::wstring::_Tidy_deallocate(*(void ***)(*((_QWORD *)this + 44)
                                             + 8 * (*((_QWORD *)this + 46) & (*((_QWORD *)this + 45) - 1LL))));
    if ( (*((_QWORD *)this + 47))-- == 1LL )
    {
      *((_QWORD *)this + 46) = 0LL;
    }
    else
    {
      ++*((_QWORD *)this + 46);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
    if ( (_DWORD)i == 2 )
    {
      break;
    }
    v7 = &v12;
    if ( v14 > 7 )
    {
      v7 = (__int128 *)v12;
    }
    LOBYTE(v4) = (_DWORD)i == 1;
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64, _QWORD))(**((_QWORD **)this + 48) + 24LL))(
      *((_QWORD *)this + 48),
      v7,
      v4,
      HIDWORD(i));
LABEL_16:
    std::wstring::_Tidy_deallocate((void **)&v12);
    v12 = 0LL;
    v13 = 0LL;
    v14 = 7LL;
    LOWORD(v12) = 0;
  }
  v5 = &v12;
  if ( v14 > 7 )
  {
    v5 = (__int128 *)v12;
  }
  v9 = HIDWORD(i);
  v10[0] = v5;
  v6 = *((_QWORD *)this + 56);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, _QWORD *, int *))(*(_QWORD *)v6 + 16LL))(v6, v10, &v9);
    goto LABEL_16;
  }
  std::_Xbad_function_call();
LABEL_20:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
}
