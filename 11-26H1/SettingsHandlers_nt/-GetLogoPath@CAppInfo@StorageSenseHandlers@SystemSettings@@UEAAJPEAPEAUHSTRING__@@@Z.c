/*
 * XREFs of ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18024A190
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180218E08 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180218E60 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180218EA4 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180247E84 (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802485C4 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x18024AFBC (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *newString)
{
  HSTRING *v4; // r14
  int PackageFullName; // ebx
  __int64 *v6; // rax
  const unsigned __int16 *v7; // rdx
  __int64 *v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, HSTRING, __int64 *); // rdi
  unsigned int v11; // eax
  unsigned int i; // esi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, __int64, __int64 *); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  unsigned int v22; // [rsp+30h] [rbp-49h] BYREF
  HSTRING v23; // [rsp+38h] [rbp-41h] BYREF
  HSTRING v24; // [rsp+40h] [rbp-39h] BYREF
  __int64 v25; // [rsp+48h] [rbp-31h] BYREF
  __int64 v26; // [rsp+50h] [rbp-29h] BYREF
  __int64 v27; // [rsp+58h] [rbp-21h] BYREF
  __int64 v28; // [rsp+60h] [rbp-19h] BYREF
  __int64 v29; // [rsp+68h] [rbp-11h] BYREF
  __int64 v30; // [rsp+70h] [rbp-9h] BYREF
  __int64 v31; // [rsp+78h] [rbp-1h] BYREF
  HSTRING string; // [rsp+80h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp+Fh] BYREF

  v4 = (HSTRING *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    PackageFullName = 0;
LABEL_24:
    WindowsDuplicateString(*v4, newString);
    return (unsigned int)PackageFullName;
  }
  v31 = 0LL;
  v30 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  v6 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    &string,
                    (const unsigned __int16 (*)[41])newString);
  PackageFullName = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
                      *v6,
                      &v31);
  if ( PackageFullName >= 0 )
  {
    v8 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[45])v7);
    PackageFullName = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                        *v8,
                        &v30);
    if ( PackageFullName >= 0 )
    {
      if ( WindowsCreateStringReference(
             L"Windows.Internal.StateRepository.ApplicationResourceResolver",
             0x3Cu,
             &hstringHeader,
             &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0LL);
      PackageFullName = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
                          (__int64)string,
                          &v29);
      if ( PackageFullName >= 0 )
      {
        WindowsDeleteString(v23);
        v23 = 0LL;
        PackageFullName = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(this, &v23);
        if ( PackageFullName >= 0 )
        {
          v9 = v31;
          v10 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v31 + 368LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          PackageFullName = v10(v9, 0LL, v23, &v28);
          if ( PackageFullName >= 0 )
          {
            PackageFullName = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v30 + 304LL))(
                                v30,
                                0LL,
                                v28,
                                &v26);
            if ( PackageFullName >= 0 )
            {
              v22 = 0;
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v26 + 56LL))(v26, &v22) >= 0
                && (v11 = v22) != 0 )
              {
                for ( i = 0; i < v11; ++i )
                {
                  v24 = 0LL;
                  v13 = v26;
                  v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v26 + 48LL);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
                  PackageFullName = v14(v13, i, &v25);
                  if ( PackageFullName >= 0 )
                  {
                    v15 = v25;
                    v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v25 + 232LL);
                    WindowsDeleteString(v24);
                    v24 = 0LL;
                    PackageFullName = v16(v15, &v24);
                    if ( PackageFullName >= 0 )
                    {
                      WindowsDeleteString(v24);
                      goto LABEL_20;
                    }
                  }
                  WindowsDeleteString(v24);
                  v11 = v22;
                }
                if ( PackageFullName < 0 )
                  goto LABEL_23;
LABEL_20:
                v17 = v29;
                v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v29 + 48LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
                PackageFullName = v18(v17, v25, &v27);
                if ( PackageFullName >= 0 )
                {
                  v19 = v27;
                  v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v27 + 96LL);
                  WindowsDeleteString(*v4);
                  *v4 = 0LL;
                  PackageFullName = v20(v19, v4);
                }
              }
              else
              {
                PackageFullName = -2147418113;
              }
            }
          }
        }
      }
    }
  }
LABEL_23:
  WindowsDeleteString(v23);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  if ( PackageFullName >= 0 )
    goto LABEL_24;
  return (unsigned int)PackageFullName;
}
