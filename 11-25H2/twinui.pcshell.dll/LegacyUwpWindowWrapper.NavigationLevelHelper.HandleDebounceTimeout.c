/*
 * XREFs of ?HandleDebounceTimeout@NavigationLevelHelper@LegacyUwpWindowWrapper@@AEAAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     _lambda_e4ee1dff541502e2bea9ce73f0f3044a_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?GetDebounceDurationInMilliseconds@NavigationLevelHelper@LegacyUwpWindowWrapper@@AEBAKXZ
 *     ?GetNavigationLevel@NavigationLevelHelper@LegacyWindowWrapper@@QEBA?AW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@XZ
 *     ?NavigateInternal@UwpWindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?SetRelativeThreadpoolTimerInMilliseconds@ThreadpoolHelpers@@YAXPEAU_TP_TIMER@@_KKK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall LegacyUwpWindowWrapper::NavigationLevelHelper::HandleDebounceTimeout(
        LegacyUwpWindowWrapper::NavigationLevelHelper *this,
        struct _TP_TIMER *a2)
{
  __int64 v4; // rdx
  unsigned int DebounceDurationInMilliseconds; // eax
  unsigned int NavigationLevel; // eax
  RTL_SRWLOCK *v7; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v8[3]; // [rsp+28h] [rbp-40h]

  (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this - 42) + 208LL))(*((_QWORD *)this - 42), &v7);
  if ( !IsThreadpoolTimerSet(*((PTP_TIMER *)this + 1)) )
  {
    goto LABEL_9;
  }
  v8[0] = _mm_load_si128((const __m128i *)&_xmm);
  v8[1] = _mm_load_si128((const __m128i *)&_xmm);
  v8[2] = _mm_load_si128((const __m128i *)&_xmm);
  v4 = *((unsigned int *)v8 + 2 * *(unsigned int *)this + 1);
  if ( *((_DWORD *)this + 1) == 1 )
  {
    goto LABEL_6;
  }
  if ( *((_DWORD *)this + 1) != 2 )
  {
    goto LABEL_7;
  }
  if ( (int)v4 >= 1 )
  {
LABEL_6:
    *((_DWORD *)this + 1) = v4;
    SetThreadpoolTimer(*((PTP_TIMER *)this + 1), 0LL, 0, 0);
  }
  else
  {
    *((_DWORD *)this + 1) = 1;
    DebounceDurationInMilliseconds = LegacyUwpWindowWrapper::NavigationLevelHelper::GetDebounceDurationInMilliseconds(this);
    ThreadpoolHelpers::SetRelativeThreadpoolTimerInMilliseconds(
      a2,
      (struct _TP_TIMER *)DebounceDurationInMilliseconds,
      0);
  }
LABEL_7:
  if ( *((_DWORD *)this - 66) )
  {
    NavigationLevel = LegacyWindowWrapper::NavigationLevelHelper::GetNavigationLevel((unsigned int *)this, v4);
    UwpWindowWrapperBase::NavigateInternal((_DWORD *)this - 154, NavigationLevel);
  }
LABEL_9:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v7);
}
