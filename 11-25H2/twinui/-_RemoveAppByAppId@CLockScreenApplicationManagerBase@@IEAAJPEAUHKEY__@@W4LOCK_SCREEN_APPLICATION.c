/*
 * XREFs of ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x18038E4C8
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18038D0B8 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x18038E66C (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18038E78C (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800CEFA8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     CoTaskMemFree_0 @ 0x1801123C9 (CoTaskMemFree_0.c)
 *     WPP_SF_Sd @ 0x18025131C (WPP_SF_Sd.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x18038EEEC (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_RemoveAppByAppId(
        __int64 a1,
        HKEY a2,
        unsigned int a3,
        const WCHAR *a4,
        void **a5)
{
  int v8; // ebx
  int updated; // eax
  int v10; // r15d
  LSTATUS v11; // eax
  __int64 v12; // r9
  PVOID v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-28h]

  if ( a5 )
  {
    v8 = SHRegAllocData(a2, a4, (const WCHAR *)L"PackageFullName", 2u, a5);
    if ( v8 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        LODWORD(v15) = v8;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x26u,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          (const wchar_t *)a4,
          v15);
      }
      goto LABEL_23;
    }
  }
  updated = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(a1, a3, a4, 0LL);
  v8 = updated;
  v10 = updated;
  if ( updated >= 0 || updated == -2147024894 || updated == -2147023728 )
  {
    v11 = SHDeleteKeyW(a2, a4);
    v8 = v11;
    if ( v11 > 0 )
      v8 = (unsigned __int16)v11 | 0x80070000;
    if ( v8 >= 0 )
      return (unsigned int)v8;
    if ( v8 != -2147024894 && v8 != -2147023728 && v10 >= 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        LODWORD(v15) = v8;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          (const wchar_t *)a4,
          v15);
      }
      LOBYTE(v12) = 1;
      CLockScreenApplicationManagerBase::_UpdateWPNPlatform(v13, a3, a4, v12);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    LODWORD(v15) = updated;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
      (const wchar_t *)a4,
      v15);
  }
  if ( a5 )
  {
LABEL_23:
    CoTaskMemFree_0(*a5);
    *a5 = 0LL;
  }
  return (unsigned int)v8;
}
