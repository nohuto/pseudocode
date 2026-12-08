/*
 * XREFs of ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall ConcatenateFileTime(const SYSTEMTIME *a1, _QWORD *a2)
{
  const char *v3; // r9
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  DWORD dwLowDateTime; // [rsp+20h] [rbp-58h]
  _FILETIME v9; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v10[20]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v9 = 0LL;
  if ( !SystemTimeToFileTime(a1, &v9) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xBC,
             (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
             v3);
  }
  dwLowDateTime = v9.dwLowDateTime;
  v5 = StringCchPrintfW(v10, 17LL, L"%08x%08x", v9.dwHighDateTime, dwLowDateTime);
  if ( v5 >= 0 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( v10[v7] );
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           (HSTRING_HEADER *)a2,
           (char *)v10,
           v7);
    if ( v5 >= 0 )
    {
      return (unsigned int)v5;
    }
    v6 = 192LL;
  }
  else
  {
    v6 = 191LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
