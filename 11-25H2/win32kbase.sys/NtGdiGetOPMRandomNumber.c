/*
 * XREFs of NtGdiGetOPMRandomNumber
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRandomNumber@COPM@@QEAAJPEAXPEAU_DXGKMDT_OPM_RANDOM_NUMBER@@@Z
 *     __security_check_cookie
 *     SafelyCopyKernelModeDataToUserModeData__DXGKMDT_OPM_RANDOM_NUMBER_
 */

__int64 __fastcall NtGdiGetOPMRandomNumber(unsigned __int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 result; // rax
  _DXGKMDT_OPM_RANDOM_NUMBER v8; // [rsp+20h] [rbp-28h] BYREF

  v8 = 0LL;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  result = COPM::GetRandomNumber(*(void ***)(*(_QWORD *)(SessionState + 88) + 3648LL), a1, &v8);
  if ( (int)result >= 0 )
  {
    result = SafelyCopyKernelModeDataToUserModeData__DXGKMDT_OPM_RANDOM_NUMBER_(a2, &v8);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
