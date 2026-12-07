/*
 * XREFs of ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UISubscriptionsManager@Clip@Internal@System@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUISubscriptionsManager@Clip@Internal@System@1@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // ecx
  __int64 v9; // rbx
  void (__fastcall *v10)(__int64, HSTRING *); // rdi
  unsigned __int16 **StringRawBuffer; // rbx
  wchar_t *v12; // rcx
  HSTRING *v13; // r8
  __int64 v15; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+28h] [rbp-D8h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pdwValue; // [rsp+40h] [rbp-C0h] BYREF
  SystemSettings::DataModel *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h]
  _WORD v25[264]; // [rsp+80h] [rbp-80h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v25[0] = 0;
  pdwValue = 0;
  v4 = SLGetWindowsInformationDWORD(L"ConsumeAddonPolicySet", &pdwValue);
  v5 = v4;
  if ( v4 < 0 )
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    goto LABEL_22;
  }
  if ( pdwValue && **((_DWORD **)this + 31) )
  {
    v18 = 0LL;
    string = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Internal.Clip.SubscriptionsManager",
      0x32u,
      0x31u);
    v6 = v24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v7 = Windows::Foundation::ActivateInstance<Windows::System::Internal::Clip::ISubscriptionsManager>(v6, &v18);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v9 = v18;
      v10 = *(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 80LL);
      WindowsDeleteString(string);
      string = 0LL;
      v10(v9, &string);
      if ( WindowsIsStringEmpty(string) )
      {
        LODWORD(v16) = 0;
        LODWORD(v15) = 260;
        if ( !(unsigned int)BrandingLoadStringForEdition(
                              (__int64)L"Basebrd",
                              12LL,
                              *(unsigned int *)(*((_QWORD *)this + 31) + 4LL),
                              (__int64)v25,
                              v15,
                              v16) )
        {
          v5 = -2147467259;
          v8 = -2147467259;
          goto LABEL_20;
        }
        StringRawBuffer = (unsigned __int16 **)v25;
      }
      else
      {
        StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(string, 0LL);
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 31) + 8LL) == 2 )
      {
        if ( *((_BYTE *)this + 240) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          v12 = L"SystemSettings_Activation_SubscriptionExpiredRejuv";
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          v12 = L"SystemSettings_Activation_SubscriptionExpired";
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v12 = L"SystemSettings_Activation_SubscriptionActive";
      }
      v21 = -1LL;
      v22 = -1LL;
      v7 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
             (SystemSettings::DataModel *)v12,
             (char **)&v20,
             StringRawBuffer);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v7 = SystemSettings::DataModel::WindowsCreateString(v20, (unsigned __int16 *)a2, v13);
        v5 = v7;
        if ( v7 >= 0 )
        {
          goto LABEL_21;
        }
      }
    }
    v8 = v7;
LABEL_20:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_21:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
LABEL_22:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
  return v5;
}
