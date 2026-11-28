/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x1801037A4
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180068244 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     ReleaseSemaphore @ 0x18001CFE0 (ReleaseSemaphore.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  int v6; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  int v10; // eax
  DWORD v11; // eax
  LONG PreviousCount; // [rsp+20h] [rbp-18h] BYREF
  LONG v13; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = WaitForSingleObjectEx(hHandle, 0, 0);
  if ( v4 == -1 )
  {
    v8 = 153LL;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (int)"wil", v5);
  }
  if ( !v4 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 )
    {
      v13 = 0;
      v10 = NtReleaseSemaphore(hHandle, 1, &v13);
      if ( v10 < 0 )
      {
        BaseSetLastNTError(v10);
        v8 = 177LL;
      }
      else
      {
        if ( v13 )
        {
          v9 = 178LL;
          goto LABEL_20;
        }
        if ( ReleaseSemaphore(hHandle, 1, 0LL) || NtCurrentTeb()->LastErrorValue != 298 )
        {
          v9 = 181LL;
          goto LABEL_20;
        }
        v11 = WaitForSingleObjectEx(hHandle, 0, 0);
        if ( v11 != -1 )
        {
          if ( v11 )
          {
            v9 = 185LL;
            goto LABEL_20;
          }
LABEL_7:
          *a2 = PreviousCount;
          return 0LL;
        }
        v8 = 184LL;
      }
    }
    else
    {
      v6 = NtReleaseSemaphore(hHandle, 1, &PreviousCount);
      if ( v6 >= 0 )
      {
        ++PreviousCount;
        if ( ReleaseSemaphore(hHandle, 1, 0LL) || NtCurrentTeb()->LastErrorValue != 298 )
        {
          v9 = 167LL;
          goto LABEL_20;
        }
        goto LABEL_7;
      }
      BaseSetLastNTError(v6);
      v8 = 162LL;
    }
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v8, (int)"wil", v5);
  }
  v9 = 154LL;
LABEL_20:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (int)"wil", (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
