/*
 * XREFs of ?GetValueString@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2FA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UISubscriptionsManager@Clip@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISubscriptionsManager@Clip@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800968A8 (--$ActivateInstance@V-$ComPtr@UISubscriptionsManager@Clip@Internal@System@Windows@@@WRL@Microsof.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18009DF30 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800A6698 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const wchar_t *v11; // rcx
  HSTRING *v12; // r8
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pdwValue; // [rsp+40h] [rbp-C0h] BYREF
  SystemSettings::DataModel *v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h]
  _WORD v22[264]; // [rsp+80h] [rbp-80h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v22[0] = 0;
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
    v15 = 0LL;
    string = 0LL;
    v21 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.System.Internal.Clip.SubscriptionsManager",
      0x32u,
      0x31u);
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::System::Internal::Clip::ISubscriptionsManager>>(
           v21,
           &v15);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v8 = v15;
      v9 = *(void (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 80LL);
      WindowsDeleteString(string);
      string = 0LL;
      v9(v8, &string);
      if ( WindowsIsStringEmpty(string) )
      {
        if ( !(unsigned int)BrandingLoadStringForEdition(
                              L"Basebrd",
                              12LL,
                              *(unsigned int *)(*((_QWORD *)this + 31) + 4LL),
                              v22,
                              260,
                              0) )
        {
          v5 = -2147467259;
          v7 = -2147467259;
          goto LABEL_20;
        }
        StringRawBuffer = (unsigned __int16 **)v22;
      }
      else
      {
        StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(string, 0LL);
      }
      if ( *(_DWORD *)(*((_QWORD *)this + 31) + 8LL) == 2 )
      {
        if ( *((_BYTE *)this + 240) )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v11 = L"SystemSettings_Activation_SubscriptionExpiredRejuv";
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v11 = L"SystemSettings_Activation_SubscriptionExpired";
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v11 = L"SystemSettings_Activation_SubscriptionActive";
      }
      v18 = -1LL;
      v19 = -1LL;
      v6 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
             (const WCHAR *)v11,
             (const unsigned __int16 *)&v17,
             StringRawBuffer);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v6 = SystemSettings::DataModel::WindowsCreateString(v17, (const unsigned __int16 *)a2, v12);
        v5 = v6;
        if ( v6 >= 0 )
          goto LABEL_21;
      }
    }
    v7 = v6;
LABEL_20:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_21:
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
LABEL_22:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  return v5;
}
