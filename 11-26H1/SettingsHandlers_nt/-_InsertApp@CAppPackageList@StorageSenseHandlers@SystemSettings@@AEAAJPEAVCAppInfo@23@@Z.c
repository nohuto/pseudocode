/*
 * XREFs of ?_InsertApp@CAppPackageList@StorageSenseHandlers@SystemSettings@@AEAAJPEAVCAppInfo@23@@Z @ 0x18024BDA8
 * Callers:
 *     ?_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18024B764 (-_EnumerateAppsByExtensionList@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18024BB18 (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo@DataModel@3@@Z @ 0x180248FE0 (-Create@CPackageInfo@StorageSenseHandlers@SystemSettings@@SAJPEAVCAppInfo@23@PEAPEAUIPackageInfo.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18024AFBC (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppPackageList::_InsertApp(
        SystemSettings::StorageSenseHandlers::CAppPackageList *this,
        struct SystemSettings::StorageSenseHandlers::CAppInfo *a2)
{
  int PackageFullName; // ebx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **); // rbx
  int v7; // eax
  int v9; // [rsp+30h] [rbp-20h] BYREF
  struct SystemSettings::DataModel::IPackageInfo *v10; // [rsp+38h] [rbp-18h] BYREF
  HSTRING string; // [rsp+40h] [rbp-10h] BYREF
  char v12; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+38h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(a2, &string);
  if ( PackageFullName >= 0 )
  {
    v12 = 0;
    PackageFullName = (*(__int64 (__fastcall **)(_QWORD, HSTRING, char *))(**((_QWORD **)this + 9) + 64LL))(
                        *((_QWORD *)this + 9),
                        string,
                        &v12);
    if ( PackageFullName >= 0 )
    {
      v10 = 0LL;
      if ( v12 )
      {
        v13 = 0;
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, HSTRING, unsigned int *))(**((_QWORD **)this + 9) + 48LL))(
                            *((_QWORD *)this + 9),
                            string,
                            &v13);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        v5 = *((_QWORD *)this + 10);
        v6 = *(__int64 (__fastcall **)(__int64, _QWORD, struct SystemSettings::DataModel::IPackageInfo **))(*(_QWORD *)v5 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        PackageFullName = v6(v5, v13, &v10);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        v7 = (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::StorageSenseHandlers::CAppInfo *))(**((_QWORD **)v10 + 4) + 104LL))(
               *((_QWORD *)v10 + 4),
               a2);
      }
      else
      {
        WindowsGetStringRawBuffer(string, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        PackageFullName = SystemSettings::StorageSenseHandlers::CPackageInfo::Create(a2, &v10);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, struct SystemSettings::DataModel::IPackageInfo *))(**((_QWORD **)this + 10) + 104LL))(
                            *((_QWORD *)this + 10),
                            v10);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        v9 = 0;
        PackageFullName = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 10) + 56LL))(
                            *((_QWORD *)this + 10),
                            &v9);
        if ( PackageFullName < 0 )
          goto LABEL_12;
        LOBYTE(v13) = 0;
        v7 = (*(__int64 (__fastcall **)(_QWORD, HSTRING, _QWORD, unsigned int *))(**((_QWORD **)this + 9) + 80LL))(
               *((_QWORD *)this + 9),
               string,
               (unsigned int)(v9 - 1),
               &v13);
      }
      PackageFullName = v7;
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
  }
  WindowsDeleteString(string);
  return (unsigned int)PackageFullName;
}
