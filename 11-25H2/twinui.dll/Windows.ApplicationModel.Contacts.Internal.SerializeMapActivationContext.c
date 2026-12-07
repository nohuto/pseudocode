/*
 * XREFs of ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N@Z
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  HSTRING v12; // rbx
  HSTRING_HEADER *v13; // rax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING *); // rdi
  HSTRING v16; // rbx
  HSTRING_HEADER *v17; // rax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  HSTRING v20; // rbx
  HSTRING_HEADER *v21; // rax
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, HSTRING *); // rdi
  HSTRING v24; // rbx
  HSTRING_HEADER *v25; // rax
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, HSTRING *); // rdi
  HSTRING v28; // rbx
  HSTRING_HEADER *v29; // rax
  double v30; // xmm6_8
  HSTRING_HEADER *v31; // rax
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, HSTRING *); // rdi
  HSTRING v34; // rbx
  HSTRING_HEADER *v35; // rax
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  __int64 v38; // [rsp+28h] [rbp-58h] BYREF
  __int128 v39; // [rsp+30h] [rbp-50h] BYREF
  __int64 v40; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER v41; // [rsp+48h] [rbp-38h] BYREF

  *a2 = 0LL;
  v39 = 0LL;
  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v39);
  if ( v5 >= 0 )
  {
    v6 = *this;
    v40 = 0LL;
    v7 = *v6;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
    v5 = v7((Windows::ApplicationModel::Contacts::Internal *)this, &GUID_b32bf870_eee7_4ad2_aaf1_a87effcf00a4, &v40);
    if ( v5 >= 0 )
    {
      v8 = v40;
      v38 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v40 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
      v5 = v9(v8, &v38);
      if ( v5 >= 0 )
      {
        v10 = v38;
        v11 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 48LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v5 = v11(v10, &string);
        if ( v5 >= 0 )
        {
          v12 = string;
          v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, (const WCHAR **)off_180403CF8);
          v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                 (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v39,
                 (HSTRING)v13[1].Reserved.Reserved1,
                 v12);
        }
        WindowsDeleteString(string);
        if ( v5 >= 0 )
        {
          v14 = v38;
          v15 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 64LL);
          WindowsDeleteString(0LL);
          string = 0LL;
          v5 = v15(v14, &string);
          if ( v5 >= 0 )
          {
            v16 = string;
            v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, (const WCHAR **)off_180403D00);
            v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                   (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v39,
                   (HSTRING)v17[1].Reserved.Reserved1,
                   v16);
          }
          WindowsDeleteString(string);
          if ( v5 >= 0 )
          {
            v18 = v38;
            v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 80LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            v5 = v19(v18, &string);
            if ( v5 >= 0 )
            {
              v20 = string;
              v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, (const WCHAR **)off_180403CE8);
              v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                     (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v39,
                     (HSTRING)v21[1].Reserved.Reserved1,
                     v20);
            }
            WindowsDeleteString(string);
            if ( v5 >= 0 )
            {
              v22 = v38;
              v23 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 96LL);
              WindowsDeleteString(0LL);
              string = 0LL;
              v5 = v23(v22, &string);
              if ( v5 >= 0 )
              {
                v24 = string;
                v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v41, (const WCHAR **)off_180403CF0);
                v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                       (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v39,
                       (HSTRING)v25[1].Reserved.Reserved1,
                       v24);
              }
              WindowsDeleteString(string);
              if ( v5 >= 0 )
              {
                v26 = v38;
                v27 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 112LL);
                WindowsDeleteString(0LL);
                string = 0LL;
                v5 = v27(v26, &string);
                if ( v5 >= 0 )
                {
                  v28 = string;
                  v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v41,
                          (const WCHAR **)off_180403CC0);
                  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                         (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v39,
                         (HSTRING)v29[1].Reserved.Reserved1,
                         v28);
                }
                WindowsDeleteString(string);
                if ( v5 >= 0 )
                {
                  LODWORD(string) = 0;
                  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 128LL))(v38, &string);
                  if ( v5 >= 0 )
                  {
                    v30 = (double)(int)string;
                    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v41,
                            (const WCHAR **)off_180403CC8);
                    v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetNumberValue(
                           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v39,
                           (HSTRING)v31[1].Reserved.Reserved1,
                           v30);
                    if ( v5 >= 0 )
                    {
                      v32 = v38;
                      v33 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v38 + 144LL);
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v5 = v33(v32, &string);
                      if ( v5 >= 0 )
                      {
                        v34 = string;
                        v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                &v41,
                                (const WCHAR **)off_180403CB8);
                        v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v39,
                               (HSTRING)v35[1].Reserved.Reserved1,
                               v34);
                      }
                      WindowsDeleteString(string);
                      if ( v5 >= 0 )
                      {
                        v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v39,
                               a2);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v38);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v40);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v39);
  return (unsigned int)v5;
}
