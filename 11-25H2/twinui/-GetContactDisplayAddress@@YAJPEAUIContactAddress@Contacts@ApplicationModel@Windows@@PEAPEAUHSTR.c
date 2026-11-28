/*
 * XREFs of ?GetContactDisplayAddress@@YAJPEAUIContactAddress@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1801B4DE0
 * Callers:
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x1801B77B0 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetContactDisplayAddress(
        struct Windows::ApplicationModel::Contacts::IContactAddress *a1,
        HSTRING *a2)
{
  __int64 (__fastcall *v4)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *); // rbx
  int v5; // ebx
  __int64 (__fastcall *v6)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *); // rbx
  __int64 (__fastcall *v7)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *); // rbx
  __int64 (__fastcall *v8)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *); // rbx
  __int64 (__fastcall *v9)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *); // rbx
  HSTRING v10; // rax
  HSTRING string; // [rsp+30h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_QWORD *)a1 + 48LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = v4(a1, &string);
  if ( v5 >= 0 )
  {
    if ( WindowsIsStringEmpty(string) )
    {
      v6 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_QWORD *)a1 + 64LL);
      WindowsDeleteString(string);
      string = 0LL;
      v5 = v6(a1, &string);
      if ( v5 >= 0 )
      {
        if ( WindowsIsStringEmpty(string) )
        {
          v7 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_QWORD *)a1 + 112LL);
          WindowsDeleteString(string);
          string = 0LL;
          v5 = v7(a1, &string);
          if ( v5 >= 0 )
          {
            if ( WindowsIsStringEmpty(string) )
            {
              v8 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_QWORD *)a1 + 80LL);
              WindowsDeleteString(string);
              string = 0LL;
              v5 = v8(a1, &string);
              if ( v5 >= 0 )
              {
                if ( WindowsIsStringEmpty(string) )
                {
                  v9 = *(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::IContactAddress *, HSTRING *))(*(_QWORD *)a1 + 96LL);
                  WindowsDeleteString(string);
                  string = 0LL;
                  v5 = v9(a1, &string);
                }
              }
            }
          }
        }
      }
    }
  }
  v10 = string;
  string = 0LL;
  *a2 = v10;
  WindowsDeleteString(0LL);
  return (unsigned int)v5;
}
