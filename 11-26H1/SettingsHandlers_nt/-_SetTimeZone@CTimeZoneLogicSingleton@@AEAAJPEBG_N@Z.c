/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800EF254
 * Callers:
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x1800EDA88 (-SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800EDB98 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001AFAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800EB764 (-CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 *     DoesTimeZoneUseDst @ 0x180238554 (DoesTimeZoneUseDst.c)
 *     SetSystemTimeZone @ 0x180238CA0 (SetSystemTimeZone.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, bool a3)
{
  HRESULT v3; // ebx
  bool v6; // bp
  __int64 v7; // rdx
  CTimeZoneLogicSingleton *v8; // rcx
  __int64 v9; // r8
  int v10; // r9d
  int v11; // r14d
  _DWORD v13[4]; // [rsp+30h] [rbp-138h] BYREF
  wchar_t pszSrc[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = 0;
  v6 = a3 != word_1803A7288;
  v11 = CompareStringW(0x7Fu, 0, a2, -1, word_1803A728A, -1);
  if ( v11 != 2 || v6 )
  {
    if ( CTimeZoneLogicSingleton::CanModifyTimeZone(v8, v7, v9, v10) )
    {
      memset_0(pszSrc, 0, sizeof(pszSrc));
      v3 = StringCchCopyW(pszSrc, 0x80uLL, (size_t *)a2);
      if ( v3 >= 0 )
      {
        if ( a3 || (v3 = StringCchCatW(pszSrc, 128LL, L"_dstoff"), v3 >= 0) )
        {
          v3 = SetSystemTimeZone(pszSrc);
          if ( v3 >= 0 )
          {
            if ( v11 != 2 )
            {
              v13[0] = 0;
              if ( (int)DoesTimeZoneUseDst(a2, v13, 0LL) >= 0 )
                *(&word_1803A7288 + 1) = v13[0] != 0;
              StringCchCopyW((unsigned __int16 *)word_1803A728A, 0x80uLL, (size_t *)a2);
            }
            word_1803A7288 = a3;
          }
        }
      }
    }
    else
    {
      return (unsigned int)-2147024891;
    }
  }
  return (unsigned int)v3;
}
