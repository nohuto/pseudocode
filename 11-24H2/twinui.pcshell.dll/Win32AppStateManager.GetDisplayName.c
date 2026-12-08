/*
 * XREFs of ?GetDisplayName@Win32AppStateManager@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetDisplayNameFromExePath@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?GetDisplayNameFromWindow@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHWND__@@@Z
 *     ?GetExePathFromAppId@ExePathToAppIdMapping@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 *     ?TryGetWindowFromAppId@ExeDataCache@@QEAA?AV?$optional@PEAUHWND__@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Win32AppStateManager::GetDisplayName(__int64 a1, _OWORD *a2, _WORD *a3)
{
  const WCHAR *p_SpinCount; // rdx
  __int128 v7; // [rsp+28h] [rbp-21h] BYREF
  __m128i si128; // [rsp+38h] [rbp-11h]
  _RTL_CRITICAL_SECTION v9; // [rsp+48h] [rbp-1h] BYREF
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  unsigned __int64 v11; // [rsp+80h] [rbp+37h]

  v9.DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)a2;
  std::wstring::wstring((char **)&v7, a3);
  ExePathToAppIdMapping::GetExePathFromAppId(a1 + 160, (__int64)&v9.SpinCount, (__int64 *)&v7);
  if ( !v10 )
  {
    ExeDataCache::TryGetWindowFromAppId(a1 + 136, (__int64)&v9, (__int64 *)&v7);
    if ( LOBYTE(v9.LockCount) )
    {
      GetDisplayNameFromWindow((__int64)&v9, (HWND)v9.DebugInfo);
      if ( v9.OwningThread )
      {
        std::wstring::wstring((__int64)a2, &v9);
        std::wstring::_Tidy_deallocate((void **)&v9.DebugInfo);
        goto LABEL_10;
      }
      std::wstring::_Tidy_deallocate((void **)&v9.DebugInfo);
    }
    *a2 = v7;
    a2[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v7) = 0;
    goto LABEL_10;
  }
  p_SpinCount = (const WCHAR *)&v9.SpinCount;
  if ( v11 > 7 )
  {
    p_SpinCount = (const WCHAR *)v9.SpinCount;
  }
  GetDisplayNameFromExePath(a2, p_SpinCount);
LABEL_10:
  std::wstring::_Tidy_deallocate((void **)&v9.SpinCount);
  std::wstring::_Tidy_deallocate((void **)&v7);
  return a2;
}
