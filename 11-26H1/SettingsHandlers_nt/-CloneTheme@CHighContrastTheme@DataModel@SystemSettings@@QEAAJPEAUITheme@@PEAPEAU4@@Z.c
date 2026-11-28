/*
 * XREFs of ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180063DD4
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x180065830 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800145CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800171AC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180067234 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x1800678B8 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180067B84 (-_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::CloneTheme(
        RTL_SRWLOCK *this,
        struct ITheme *a2,
        struct ITheme **a3)
{
  int CustomThemePath; // edi
  RTL_SRWLOCK *v7; // r14
  OLECHAR *Ptr; // r12
  SystemSettings::DataModel::CHighContrastHelper *v9; // rcx
  __int64 (__fastcall *v10)(struct ITheme *, __int64 *); // rbx
  SystemSettings::DataModel::CHighContrastTheme *v11; // rcx
  unsigned __int64 v12; // r8
  int v13; // eax
  int v14; // ebx
  OLECHAR *v15; // rsi
  OLECHAR *v16; // rbx
  __int64 v17; // rsi
  int Ptr_high; // ebx
  unsigned int v19; // r15d
  __int64 v20; // rax
  RTL_SRWLOCK *v21; // rbx
  __int64 v22; // rsi
  __int64 v24; // [rsp+28h] [rbp-D8h]
  __int64 v25; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct ITheme **v28; // [rsp+48h] [rbp-B8h]
  OLECHAR *v29; // [rsp+50h] [rbp-B0h]
  GUID pguid; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR NewFileName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v28 = a3;
  CustomThemePath = -2147467259;
  v7 = this + 44;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v27, this + 44);
  Ptr = (OLECHAR *)this[34].Ptr;
  v29 = Ptr;
  this[34].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v27);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::CHighContrastTheme::_IsModified((SystemSettings::DataModel::CHighContrastTheme *)this)
    && !(unsigned int)SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
                        v9,
                        (const unsigned __int16 *)Ptr) )
  {
    v25 = 0LL;
    v10 = *(__int64 (__fastcall **)(struct ITheme *, __int64 *))(*(_QWORD *)a2 + 584LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    CustomThemePath = v10(a2, &v25);
    if ( CustomThemePath >= 0 )
    {
      memset_0(NewFileName, 0, 0x208uLL);
      lpExistingFileName = 0LL;
      CustomThemePath = (*(__int64 (__fastcall **)(struct ITheme *, __int64, LPCWSTR *))(*(_QWORD *)a2 + 288LL))(
                          a2,
                          0xFFFFFFFFLL,
                          &lpExistingFileName);
      if ( CustomThemePath >= 0 )
      {
        memset_0(pszPath, 0, 0x208uLL);
        CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(
                            v11,
                            (unsigned __int16 *)pszPath,
                            v12);
        if ( CustomThemePath >= 0 )
        {
          v13 = SHCreateDirectory(0LL, pszPath);
          CustomThemePath = v13;
          if ( v13 > 0 )
            CustomThemePath = (unsigned __int16)v13 | 0x80070000;
          if ( (int)(CustomThemePath + 0x80000000) < 0 || CustomThemePath == -2147024713 )
          {
            CustomThemePath = StringCchPrintfW(
                                (unsigned __int16 *)NewFileName,
                                0x104uLL,
                                (size_t *)L"%s\\%s.theme",
                                pszPath,
                                Ptr);
            if ( CustomThemePath >= 0 )
            {
              v14 = 2;
              while ( PathFileExistsW(NewFileName) )
              {
                LODWORD(v24) = v14;
                CustomThemePath = StringCchPrintfW(
                                    (unsigned __int16 *)NewFileName,
                                    0x104uLL,
                                    (size_t *)L"%s\\%s (%d).theme",
                                    pszPath,
                                    Ptr,
                                    v24);
                ++v14;
                if ( CustomThemePath < 0 )
                  goto LABEL_17;
              }
              if ( !CopyFileW(lpExistingFileName, NewFileName, 0) )
                CustomThemePath = ResultFromKnownLastError();
            }
          }
        }
LABEL_17:
        SysFreeString((BSTR)lpExistingFileName);
        if ( CustomThemePath >= 0 )
        {
          v15 = SysAllocString(NewFileName);
          if ( v15 )
          {
            CustomThemePath = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v25 + 296LL))(v25, v15);
            if ( CustomThemePath >= 0 )
            {
              pguid = 0LL;
              if ( CoCreateGuid(&pguid) >= 0 )
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v25 + 128LL))(v25, &pguid);
              CustomThemePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 408LL))(v25);
              if ( CustomThemePath >= 0 )
              {
                CustomThemePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 552LL))(v25);
                if ( CustomThemePath >= 0 )
                {
                  v16 = SysAllocString(Ptr);
                  if ( v16 )
                  {
                    CustomThemePath = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v25 + 32LL))(v25, v16);
                    SysFreeString(v16);
                  }
                  else
                  {
                    CustomThemePath = -2147024882;
                  }
                }
              }
            }
            SysFreeString(v15);
            v17 = 0LL;
            if ( CustomThemePath >= 0 )
            {
              while ( (unsigned int)v17 < 8 )
              {
                Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&pguid, this + 44);
                Ptr_high = HIDWORD(this[v17 + 35].Ptr);
                v19 = (unsigned int)this[v17 + 35].Ptr;
                Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
                if ( Ptr_high != v19 )
                  (*(void (__fastcall **)(__int64, wchar_t *, _QWORD))(*(_QWORD *)v25 + 592LL))(
                    v25,
                    (&off_1802C0240)[2 * (unsigned int)v17],
                    v19);
                Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
                v17 = (unsigned int)(v17 + 1);
              }
              v20 = v25;
              v25 = 0LL;
              *v28 = (struct ITheme *)v20;
              Ptr = v29;
              v7 = this + 44;
            }
          }
          else
          {
            CustomThemePath = -2147024882;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  CoTaskMemFree(Ptr);
  v21 = this + 35;
  v22 = 8LL;
  do
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&pguid, v7);
    LODWORD(v21->Ptr) = HIDWORD(v21->Ptr);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&pguid);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&pguid);
    ++v21;
    --v22;
  }
  while ( v22 );
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v27);
  return (unsigned int)CustomThemePath;
}
