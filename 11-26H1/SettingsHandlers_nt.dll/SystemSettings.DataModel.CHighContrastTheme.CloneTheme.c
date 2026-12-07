/*
 * XREFs of ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z
 * Callees:
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
  RTL_SRWLOCK *v9; // rcx
  __int64 (__fastcall *v10)(struct ITheme *, __int64 *); // rbx
  SystemSettings::DataModel::CHighContrastTheme *v11; // rcx
  int v12; // eax
  int v13; // ebx
  OLECHAR *v14; // rsi
  OLECHAR *v15; // rbx
  __int64 v16; // rsi
  int Ptr_high; // ebx
  unsigned int v18; // r15d
  __int64 v19; // rax
  RTL_SRWLOCK *v20; // rbx
  __int64 v21; // rsi
  __int64 v23; // [rsp+28h] [rbp-D8h]
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v26; // [rsp+40h] [rbp-C0h] BYREF
  struct ITheme **v27; // [rsp+48h] [rbp-B8h]
  OLECHAR *v28; // [rsp+50h] [rbp-B0h]
  GUID pguid; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR NewFileName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v27 = a3;
  CustomThemePath = -2147467259;
  v7 = this + 44;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v26, this + 44);
  Ptr = (OLECHAR *)this[34].Ptr;
  v28 = Ptr;
  this[34].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v26);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::CHighContrastTheme::_IsModified(this)
    && !(unsigned int)SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(v9, (char *)Ptr) )
  {
    v24 = 0LL;
    v10 = *(__int64 (__fastcall **)(struct ITheme *, __int64 *))(*(_QWORD *)a2 + 584LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    CustomThemePath = v10(a2, &v24);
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
        CustomThemePath = SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v11, pszPath);
        if ( CustomThemePath >= 0 )
        {
          v12 = SHCreateDirectory(0LL, pszPath);
          CustomThemePath = v12;
          if ( v12 > 0 )
          {
            CustomThemePath = (unsigned __int16)v12 | 0x80070000;
          }
          if ( (int)(CustomThemePath + 0x80000000) < 0 || CustomThemePath == -2147024713 )
          {
            CustomThemePath = StringCchPrintfW(NewFileName, 0x104uLL, (size_t *)L"%s\\%s.theme", pszPath, Ptr);
            if ( CustomThemePath >= 0 )
            {
              v13 = 2;
              while ( PathFileExistsW(NewFileName) )
              {
                LODWORD(v23) = v13;
                CustomThemePath = StringCchPrintfW(
                                    NewFileName,
                                    0x104uLL,
                                    (size_t *)L"%s\\%s (%d).theme",
                                    pszPath,
                                    Ptr,
                                    v23);
                ++v13;
                if ( CustomThemePath < 0 )
                {
                  goto LABEL_17;
                }
              }
              if ( !CopyFileW(lpExistingFileName, NewFileName, 0) )
              {
                CustomThemePath = ResultFromKnownLastError();
              }
            }
          }
        }
LABEL_17:
        SysFreeString((BSTR)lpExistingFileName);
        if ( CustomThemePath >= 0 )
        {
          v14 = SysAllocString(NewFileName);
          if ( v14 )
          {
            CustomThemePath = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v24 + 296LL))(v24, v14);
            if ( CustomThemePath >= 0 )
            {
              pguid = 0LL;
              if ( CoCreateGuid(&pguid) >= 0 )
              {
                (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)v24 + 128LL))(v24, &pguid);
              }
              CustomThemePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 408LL))(v24);
              if ( CustomThemePath >= 0 )
              {
                CustomThemePath = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 552LL))(v24);
                if ( CustomThemePath >= 0 )
                {
                  v15 = SysAllocString(Ptr);
                  if ( v15 )
                  {
                    CustomThemePath = (*(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v24 + 32LL))(v24, v15);
                    SysFreeString(v15);
                  }
                  else
                  {
                    CustomThemePath = -2147024882;
                  }
                }
              }
            }
            SysFreeString(v14);
            v16 = 0LL;
            if ( CustomThemePath >= 0 )
            {
              while ( (unsigned int)v16 < 8 )
              {
                Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)&pguid, this + 44);
                Ptr_high = HIDWORD(this[v16 + 35].Ptr);
                v18 = (unsigned int)this[v16 + 35].Ptr;
                Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
                if ( Ptr_high != v18 )
                {
                  (*(void (__fastcall **)(__int64, wchar_t *, _QWORD))(*(_QWORD *)v24 + 592LL))(
                    v24,
                    (&off_1802C0240)[2 * (unsigned int)v16],
                    v18);
                }
                Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((RTL_SRWLOCK **)&pguid);
                v16 = (unsigned int)(v16 + 1);
              }
              v19 = v24;
              v24 = 0LL;
              *v27 = (struct ITheme *)v19;
              Ptr = v28;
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  }
  CoTaskMemFree(Ptr);
  v20 = this + 35;
  v21 = 8LL;
  do
  {
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&pguid, v7);
    LODWORD(v20->Ptr) = HIDWORD(v20->Ptr);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&pguid);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&pguid);
    ++v20;
    --v21;
  }
  while ( v21 );
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v26);
  return (unsigned int)CustomThemePath;
}
