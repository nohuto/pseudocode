/*
 * XREFs of ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801A2DEC
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801A22F4 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x180018490 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180019488 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F9A0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18004B780 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18010CA94 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSettingsManager::_InitializeFamilySafety(CSettingsManager *this)
{
  __int64 v2; // rbx
  int ActivationFactory; // ebx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID, IUnknown **); // rdi
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  IUnknown *v8; // rsi
  __int64 *v9; // rax
  IAgileReference **v10; // rdi
  __int64 *Reserved1; // [rsp+20h] [rbp-29h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-21h] BYREF
  __int64 v14; // [rsp+30h] [rbp-19h] BYREF
  __int64 v15; // [rsp+38h] [rbp-11h] BYREF
  HSTRING_HEADER StringSid; // [rsp+40h] [rbp-9h] BYREF
  __int64 v17; // [rsp+58h] [rbp+Fh]
  HSTRING_HEADER v18; // [rsp+60h] [rbp+17h] BYREF

  v14 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &StringSid,
    L"Windows.FamilySafety.Internal.UserSettings",
    0x2Bu,
    0x2Au);
  v2 = v17;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_8b1a038b_cedc_45e1_bd56_4a0e71105406, &v14);
  if ( ActivationFactory >= 0 )
  {
    memset(&StringSid, 0, sizeof(StringSid));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
    *(_QWORD *)&StringSid.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&StringSid.Reserved.Reserved2[16] = -1LL;
    ActivationFactory = GetCurrentUserSidString((LPWSTR *)&StringSid);
    if ( ActivationFactory >= 0 )
    {
      pUnk = 0LL;
      v4 = v14;
      v5 = *(__int64 (__fastcall **)(__int64, PVOID, IUnknown **))(*(_QWORD *)v14 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
      Reserved1 = (__int64 *)StringSid.Reserved.Reserved1;
      v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const WCHAR **)&Reserved1, v6);
      ActivationFactory = v5(v4, v7[1].Reserved.Reserved1, &pUnk);
      if ( ActivationFactory >= 0 )
      {
        v8 = pUnk;
        Reserved1 = (__int64 *)((char *)this + 80);
        v9 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&Reserved1);
        v10 = (IAgileReference **)v9;
        if ( v8 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
          RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_f49db551_2e53_4a90_8896_0122e803ac77, v8, v10);
        }
        else
        {
          v15 = 0LL;
          Reserved1 = (__int64 *)*v9;
          *v9 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Reserved1);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pUnk);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&StringSid);
  }
  if ( ActivationFactory == -2147221164 )
  {
    AgileGitPtr::Revoke((CSettingsManager *)((char *)this + 80));
    ActivationFactory = 0;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return (unsigned int)ActivationFactory;
}
