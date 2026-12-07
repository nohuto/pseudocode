/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v8; // rdx
  DWORD v9; // eax
  __int32 PreviousCount; // [rsp+20h] [rbp-18h] BYREF
  __int32 v11; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v8 = 153LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (__int64)"wil", v5);
  }
  if ( v4 && v4 != 258 )
  {
    v6 = 154LL;
    goto LABEL_7;
  }
  PreviousCount = 0;
  if ( !v4 )
  {
    if ( ReleaseSemaphore(hHandle, 1, &PreviousCount) )
    {
      ++PreviousCount;
      if ( !ReleaseSemaphore(hHandle, 1, 0LL) && GetLastError() == 298 )
      {
        goto LABEL_11;
      }
      v6 = 167LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(retaddr, v6, (__int64)"wil", (const char *)0x8000FFFFLL);
      return 2147549183LL;
    }
    v8 = 162LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (__int64)"wil", v5);
  }
  v11 = 0;
  if ( !ReleaseSemaphore(hHandle, 1, &v11) )
  {
    v8 = 177LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (__int64)"wil", v5);
  }
  if ( v11 )
  {
    v6 = 178LL;
    goto LABEL_7;
  }
  if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
  {
    v6 = 181LL;
    goto LABEL_7;
  }
  v9 = WaitForSingleObject(hHandle, 0);
  if ( v9 == -1 )
  {
    v8 = 184LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (__int64)"wil", v5);
  }
  if ( v9 )
  {
    v6 = 185LL;
    goto LABEL_7;
  }
LABEL_11:
  *a2 = PreviousCount;
  return 0LL;
}
