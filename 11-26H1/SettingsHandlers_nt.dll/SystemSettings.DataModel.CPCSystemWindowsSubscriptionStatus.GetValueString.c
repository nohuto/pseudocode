/*
 * XREFs of ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UISubscriptionsManager@Clip@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISubscriptionsManager@Clip@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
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

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        HSTRING *a2)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // ecx
  __int64 v8; // rbx
  void (__fastcall *v9)(__int64, HSTRING *); // rdi
  unsigned __int16 **StringRawBuffer; // rbx
  WCHAR *v11; // rcx
  HSTRING *v12; // r8
  __int64 v14; // [rsp+20h] [rbp-E0h]
  __int64 v15; // [rsp+28h] [rbp-D8h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pdwValue; // [rsp+40h] [rbp-C0h] BYREF
  SystemSettings::DataModel *v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h]
  _WORD v24[264]; // [rsp+80h] [rbp-80h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v24[0] = 0;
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
    v17 = 0LL;
    string = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Internal.Clip.SubscriptionsManager",
      0x32u,
      0x31u);
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::Internal::Clip::ISubscriptionsManager>>(
           v23,
           &v17);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v8 = v17;
      v9 = *(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 80LL);
      WindowsDeleteString(string);
      string = 0LL;
      v9(v8, &string);
      if ( WindowsIsStringEmpty(string) )
      {
        LODWORD(v15) = 0;
        LODWORD(v14) = 260;
        if ( !(unsigned int)BrandingLoadStringForEdition(
                              (__int64)L"Basebrd",
                              12LL,
                              *(unsigned int *)(*((_QWORD *)this + 31) + 4LL),
                              (__int64)v24,
                              v14,
                              v15) )
        {
          v5 = -2147467259;
          v7 = -2147467259;
          goto LABEL_20;
        }
        StringRawBuffer = (unsigned __int16 **)v24;
      }
      else
      {
        StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(string, 0LL);
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 31) + 8LL) == 2 )
      {
        if ( *((_BYTE *)this + 240) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v11 = L"SystemSettings_Activation_SubscriptionExpiredRejuv";
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v11 = L"SystemSettings_Activation_SubscriptionExpired";
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v11 = L"SystemSettings_Activation_SubscriptionActive";
      }
      v20 = -1LL;
      v21 = -1LL;
      v6 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(v11, (char **)&v19, StringRawBuffer);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v6 = SystemSettings::DataModel::WindowsCreateString(v19, (unsigned __int16 *)a2, v12);
        v5 = v6;
        if ( v6 >= 0 )
        {
          goto LABEL_21;
        }
      }
    }
    v7 = v6;
LABEL_20:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_21:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
LABEL_22:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
  return v5;
}
