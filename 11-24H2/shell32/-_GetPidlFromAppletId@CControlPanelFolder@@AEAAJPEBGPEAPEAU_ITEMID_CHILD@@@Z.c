/*
 * XREFs of ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803AB628
 * Callers:
 *     ?ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803AA5B0 (-ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x180154188 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1801B7BB0 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x18039D608 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803AA030 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_FindMatchingAppletId@CControlPanelFolder@@AEAA_NPEAUHKEY__@@PEBGPEAGI@Z @ 0x1803AB0B0 (-_FindMatchingAppletId@CControlPanelFolder@@AEAA_NPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z @ 0x1803AB190 (-_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803AC2EC (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_GetPidlFromAppletId(
        CControlPanelFolder *this,
        const unsigned __int16 *a2,
        struct _ITEMID_CHILD **a3)
{
  int StringProperty; // edi
  CControlPanelFolder *v7; // rcx
  char MatchingAppletId; // bl
  CControlPanelFolder *v9; // rcx
  char v10; // bl
  PWSTR v11; // rax
  struct CPLMODULE *CPLModule; // rsi
  int v13; // ebx
  struct _DSA *v14; // rcx
  PVOID ItemPtr; // rax
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszCanonicalName; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszStr2[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStart[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int16 v22[264]; // [rsp+4B0h] [rbp+3B0h] BYREF

  *a3 = 0LL;
  ppszCanonicalName = 0LL;
  StringProperty = PSGetNameFromPropertyKey((const PROPERTYKEY *const)&PKEY_Software_AppId, &ppszCanonicalName);
  if ( StringProperty >= 0 )
  {
    StringProperty = StringCchPrintfW(
                       SubKey,
                       260LL,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Extended Properties\\%s",
                       ppszCanonicalName);
    if ( StringProperty >= 0 )
    {
      if ( (hKey = 0LL, StringProperty = -2147467259, !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey))
        && (MatchingAppletId = CControlPanelFolder::_FindMatchingAppletId(v7, hKey, a2, pszStart),
            RegCloseKey(hKey),
            MatchingAppletId)
        || !RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 1u, &hKey)
        && (v10 = CControlPanelFolder::_FindMatchingAppletId(v9, hKey, a2, pszStart), RegCloseKey(hKey), v10)
        || (StringProperty = CControlPanelFolder::_GetAppletPathForTemporaryAppId(v9, a2, (char *)pszStart),
            StringProperty >= 0) )
      {
        v11 = StrChrW(pszStart, 0x2Cu);
        if ( v11 )
          *v11 = 0;
        if ( (unsigned int)SHExpandEnvironmentStringsW(pszStart, v22, 260LL) )
        {
          if ( CControlPanelFolder::_IsRegisteredCPLApplet(this, v22) )
          {
            StringProperty = 0;
            CPLModule = CPL_LoadCPLModule(v22, 0);
            if ( CPLModule )
            {
              v13 = 0;
              while ( 1 )
              {
                v14 = (struct _DSA *)*((_QWORD *)CPLModule + 70);
                if ( v13 >= *(_DWORD *)v14 )
                  break;
                ItemPtr = DSA_GetItemPtr(v14, v13);
                if ( !ItemPtr )
                  goto LABEL_21;
                StringProperty = IDControlCreate(
                                   (const unsigned __int16 *)CPLModule + 16,
                                   -*((_DWORD *)ItemPtr + 12),
                                   *(const unsigned __int16 **)ItemPtr,
                                   *((const unsigned __int16 **)ItemPtr + 1),
                                   0,
                                   a3);
                if ( StringProperty < 0 )
                  goto LABEL_21;
                StringProperty = GetStringProperty(
                                   (struct IShellFolder2 *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)),
                                   *a3,
                                   (const struct _tagpropertykey *)&PKEY_Software_AppId,
                                   pszStr2,
                                   0x27u);
                if ( StringProperty >= 0 && !StrCmpICW(a2, pszStr2) )
                  break;
                ILFree((LPITEMIDLIST)*a3);
                if ( StringProperty >= 0 )
                {
                  StringProperty = -2147467259;
                  ++v13;
                }
                else
                {
LABEL_21:
                  ++v13;
                }
              }
              CPL_ReleaseModuleReference(CPLModule);
            }
          }
          else
          {
            StringProperty = -2147023728;
          }
        }
      }
    }
    CoTaskMemFree(ppszCanonicalName);
  }
  return (unsigned int)StringProperty;
}
