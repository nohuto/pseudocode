/*
 * XREFs of ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     CoTaskMemFree_0
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_RemoveAppByOrder(
        __int64 a1,
        HKEY a2,
        int a3,
        int a4,
        _QWORD *a5,
        void **a6)
{
  int v9; // edi
  DWORD v10; // ebp
  DWORD v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned int v16; // [rsp+30h] [rbp-258h] BYREF
  DWORD pcchName[3]; // [rsp+34h] [rbp-254h] BYREF
  WCHAR pszName[264]; // [rsp+40h] [rbp-248h] BYREF

  *a5 = 0LL;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v9 = -2147023728;
  v10 = 0;
  while ( 1 )
  {
    v11 = v10;
    pcchName[0] = 260;
    ++v10;
    if ( SHEnumKeyExW(a2, v11, pszName, pcchName) )
    {
      break;
    }
    v16 = 0;
    if ( SHRegGetDWORD(a2, pszName, L"UiOrder", &v16) >= 0 && a4 == v16 )
    {
      v9 = CLockScreenApplicationManagerBase::_RemoveAppByAppId(v12, a2, a3, pszName, a6);
      if ( v9 >= 0 )
      {
        v9 = _AllocString<CTCoAllocPolicy>(v14, v13, pszName, (HSTRING_HEADER *)a5);
        if ( v9 < 0 )
        {
          if ( a6 )
          {
            CoTaskMemFree_0(*a6);
            *a6 = 0LL;
          }
        }
      }
      return (unsigned int)v9;
    }
  }
  return (unsigned int)v9;
}
