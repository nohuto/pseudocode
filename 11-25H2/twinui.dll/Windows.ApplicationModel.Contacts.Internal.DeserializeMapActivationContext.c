/*
 * XREFs of ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContactAddress@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@Contacts@ApplicationModel@1@@Z
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
        HSTRING this,
        __int64 *a2,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a3)
{
  int v4; // ebx
  __int64 v5; // rbx
  HSTRING_HEADER *v6; // rax
  HSTRING_HEADER *v7; // rax
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  HSTRING_HEADER *v10; // rax
  HSTRING_HEADER *v11; // rax
  HSTRING_HEADER *v12; // rax
  __int64 v13; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+28h] [rbp-48h] BYREF
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v17 = 0LL;
  v4 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
         (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v17,
         this);
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v19 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.ContactAddress",
      0x31u,
      0x30u);
    v5 = v19;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v4 = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Contacts::IContactAddress>(v5, &v16);
    if ( v4 >= 0 )
    {
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403CF8);
      v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v17 + 80LL))(
             v17,
             v6[1].Reserved.Reserved1,
             &string);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 56LL))(v16, string);
      }
      WindowsDeleteString(string);
      if ( v4 >= 0 )
      {
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180403D00);
        v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v17 + 80LL))(
               v17,
               v7[1].Reserved.Reserved1,
               &string);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 72LL))(v16, string);
        }
        WindowsDeleteString(string);
        if ( v4 >= 0 )
        {
          WindowsDeleteString(0LL);
          *(double *)&string = 0.0;
          v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                 &hstringHeader,
                 (const WCHAR **)off_180403CE8);
          v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v17 + 80LL))(
                 v17,
                 v8[1].Reserved.Reserved1,
                 &string);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 88LL))(v16, string);
          }
          WindowsDeleteString(string);
          if ( v4 >= 0 )
          {
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                   &hstringHeader,
                   (const WCHAR **)off_180403CF0);
            v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v17 + 80LL))(
                   v17,
                   v9[1].Reserved.Reserved1,
                   &string);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 104LL))(v16, string);
            }
            WindowsDeleteString(string);
            if ( v4 >= 0 )
            {
              WindowsDeleteString(0LL);
              *(double *)&string = 0.0;
              v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &hstringHeader,
                      (const WCHAR **)off_180403CC0);
              v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v17 + 80LL))(
                     v17,
                     v10[1].Reserved.Reserved1,
                     &string);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 120LL))(v16, string);
              }
              WindowsDeleteString(string);
              if ( v4 >= 0 )
              {
                *(double *)&string = 0.0;
                v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &hstringHeader,
                        (const WCHAR **)off_180403CC8);
                v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v17 + 88LL))(
                       v17,
                       v11[1].Reserved.Reserved1,
                       &string);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 136LL))(
                         v16,
                         (unsigned int)(int)*(double *)&string);
                  if ( v4 >= 0 )
                  {
                    WindowsDeleteString(0LL);
                    *(double *)&string = 0.0;
                    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &hstringHeader,
                            (const WCHAR **)off_180403CB8);
                    v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v17 + 80LL))(
                           v17,
                           v12[1].Reserved.Reserved1,
                           &string);
                    if ( v4 >= 0 )
                    {
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v16 + 152LL))(v16, string);
                    }
                    WindowsDeleteString(string);
                    if ( v4 >= 0 )
                    {
                      v13 = v16;
                      v16 = 0LL;
                      *a2 = v13;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v17);
  return (unsigned int)v4;
}
