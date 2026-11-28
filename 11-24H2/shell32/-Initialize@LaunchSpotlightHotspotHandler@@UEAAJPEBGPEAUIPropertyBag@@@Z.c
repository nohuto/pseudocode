/*
 * XREFs of ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x18034C640
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E299C (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803442CC (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x180344420 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LaunchSpotlightHotspotHandler::Initialize(
        LaunchSpotlightHotspotHandler *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  bool v7; // al
  DWORD v9; // [rsp+30h] [rbp-49h] BYREF
  DWORD v10; // [rsp+34h] [rbp-45h] BYREF
  PWSTR value; // [rsp+38h] [rbp-41h] BYREF
  __int64 v12; // [rsp+40h] [rbp-39h]
  __int64 v13; // [rsp+48h] [rbp-31h]
  PWSTR v14; // [rsp+50h] [rbp-29h] BYREF
  __int64 v15; // [rsp+58h] [rbp-21h]
  __int64 v16; // [rsp+60h] [rbp-19h]
  PWSTR v17; // [rsp+68h] [rbp-11h] BYREF
  __int64 v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  PWSTR v20; // [rsp+80h] [rbp+7h] BYREF
  __int64 v21; // [rsp+88h] [rbp+Fh]
  __int64 v22; // [rsp+90h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 25);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 28);
  v5 = 0;
  value = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&value);
    v12 = -1LL;
    v13 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"EdgeUri", &value);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
    v21 = -1LL;
    v22 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"contentId", &v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
    v18 = -1LL;
    v19 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"itemPath", &v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v14);
    v15 = -1LL;
    v16 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"action", &v14);
    PSPropertyBag_ReadDWORD(a3, L"interaction", (DWORD *)this + 63);
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize contentId=%ws itemPath=%ws action=%ws interaction=%d edgeUI=%ws",
      v20,
      v17,
      v14,
      *((_DWORD *)this + 63),
      value);
    if ( v20 && *v20 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (__int64)this + 176,
        (__int64 *)&v20);
    if ( v17 && *v17 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (__int64)this + 200,
        (__int64 *)&v17);
    if ( v14 && *v14 )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (__int64)this + 224,
        (__int64 *)&v14);
    v9 = 0;
    PSPropertyBag_ReadDWORD(a3, L"next", &v9);
    *((_BYTE *)this + 257) = v9 != 0;
    v10 = 0;
    PSPropertyBag_ReadDWORD(a3, L"interactiondisabled", &v10);
    v7 = v10 != 0;
    *((_BYTE *)this + 258) = v10 != 0;
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize next=%d interactiondisabled=%d",
      *((unsigned __int8 *)this + 257),
      v7);
    if ( value && *value && lstrcmpW(value, L"iriscreative") )
    {
      *((_BYTE *)this + 256) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&value);
      if ( !value || !*value )
      {
        v6 = 198LL;
        goto LABEL_19;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (__int64)this + 152,
        (__int64 *)&value);
    }
    else
    {
      *((_BYTE *)this + 256) = 1;
    }
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize m_isCloudContent=%d m_edgeUri=%ws",
      *((unsigned __int8 *)this + 256),
      *((_QWORD *)this + 19));
    goto LABEL_22;
  }
  v6 = 148LL;
LABEL_19:
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\shell32\\launchspotlighthotspothandler.cpp",
    (const char *)0x80070057LL);
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&value);
  return v5;
}
