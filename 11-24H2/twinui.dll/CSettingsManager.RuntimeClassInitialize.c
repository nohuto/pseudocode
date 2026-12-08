/*
 * XREFs of ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z
 * Callees:
 *     ??4?$ComPtr@UIBindableObservableVector@Interop@Xaml@UI@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindableObservableVector@Interop@Xaml@UI@Windows@@@Z
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ
 *     ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 */

__int64 __fastcall CSettingsManager::RuntimeClassInitialize(
        CSettingsManager *this,
        struct CConnectedSearchTransport *a2,
        const unsigned __int16 *a3)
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
    (RTL_SRWLOCK *)this + 2,
    (struct IWICBitmapSource *)a2);
  v19 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchUseWeb",
              v5,
              &v19) < 0 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                L"ConnectedSearchUseWeb",
                v6,
                &v19) < 0 )
    {
      goto LABEL_5;
    }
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
              L"ConnectedSearchMeteredConnection",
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
              L"ConnectedSearchMeteredConnectionEvenWhenRoaming",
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
              L"ConnectedSearchLocationAwareness",
              v9,
              &v19) < 0 )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                L"ConnectedSearchLocationAwareness",
                v10,
                &v19) < 0 )
    {
      goto LABEL_13;
    }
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
              L"ConnectedSearchShareHistory",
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
         L"ConnectedSearchSafeSearch",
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
         L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
         L"DisableLocation",
         (unsigned int *)this + 27) >= 0
    && !*((_DWORD *)this + 27) )
  {
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      L"Software\\Policies\\Microsoft\\Windows\\LocationAndSensors",
      L"DisableLocation",
      (unsigned int *)this + 27);
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchAnonymousMode",
              v13,
              &v19) >= 0 )
  {
    *((_BYTE *)this + 100) = v19 != 0;
  }
  v14 = SHWindowsPolicy((__int64)&POLID_ConnectedSearchUseWeb);
  v16 = v14 < 0;
  v17 = v14 != 0;
  if ( v16 )
  {
    v17 = *((_BYTE *)this + 88);
  }
  if ( !v17 )
  {
    CSettingsManager::_DeleteSettingsCharmStrings(v15);
  }
  SHWindowsPolicy((__int64)&POLID_ConnectedSearchUseWebOverMeteredConnections);
  return CSettingsManager::_InitializeFamilySafety(this);
}
