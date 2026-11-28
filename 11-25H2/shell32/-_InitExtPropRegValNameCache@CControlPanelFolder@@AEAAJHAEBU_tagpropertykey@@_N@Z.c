/*
 * XREFs of ?_InitExtPropRegValNameCache@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@_N@Z @ 0x1803B3BA4
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1803B4F38 (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z @ 0x1803B2DB0 (-_EnumAndCacheExtPropRegValues@CControlPanelFolder@@AEAAJPEAUHKEY__@@0H_N1@Z.c)
 *     ?_GetExtPropRegKey@CControlPanelFolder@@CAJPEAUHKEY__@@AEBU_tagpropertykey@@_NPEAPEAU2@3@Z @ 0x1803B30E4 (-_GetExtPropRegKey@CControlPanelFolder@@CAJPEAUHKEY__@@AEBU_tagpropertykey@@_NPEAPEAU2@3@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_InitExtPropRegValNameCache(
        CControlPanelFolder *this,
        int a2,
        struct _tagpropertykey *a3,
        char a4)
{
  __int64 v4; // rsi
  HDSA v8; // rax
  int ExtPropRegKey; // ebx
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  HKEY v12; // [rsp+40h] [rbp-10h] BYREF

  v4 = a2;
  v8 = DSA_Create(24, 32);
  *((_QWORD *)this + v4 + 23) = v8;
  if ( v8 )
  {
    hKey = 0LL;
    v12 = 0LL;
    ExtPropRegKey = CControlPanelFolder::_GetExtPropRegKey(HKEY_LOCAL_MACHINE, a3, 1, &hKey, &v12);
    if ( ExtPropRegKey >= 0 )
    {
      ExtPropRegKey = CControlPanelFolder::_EnumAndCacheExtPropRegValues(
                        (HDSA *)this,
                        hKey,
                        (unsigned __int64)v12,
                        v4,
                        1,
                        1);
      RegCloseKey(hKey);
      RegCloseKey(v12);
      if ( ExtPropRegKey >= 0 )
      {
        if ( (int)CControlPanelFolder::_GetExtPropRegKey(HKEY_CURRENT_USER, a3, 1, &hKey, &v12) >= 0 )
        {
          ExtPropRegKey = CControlPanelFolder::_EnumAndCacheExtPropRegValues(
                            (HDSA *)this,
                            hKey,
                            (unsigned __int64)v12,
                            v4,
                            0,
                            1);
          RegCloseKey(hKey);
          RegCloseKey(v12);
        }
        if ( a4 )
        {
          if ( ExtPropRegKey >= 0 )
          {
            if ( (int)CControlPanelFolder::_GetExtPropRegKey(HKEY_LOCAL_MACHINE, a3, 0, &hKey, &v12) < 0
              || (ExtPropRegKey = CControlPanelFolder::_EnumAndCacheExtPropRegValues(
                                    (HDSA *)this,
                                    hKey,
                                    (unsigned __int64)v12,
                                    v4,
                                    1,
                                    0),
                  RegCloseKey(hKey),
                  RegCloseKey(v12),
                  ExtPropRegKey >= 0) )
            {
              if ( (int)CControlPanelFolder::_GetExtPropRegKey(HKEY_CURRENT_USER, a3, 0, &hKey, &v12) >= 0 )
              {
                ExtPropRegKey = CControlPanelFolder::_EnumAndCacheExtPropRegValues(
                                  (HDSA *)this,
                                  hKey,
                                  (unsigned __int64)v12,
                                  v4,
                                  0,
                                  0);
                RegCloseKey(hKey);
                RegCloseKey(v12);
              }
            }
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)ExtPropRegKey;
}
