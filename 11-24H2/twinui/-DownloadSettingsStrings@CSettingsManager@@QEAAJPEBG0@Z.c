/*
 * XREFs of ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801A221C
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x180181AF0 (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001DF30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_18001DF30.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801975D4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z @ 0x1801A2F20 (-SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsManager::DownloadSettingsStrings(
        CSettingsManager *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  RTL_SRWLOCK *v5; // rbx
  char v6; // si
  char v7; // di
  int v8; // eax
  CSettingsManager *v9; // rcx
  CSettingsManager *v10; // rcx
  CSettingsManager *v11; // rcx
  int v13; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+44h] [rbp-3Ch] BYREF
  void *ppvObject; // [rsp+48h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-30h] BYREF
  struct IStream *v17; // [rsp+58h] [rbp-28h] BYREF
  char *v18[4]; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+C8h] [rbp+48h] BYREF

  v17 = 0LL;
  memset(v18, 0, 24);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v18,
         L"?setlang=%s&cc=%s",
         a2,
         a3);
  if ( v4 < 0 )
    goto LABEL_31;
  v5 = (RTL_SRWLOCK *)*((_QWORD *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v4 = CConnectedSearchTransport::_HttpRequest(v5, 7u, (const WCHAR *)L"GET", v18[0], 0LL, 0, 0LL, &v17);
  if ( v4 < 0 )
    goto LABEL_31;
  ppvObject = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
  if ( v4 < 0 )
    goto LABEL_30;
  v4 = (*(__int64 (__fastcall **)(void *, struct IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v17);
  if ( v4 < 0 )
    goto LABEL_30;
  v6 = 0;
  v7 = 0;
  while ( v4 >= 0 && !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
  {
    v19 = 0;
    lpString1 = 0LL;
    v14 = 0;
    v13 = 0;
    v8 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v19);
    v4 = v8;
    if ( v8 == 1 )
    {
      v4 = 0;
      break;
    }
    if ( v8 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 112LL))(
             ppvObject,
             &lpString1,
             &v14);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v13);
        if ( v4 >= 0 )
        {
          if ( v19 == 1 )
          {
            if ( v13 )
            {
              if ( v13 == 1 )
              {
                if ( CompareStringOrdinal(lpString1, -1, L"termsOfUse", -1, 0) == 2 )
                {
                  v4 = CSettingsManager::SaveSettingsStrings(
                         v9,
                         (struct IXmlReader *)ppvObject,
                         0LL,
                         L"ConnectedSearchTOUUrl");
                }
                else if ( CompareStringOrdinal(lpString1, -1, L"impressum", -1, 0) == 2 )
                {
                  v4 = CSettingsManager::SaveSettingsStrings(
                         v10,
                         (struct IXmlReader *)ppvObject,
                         L"ConnectedSearchImpressumTitle",
                         L"ConnectedSearchImpressumUrl");
                  v6 = 1;
                }
                else if ( CompareStringOrdinal(lpString1, -1, L"icp", -1, 0) == 2 )
                {
                  v4 = CSettingsManager::SaveSettingsStrings(
                         v11,
                         (struct IXmlReader *)ppvObject,
                         L"ConnectedSearchICPTitle",
                         0LL);
                  v7 = 1;
                }
              }
            }
            else
            {
LABEL_23:
              if ( CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
                v4 = -2147467259;
            }
          }
          else if ( v19 == 15 && v13 == 1 )
          {
            goto LABEL_23;
          }
        }
      }
    }
  }
  if ( !v6 )
  {
    RegDeleteKeyValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
      L"ConnectedSearchImpressumTitle");
    RegDeleteKeyValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
      L"ConnectedSearchImpressumUrl");
  }
  if ( !v7 )
    RegDeleteKeyValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
      L"ConnectedSearchICPTitle");
LABEL_30:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvObject);
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v4;
}
