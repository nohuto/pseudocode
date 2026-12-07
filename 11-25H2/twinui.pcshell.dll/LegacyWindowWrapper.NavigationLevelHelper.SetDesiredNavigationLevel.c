/*
 * XREFs of ?SetDesiredNavigationLevel@NavigationLevelHelper@LegacyWindowWrapper@@QEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?v_SetDesiredNavigationLevel@LegacyWindowWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?GetDebounceDurationInMilliseconds@NavigationLevelHelper@LegacyWindowWrapper@@AEBAKXZ
 *     ?GetNavigationLevel@NavigationLevelHelper@LegacyWindowWrapper@@QEBA?AW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@XZ
 *     ?GetVisibility@NavigationLevelHelper@LegacyWindowWrapper@@QEBA?AW4Visibility@@XZ
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?NavigateInternal@WindowWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?SendVisibilityToWindow@LegacyWindowWrapper@@AEAAXW4Visibility@@@Z
 *     ?SetRelativeThreadpoolTimerInMilliseconds@ThreadpoolHelpers@@YAXPEAU_TP_TIMER@@_KKK@Z
 *     __security_check_cookie
 */

__int64 __fastcall LegacyWindowWrapper::NavigationLevelHelper::SetDesiredNavigationLevel(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int NavigationLevel; // r14d
  int Visibility; // ebp
  __m128i si128; // xmm2
  __int64 v7; // r9
  signed int v8; // edi
  signed int v9; // edx
  unsigned int v10; // esi
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned int DebounceDurationInMilliseconds; // eax
  ThreadpoolHelpers *v13; // r9
  _TP_TIMER *v14; // rcx
  __int64 result; // rax
  unsigned int v16[4]; // [rsp+20h] [rbp-58h]
  __m128i v17; // [rsp+30h] [rbp-48h]
  __m128i v18; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  NavigationLevel = LegacyWindowWrapper::NavigationLevelHelper::GetNavigationLevel(
                      (unsigned int *)a1,
                      a2,
                      a3,
                      (unsigned int)a2);
  Visibility = LegacyWindowWrapper::NavigationLevelHelper::GetVisibility((unsigned int *)a1);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_DWORD *)a1 = v7;
  v18 = _mm_load_si128((const __m128i *)&_xmm);
  v17 = _mm_load_si128((const __m128i *)&_xmm);
  *(__m128i *)v16 = si128;
  v8 = v16[2 * v7 + 1];
  v10 = LegacyWindowWrapper::NavigationLevelHelper::GetVisibility((unsigned int *)a1);
  if ( v9 > v8 )
  {
    if ( *(_DWORD *)(a1 + 4) > v9 )
    {
      goto LABEL_13;
    }
    if ( *(_QWORD *)(a1 + 8)
      || (ThreadpoolTimer = CreateThreadpoolTimer(
                              lambda_6865f0ce4c3ba0d4b075ec8356cef312_::_lambda_invoker_cdecl_,
                              (PVOID)a1,
                              0LL),
          (*(_QWORD *)(a1 + 8) = ThreadpoolTimer) != 0LL) )
    {
      DebounceDurationInMilliseconds = LegacyWindowWrapper::NavigationLevelHelper::GetDebounceDurationInMilliseconds((LegacyWindowWrapper::NavigationLevelHelper *)a1);
      ThreadpoolHelpers::SetRelativeThreadpoolTimerInMilliseconds(
        v13,
        (struct _TP_TIMER *)DebounceDurationInMilliseconds,
        0);
      goto LABEL_13;
    }
    wil::details::in1diag3::Log_Hr(
      retaddr,
      127LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\legacywindowwrapper.navigationlevelhelper.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_12;
  }
  if ( v9 < v8 && *(_DWORD *)(a1 + 4) <= v8 )
  {
    v14 = *(_TP_TIMER **)(a1 + 8);
    if ( v14 && IsThreadpoolTimerSet(v14) )
    {
      SetThreadpoolTimer(*(PTP_TIMER *)(a1 + 8), 0LL, 0, 0);
    }
LABEL_12:
    *(_DWORD *)(a1 + 4) = v8;
  }
LABEL_13:
  if ( Visibility != v10 )
  {
    LegacyWindowWrapper::SendVisibilityToWindow(a1 - 632, v10);
  }
  result = LegacyWindowWrapper::NavigationLevelHelper::GetNavigationLevel((unsigned int *)a1);
  if ( *(_DWORD *)(a1 - 272) )
  {
    if ( (_DWORD)result != NavigationLevel )
    {
      return WindowWrapperBase::NavigateInternal(a1 - 624, result);
    }
  }
  return result;
}
