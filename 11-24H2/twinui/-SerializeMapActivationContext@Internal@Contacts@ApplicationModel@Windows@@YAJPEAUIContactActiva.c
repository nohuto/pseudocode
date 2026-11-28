/*
 * XREFs of ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x1801C0C00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002F990 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1801C01EC (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x1801C087C (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N@Z @ 0x1801C13F4 (-SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x1801C1490 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C1520 (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeMapActivationContext(
        __int64 (__fastcall ***this)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *),
        HSTRING *a2,
        HSTRING *a3)
{
  int v5; // ebx
  __int64 (__fastcall **v6)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v7)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *); // rbx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, HSTRING *); // rdi
  unsigned int v12; // r8d
  HSTRING v13; // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  unsigned int v17; // r8d
  HSTRING v18; // rbx
  HSTRING_HEADER *v19; // rax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, HSTRING *); // rdi
  unsigned int v22; // r8d
  HSTRING v23; // rbx
  HSTRING_HEADER *v24; // rax
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, HSTRING *); // rdi
  unsigned int v27; // r8d
  HSTRING v28; // rbx
  HSTRING_HEADER *v29; // rax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, HSTRING *); // rdi
  unsigned int v32; // r8d
  HSTRING v33; // rbx
  HSTRING_HEADER *v34; // rax
  unsigned int v35; // r8d
  double v36; // xmm6_8
  HSTRING_HEADER *v37; // rax
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, HSTRING *); // rdi
  unsigned int v40; // r8d
  HSTRING v41; // rbx
  HSTRING_HEADER *v42; // rax
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v45; // [rsp+28h] [rbp-58h] BYREF
  __int128 v46; // [rsp+30h] [rbp-50h] BYREF
  __int64 v47; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER v48; // [rsp+48h] [rbp-38h] BYREF

  *a2 = 0LL;
  v46 = 0LL;
  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v46);
  if ( v5 >= 0 )
  {
    v6 = *this;
    v47 = 0LL;
    v7 = *v6;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
    v5 = v7((Windows::ApplicationModel::Contacts::Internal *)this, &GUID_b32bf870_eee7_4ad2_aaf1_a87effcf00a4, &v47);
    if ( v5 >= 0 )
    {
      v8 = v47;
      v45 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v47 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
      v5 = v9(v8, &v45);
      if ( v5 >= 0 )
      {
        v10 = v45;
        v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v45 + 48LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v5 = v11(v10, &string);
        if ( v5 >= 0 )
        {
          v13 = string;
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, (const WCHAR **)off_180403CC8, v12);
          v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                 (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v46,
                 (HSTRING)v14[1].Reserved.Reserved1,
                 v13);
        }
        WindowsDeleteString(string);
        if ( v5 >= 0 )
        {
          v15 = v45;
          v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v45 + 64LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v5 = v16(v15, &string);
          if ( v5 >= 0 )
          {
            v18 = string;
            v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, (const WCHAR **)off_180403CD0, v17);
            v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                   (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v46,
                   (HSTRING)v19[1].Reserved.Reserved1,
                   v18);
          }
          WindowsDeleteString(string);
          if ( v5 >= 0 )
          {
            v20 = v45;
            v21 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v45 + 80LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            v5 = v21(v20, &string);
            if ( v5 >= 0 )
            {
              v23 = string;
              v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &v48,
                      (const WCHAR **)off_180403CB8,
                      v22);
              v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                     (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v46,
                     (HSTRING)v24[1].Reserved.Reserved1,
                     v23);
            }
            WindowsDeleteString(string);
            if ( v5 >= 0 )
            {
              v25 = v45;
              v26 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v45 + 96LL);
              WindowsDeleteString(0LL);
              string = 0LL;
              v5 = v26(v25, &string);
              if ( v5 >= 0 )
              {
                v28 = string;
                v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &v48,
                        (const WCHAR **)off_180403CC0,
                        v27);
                v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                       (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v46,
                       (HSTRING)v29[1].Reserved.Reserved1,
                       v28);
              }
              WindowsDeleteString(string);
              if ( v5 >= 0 )
              {
                v30 = v45;
                v31 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v45 + 112LL);
                WindowsDeleteString(0LL);
                string = 0LL;
                v5 = v31(v30, &string);
                if ( v5 >= 0 )
                {
                  v33 = string;
                  v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v48,
                          (const WCHAR **)off_180403C90,
                          v32);
                  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                         (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v46,
                         (HSTRING)v34[1].Reserved.Reserved1,
                         v33);
                }
                WindowsDeleteString(string);
                if ( v5 >= 0 )
                {
                  LODWORD(string) = 0;
                  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v45 + 128LL))(v45, &string);
                  if ( v5 >= 0 )
                  {
                    v36 = (double)(int)string;
                    v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v48,
                            (const WCHAR **)off_180403C98,
                            v35);
                    v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetNumberValue(
                           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v46,
                           (HSTRING)v37[1].Reserved.Reserved1,
                           v36);
                    if ( v5 >= 0 )
                    {
                      v38 = v45;
                      v39 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v45 + 144LL);
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v5 = v39(v38, &string);
                      if ( v5 >= 0 )
                      {
                        v41 = string;
                        v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                &v48,
                                (const WCHAR **)off_180403C88,
                                v40);
                        v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v46,
                               (HSTRING)v42[1].Reserved.Reserved1,
                               v41);
                      }
                      WindowsDeleteString(string);
                      if ( v5 >= 0 )
                        v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v46,
                               a2);
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v45);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v47);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v46);
  return (unsigned int)v5;
}
