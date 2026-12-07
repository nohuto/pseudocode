/*
 * XREFs of ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z
 * Callers:
 *     ?SetAutomaticDSTAdjust@CTimeZoneLogicSingleton@@QEAAJ_N@Z
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z
 * Callees:
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DoesTimeZoneUseDst
 *     memset_0
 *     SetSystemTimeZone
 */

__int64 __fastcall CTimeZoneLogicSingleton::_SetTimeZone(CTimeZoneLogicSingleton *this, WCHAR *a2, bool a3)
{
  HRESULT v3; // ebx
  bool v6; // bp
  CTimeZoneLogicSingleton *v7; // rcx
  int v8; // r14d
  BOOL v10; // [rsp+30h] [rbp-138h] BYREF
  wchar_t pszSrc[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = 0;
  v6 = a3 != word_1803A7288;
  v8 = CompareStringW(0x7Fu, 0, a2, -1, word_1803A728A, -1);
  if ( v8 != 2 || v6 )
  {
    if ( CTimeZoneLogicSingleton::CanModifyTimeZone(v7) )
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
            if ( v8 != 2 )
            {
              v10 = 0;
              if ( (int)DoesTimeZoneUseDst(a2, &v10, 0LL) >= 0 )
              {
                *(&word_1803A7288 + 1) = v10;
              }
              StringCchCopyW(word_1803A728A, 0x80uLL, (size_t *)a2);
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
