/*
 * XREFs of ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::StorageSenseHandlers::CPackageInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CPackageInfo *this,
        HSTRING *a2)
{
  int FullyQualifiedFilePath; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, HSTRING *); // rbx
  __int64 (__fastcall *v7)(SystemSettings::StorageSenseHandlers::CPackageInfo *, HSTRING *); // rbx
  const WCHAR *StringRawBuffer; // rax
  LONG v9; // eax
  signed int v10; // eax
  signed int PackagePropertyString; // eax
  signed int v12; // eax
  SystemSettings::StorageSenseHandlers *v13; // rax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  int v16; // [rsp+28h] [rbp-D8h] BYREF
  ULONG BufferLength; // [rsp+2Ch] [rbp-D4h] BYREF
  ULONG v18; // [rsp+30h] [rbp-D0h] BYREF
  PACKAGE_CONTEXT_REFERENCE PackageContext; // [rsp+38h] [rbp-C8h] BYREF
  PACKAGE_INFO_REFERENCE packageInfoReference; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v22[264]; // [rsp+260h] [rbp+160h] BYREF

  *a2 = 0LL;
  v16 = 0;
  FullyQualifiedFilePath = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 4) + 56LL))(
                             *((_QWORD *)this + 4),
                             &v16);
  if ( FullyQualifiedFilePath >= 0 )
  {
    string = 0LL;
    if ( v16 == 1 )
    {
      v5 = *((_QWORD *)this + 4);
      v6 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v5 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      FullyQualifiedFilePath = v6(v5, 0LL, &string);
      if ( FullyQualifiedFilePath >= 0 )
      {
        FullyQualifiedFilePath = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 56LL))(string, a2);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    }
    else
    {
      packageInfoReference = 0LL;
      v7 = *(__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CPackageInfo *, HSTRING *))(*(_QWORD *)this + 80LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      FullyQualifiedFilePath = v7(this, &string);
      if ( FullyQualifiedFilePath >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v9 = OpenPackageInfoByFullName(StringRawBuffer, 0, &packageInfoReference);
        FullyQualifiedFilePath = v9;
        if ( v9 > 0 )
        {
          FullyQualifiedFilePath = (unsigned __int16)v9 | 0x80070000;
        }
        if ( FullyQualifiedFilePath >= 0 )
        {
          PackageContext = 0LL;
          v10 = GetPackageContext(packageInfoReference, 0, 0LL, &PackageContext);
          FullyQualifiedFilePath = v10;
          if ( v10 > 0 )
          {
            FullyQualifiedFilePath = (unsigned __int16)v10 | 0x80070000;
          }
          if ( FullyQualifiedFilePath >= 0 )
          {
            memset_0(Buffer, 0, 0x208uLL);
            memset_0(v22, 0, 0x208uLL);
            BufferLength = 260;
            PackagePropertyString = GetPackagePropertyString(
                                      PackageContext,
                                      PackageProperty_InstalledLocation,
                                      &BufferLength,
                                      Buffer);
            FullyQualifiedFilePath = PackagePropertyString;
            if ( PackagePropertyString > 0 )
            {
              FullyQualifiedFilePath = (unsigned __int16)PackagePropertyString | 0x80070000;
            }
            if ( FullyQualifiedFilePath >= 0 )
            {
              v18 = 260;
              v12 = GetPackagePropertyString(PackageContext, PackageProperty_Logo, &v18, v22);
              FullyQualifiedFilePath = v12;
              if ( v12 > 0 )
              {
                FullyQualifiedFilePath = (unsigned __int16)v12 | 0x80070000;
              }
              if ( FullyQualifiedFilePath >= 0 )
              {
                v13 = (SystemSettings::StorageSenseHandlers *)WindowsGetStringRawBuffer(string, 0LL);
                FullyQualifiedFilePath = SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
                                           v13,
                                           v22,
                                           Buffer,
                                           a2);
              }
            }
          }
          ClosePackageInfo(packageInfoReference);
        }
      }
      WindowsDeleteString(string);
    }
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  return (unsigned int)FullyQualifiedFilePath;
}
