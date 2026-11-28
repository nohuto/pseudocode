/*
 * XREFs of ?ResumeApp@StoreFrontHelper@@AEAAJPEBG0@Z @ 0x18034A5A0
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18034A0B4 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004640C (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StoreFrontHelper::ResumeApp(StoreFrontHelper *this, const WCHAR *a2, const unsigned __int16 *a3)
{
  HRESULT v4; // eax
  int v5; // ebx
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  LONG v9; // eax
  bool v10; // sf
  BYTE *v11; // rax
  BYTE *v12; // rdi
  LONG PackageApplicationIds; // eax
  int v14; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  LPVOID v16; // [rsp+40h] [rbp-10h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  StoreFrontHelper *count; // [rsp+70h] [rbp+20h] BYREF
  const unsigned __int16 *bufferLength; // [rsp+80h] [rbp+30h] BYREF
  int v21; // [rsp+88h] [rbp+38h] BYREF

  bufferLength = a3;
  count = this;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_PackageDebugSettings, 0LL, 1u, &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v21 = 0;
    v4 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, int *))(*(_QWORD *)ppv + 120LL))(ppv, a2, &v21);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 196LL;
      goto LABEL_5;
    }
    if ( v21 )
    {
      if ( v21 == 2 || v21 == 3 )
      {
        StoreFrontHelperTelemetry::TraceLoggingInfo("ResumeApp - resuming %ws", a2);
        v4 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *))(*(_QWORD *)ppv + 48LL))(ppv, a2);
        v5 = v4;
        if ( v4 < 0 )
        {
          v6 = 203LL;
          goto LABEL_5;
        }
LABEL_11:
        v5 = 0;
        goto LABEL_12;
      }
      if ( v21 != 4 )
        goto LABEL_11;
    }
    packageInfoReference = 0LL;
    v9 = OpenPackageInfoByFullName(a2, 0, &packageInfoReference);
    v10 = v9 < 0;
    if ( v9 > 0 )
      v10 = 1;
    if ( !v10 )
    {
      LODWORD(bufferLength) = 0;
      LODWORD(count) = 0;
      v5 = -2147418113;
      if ( GetPackageApplicationIds(packageInfoReference, (UINT32 *)&bufferLength, 0LL, (UINT32 *)&count) == 122 )
      {
        v11 = (BYTE *)CoTaskMemAlloc((unsigned int)bufferLength);
        v12 = v11;
        if ( v11 )
        {
          PackageApplicationIds = GetPackageApplicationIds(
                                    packageInfoReference,
                                    (UINT32 *)&bufferLength,
                                    v11,
                                    (UINT32 *)&count);
          v5 = PackageApplicationIds;
          if ( PackageApplicationIds > 0 )
            v5 = (unsigned __int16)PackageApplicationIds | 0x80070000;
          if ( v5 >= 0 && (_DWORD)count )
          {
            v14 = 0;
            v16 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
            v5 = CoCreateInstance(
                   &CLSID_ApplicationActivationManager,
                   0LL,
                   1u,
                   &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
                   &v16);
            if ( v5 >= 0 )
            {
              StoreFrontHelperTelemetry::TraceLoggingInfo("ResumeApp - launching %ws", *(_QWORD *)v12);
              v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, int *))(*(_QWORD *)v16 + 24LL))(
                     v16,
                     *(_QWORD *)v12,
                     0LL,
                     0LL,
                     &v14);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          }
          CoTaskMemFree(v12);
        }
      }
      ClosePackageInfo(packageInfoReference);
      if ( v5 < 0 )
      {
        v7 = (unsigned int)v5;
        v6 = 238LL;
        goto LABEL_6;
      }
    }
    goto LABEL_11;
  }
  v6 = 193LL;
LABEL_5:
  v7 = (unsigned int)v4;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp",
    (const char *)v7);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v5;
}
