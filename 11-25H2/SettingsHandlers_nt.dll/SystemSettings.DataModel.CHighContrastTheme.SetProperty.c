/*
 * XREFs of ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ
 *     ?_SetHCColor@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEBGK@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?PerformOperation@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAVCHighContrastTheme@23@W4EThemeOperation@23@@Z
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::SetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable *a3)
{
  int SureThemeLoaded; // ebx
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  const unsigned __int16 *v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ebx
  const unsigned __int16 *v17; // rax
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  RTL_SRWLOCK *v20; // [rsp+38h] [rbp-8h] BYREF
  HSTRING stringa; // [rsp+78h] [rbp+38h] BYREF

  SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded((RTL_SRWLOCK *)this);
  if ( SureThemeLoaded >= 0 )
  {
    if ( CompareStringOrdinal(*((LPCWCH *)this + 32), -1, L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", -1, 1) == 2 )
    {
      return (unsigned int)SystemSettings::DataModel::CHighContrastHelper::PerformOperation(
                             (RTL_SRWLOCK *)&off_18041A7E0,
                             (__int64)this,
                             3);
    }
    else
    {
      v19 = 0LL;
      QueryInterface = a3->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      SureThemeLoaded = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
                          a3,
                          &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                          &v19);
      if ( SureThemeLoaded >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
        {
          stringa = 0LL;
          v9 = v19;
          v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 152LL);
          WindowsDeleteString(0LL);
          stringa = 0LL;
          SureThemeLoaded = v10(v9, &stringa);
          if ( SureThemeLoaded >= 0 )
          {
            v11 = WindowsGetStringRawBuffer(stringa, 0LL);
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(v12, v11);
            if ( SureThemeLoaded >= 0 )
            {
              wil::AcquireSRWLockExclusive(&v20, (RTL_SRWLOCK *)this + 44);
              CoTaskMemFree(*((LPVOID *)this + 34));
              v13 = WindowsGetStringRawBuffer(stringa, 0LL);
              SureThemeLoaded = _AllocString<CTCoAllocPolicy>(v15, v14, v13, (char **)this + 34);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
              Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v20);
            }
          }
          WindowsDeleteString(stringa);
        }
        else
        {
          LODWORD(stringa) = 0;
          SureThemeLoaded = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 96LL))(v19, &stringa);
          if ( SureThemeLoaded >= 0 )
          {
            v16 = (int)stringa;
            v17 = WindowsGetStringRawBuffer(string, 0LL);
            SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_SetHCColor((RTL_SRWLOCK *)this, v17, v16);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
  }
  return (unsigned int)SureThemeLoaded;
}
