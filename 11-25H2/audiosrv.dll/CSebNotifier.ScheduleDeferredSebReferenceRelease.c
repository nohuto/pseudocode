/*
 * XREFs of ?ScheduleDeferredSebReferenceRelease@CSebNotifier@@AEAAJXZ
 * Callers:
 *     ?ReleaseSebReference@CSebNotifier@@QEAAXXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSebNotifier::ScheduleDeferredSebReferenceRelease(CSebNotifier *this)
{
  void *v2; // rcx
  NTSTATUS v3; // eax
  LARGE_INTEGER v5; // [rsp+20h] [rbp-28h] BYREF
  _T2_SET_PARAMETERS_V0 v6; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_QWORD *)this + 7) )
  {
    v6.Reserved = 0;
    v6.Version = 0;
    v2 = (void *)*((_QWORD *)this + 6);
    v6.NoWakeTolerance = 0LL;
    v5.QuadPart = -200000000LL;
    v3 = NtSetTimer2(v2, &v5, 0LL, &v6);
    if ( v3 >= 0 )
    {
      SetThreadpoolWait(*((PTP_WAIT *)this + 7), *((HANDLE *)this + 6), 0LL);
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0x1D8,
               (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
               (const char *)(unsigned int)v3);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      478LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
