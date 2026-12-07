/*
 * XREFs of ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z
 * Callers:
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  __int64 v7; // rdx
  const char *v8; // r9
  const char *v9; // r9
  DWORD v10; // eax
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int32 PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  __int32 v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0x99, (__int64)"wil", v5);
  }
  if ( !v4 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 )
    {
      v14 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v14) )
      {
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xB1, (__int64)"wil", v9);
      }
      if ( v14 )
      {
        v7 = 178LL;
        goto LABEL_24;
      }
      if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
      {
        v7 = 181LL;
        goto LABEL_24;
      }
      v10 = WaitForSingleObject(hHandle, 0);
      if ( v10 == -1 )
      {
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xB8, (__int64)"wil", v11);
      }
      if ( v10 )
      {
        v7 = 185LL;
        goto LABEL_24;
      }
    }
    else
    {
      if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xA2, (__int64)"wil", v8);
      }
      ++PreviousCount;
      if ( ReleaseSemaphore(hHandle, 1, 0LL) || GetLastError() != 298 )
      {
        v7 = 167LL;
        goto LABEL_24;
      }
    }
    *a2 = PreviousCount;
    return 0LL;
  }
  v7 = 154LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(retaddr, v7, (__int64)"wil", (const char *)0x8000FFFFLL);
  return 2147549183LL;
}
