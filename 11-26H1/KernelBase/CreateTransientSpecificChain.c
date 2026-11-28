/*
 * XREFs of CreateTransientSpecificChain @ 0x18010C4C0
 * Callers:
 *     CreateTransientLocales @ 0x18003A2A0 (CreateTransientLocales.c)
 * Callees:
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     GetWindowsLocaleDataByName @ 0x18008E670 (GetWindowsLocaleDataByName.c)
 *     StringCchCopyExW @ 0x1800C8150 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x1800DE980 (RemoveScriptFromLocaleName.c)
 *     TestNameForScriptAndRegion @ 0x18010C5A4 (TestNameForScriptAndRegion.c)
 *     CreateTransientParentChain @ 0x18010C688 (CreateTransientParentChain.c)
 *     Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline @ 0x18012353C (Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

HRESULT __fastcall CreateTransientSpecificChain(int a1, unsigned __int16 *a2)
{
  HRESULT result; // eax
  wchar_t *v5; // rcx
  __int64 WindowsLocaleDataByName; // rax
  __int64 v7; // rdi
  size_t *v8; // [rsp+20h] [rbp-E0h]
  DWORD v9; // [rsp+28h] [rbp-D8h]
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t pszDest[88]; // [rsp+40h] [rbp-C0h] BYREF

  result = Feature_NoTransientLocales__private_IsEnabledDeviceUsageNoInline();
  if ( !result )
  {
    LODWORD(ppszDestEnd) = 0;
    v10 = 0;
    g_lcidTransientRoot = a1;
    g_pszTransientRoot = (__int64)a2;
    g_pszTransientSpecific = (__int64)a2;
    TestNameForScriptAndRegion(a2, &ppszDestEnd, &v10);
    v5 = a2;
    if ( !v10 )
    {
      WindowsLocaleDataByName = GetWindowsLocaleDataByName(a2, 0LL, 0LL);
      if ( WindowsLocaleDataByName )
      {
        v5 = (wchar_t *)(qword_1803AFC90 + 2 + 2LL * *(unsigned int *)(WindowsLocaleDataByName + 292));
        g_pszTransientSpecific = (__int64)v5;
        g_pszTransientRoot = (__int64)v5;
      }
      else
      {
        if ( (_DWORD)ppszDestEnd
          && (ppszDestEnd = 0LL, StringCchCopyExW(pszDest, 0x55uLL, a2, &ppszDestEnd, v8, v9) >= 0)
          && (RemoveScriptFromLocaleName((char *)pszDest, (unsigned __int64)ppszDestEnd),
              (v7 = GetWindowsLocaleDataByName(pszDest, 0LL, 0LL)) != 0) )
        {
          result = StringCchCopyW(pszDest, 0x55uLL, a2);
          if ( result < 0 )
            goto LABEL_4;
          result = StringCchCatW(pszDest, 0x55uLL, L"-");
          if ( result < 0 )
            goto LABEL_4;
          result = StringCchCatW(
                     pszDest,
                     0x55uLL,
                     (STRSAFE_LPCWSTR)(qword_1803AFC90 + 2 + 2LL * *(unsigned int *)(v7 + 156)));
          if ( result < 0 )
            goto LABEL_4;
          g_pszTransientSpecific = (__int64)pszDest;
          g_pszTransientRoot = (__int64)pszDest;
        }
        else
        {
          result = StringCchCopyW(pszDest, 0x55uLL, a2);
          if ( result < 0 )
            goto LABEL_4;
          result = StringCchCatW(pszDest, 0x55uLL, L"-001");
          if ( result < 0 )
            goto LABEL_4;
          g_pszTransientSpecific = (__int64)pszDest;
        }
        v5 = pszDest;
      }
    }
    result = CreateTransientParentChain(v5);
LABEL_4:
    g_lcidTransientRoot = 4096;
    g_pszTransientRoot = 0LL;
    g_pszTransientSpecific = 0LL;
  }
  return result;
}
