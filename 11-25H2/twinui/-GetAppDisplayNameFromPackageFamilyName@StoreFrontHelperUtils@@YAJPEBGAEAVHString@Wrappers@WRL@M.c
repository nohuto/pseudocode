/*
 * XREFs of ?GetAppDisplayNameFromPackageFamilyName@StoreFrontHelperUtils@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180349CD4
 * Callers:
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x180349394 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F100 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ @ 0x18004641C (-TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180100860 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180297FA0 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StoreFrontHelperUtils::GetAppDisplayNameFromPackageFamilyName(
        const WCHAR *this,
        HSTRING *a2,
        struct Microsoft::WRL::Wrappers::HString *a3)
{
  __int64 *v5; // rax
  int v6; // eax
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, PVOID, __int64 *); // rdi
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  __int64 v14; // rbx
  __int64 v15; // rbx
  int ActivationFactory; // eax
  __int64 (__fastcall *v17)(__int64, __int64, __int64 *); // rdi
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  unsigned int v21; // [rsp+30h] [rbp-19h] BYREF
  __int64 v22; // [rsp+38h] [rbp-11h] BYREF
  __int64 v23; // [rsp+40h] [rbp-9h] BYREF
  __int64 v24; // [rsp+48h] [rbp-1h] BYREF
  __int64 v25; // [rsp+50h] [rbp+7h] BYREF
  __int64 v26; // [rsp+58h] [rbp+Fh] BYREF
  HSTRING_HEADER string; // [rsp+60h] [rbp+17h] BYREF
  __int64 v28; // [rsp+78h] [rbp+2Fh]

  v26 = 0LL;
  v25 = 0LL;
  v5 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)&string,
                    L"Windows.Internal.StateRepository.Application");
  v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
         *v5,
         &v26);
  v7 = 0LL;
  v8 = v6;
  v22 = 0LL;
  if ( v6 >= 0 )
  {
    v9 = v26;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, __int64 *))(*(_QWORD *)v26 + 288LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, this);
    v11 = v10(v9, 0LL, string.Reserved.Reserved1, &v22);
    v7 = v22;
    v8 = v11;
  }
  v21 = 0;
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 56LL))(v7, &v21);
    if ( v8 >= 0 )
    {
      if ( v21 )
      {
        if ( v21 <= 1 )
        {
          v12 = v22;
          v13 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v22 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
          v8 = v13(v12, 0LL, &v25);
        }
        else
        {
          v8 = -2143326192;
        }
      }
      else
      {
        v8 = -2143326191;
      }
    }
  }
  v14 = 0LL;
  v24 = 0LL;
  if ( v8 >= 0 )
  {
    v28 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &string,
      L"Windows.Internal.StateRepository.ApplicationResourceResolver",
      0x3Du,
      0x3Cu);
    v15 = v28;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    ActivationFactory = RoGetActivationFactory(v15, &GUID_84463b2a_c88e_4597_b41f_17d3bf6486e9, &v24);
    v14 = v24;
    v8 = ActivationFactory;
  }
  v23 = 0LL;
  if ( v8 < 0 )
    goto LABEL_15;
  v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  v8 = v17(v14, v25, &v23);
  if ( v8 < 0
    || (v18 = v23,
        v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 48LL),
        WindowsDeleteString(*a2),
        *a2 = 0LL,
        v8 = v19(v18, a2),
        v8 < 0) )
  {
LABEL_15:
    StoreFrontHelperTelemetry::TraceLoggingInfo("GetAppDisplayNameFromPackageFamilyName failed with 0x%x", v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
  return (unsigned int)v8;
}
