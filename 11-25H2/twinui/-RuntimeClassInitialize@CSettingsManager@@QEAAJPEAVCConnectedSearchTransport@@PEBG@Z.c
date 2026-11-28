/*
 * XREFs of ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801A22F4
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x18017EB74 (--$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Micro.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A6B20 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z @ 0x1800A6F84 (--4-$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB468 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x1801A2CDC (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801A2DEC (-_InitializeFamilySafety@CSettingsManager@@AEAAJXZ.c)
 */

__int64 __fastcall CSettingsManager::RuntimeClassInitialize(
        CSettingsManager *this,
        struct CConnectedSearchTransport *a2,
        const WCHAR *a3)
{
  unsigned int v5; // r9d
  unsigned int v6; // r9d
  unsigned int v7; // r9d
  bool v8; // zf
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned int v11; // edi
  LPCWCH *v12; // rsi
  unsigned int v13; // r9d
  int v14; // eax
  CSettingsManager *v15; // rcx
  bool v16; // sf
  char v17; // al
  int v19; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+58h] BYREF

  Microsoft::WRL::ComPtr<Windows::UI::Xaml::Interop::IBindableObservableVector>::operator=(
    (__int64 *)this + 2,
    (__int64)a2);
  v19 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchUseWeb",
              v5,
              &v19) < 0 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (const WCHAR *)L"ConnectedSearchUseWeb",
                v6,
                &v19) < 0 )
      goto LABEL_5;
  }
  else
  {
    *((_BYTE *)this + 101) = 0;
  }
  *((_BYTE *)this + 88) = v19 != 0;
LABEL_5:
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchMeteredConnection",
              v6,
              &v19) >= 0 )
  {
    v8 = v19 == 0;
    *((_BYTE *)this + 102) = 0;
    *((_BYTE *)this + 89) = !v8;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchMeteredConnectionEvenWhenRoaming",
              v7,
              &v19) >= 0 )
  {
    v8 = v19 == 0;
    *((_BYTE *)this + 103) = 0;
    *((_BYTE *)this + 90) = !v8;
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchLocationAwareness",
              v9,
              &v19) < 0 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (const WCHAR *)L"ConnectedSearchLocationAwareness",
                v10,
                &v19) < 0 )
      goto LABEL_13;
  }
  else
  {
    *((_BYTE *)this + 104) = 0;
  }
  *((_BYTE *)this + 91) = v19 != 0;
LABEL_13:
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchShareHistory",
              v10,
              &v19) >= 0 )
  {
    v8 = v19 == 0;
    *((_BYTE *)this + 105) = 0;
    *((_BYTE *)this + 92) = !v8;
  }
  v20 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchSafeSearch",
         &v20) < 0 )
  {
    v11 = 0;
    v12 = (LPCWCH *)&CSettingsManager::c_pszRestrictedCountryCodeList;
    while ( v11 < 0x1B )
    {
      if ( CompareStringOrdinal(a3, -1, *v12, -1, 1) == 2 )
      {
        *((_DWORD *)this + 24) = 1;
        break;
      }
      ++v11;
      ++v12;
    }
  }
  else
  {
    *((_DWORD *)this + 24) = v20;
    *((_BYTE *)this + 106) = 0;
  }
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
         (const WCHAR *)L"DisableLocation",
         (unsigned int *)this + 27) >= 0
    && !*((_DWORD *)this + 27) )
  {
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
      (const WCHAR *)L"DisableLocation",
      (unsigned int *)this + 27);
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"ConnectedSearchAnonymousMode",
              v13,
              &v19) >= 0 )
    *((_BYTE *)this + 100) = v19 != 0;
  v14 = SHWindowsPolicy(&POLID_ConnectedSearchUseWeb);
  v16 = v14 < 0;
  v17 = v14 != 0;
  if ( v16 )
    v17 = *((_BYTE *)this + 88);
  if ( !v17 )
    CSettingsManager::_DeleteSettingsCharmStrings(v15);
  SHWindowsPolicy(&POLID_ConnectedSearchUseWebOverMeteredConnections);
  return CSettingsManager::_InitializeFamilySafety(this);
}
