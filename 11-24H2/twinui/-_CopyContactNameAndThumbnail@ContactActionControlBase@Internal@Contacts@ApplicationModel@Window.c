/*
 * XREFs of ?_CopyContactNameAndThumbnail@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x1801BE384
 * Callers:
 *     ?_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContactConnectedServiceAccount@345@W4ContactServiceActions@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAUIContactPreferenceManager@2345@PEAPEAUIContactActionControlItem@2345@@Z @ 0x1801BEAD0 (-_CreateItemFromConnectedServiceAccount@PostContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801BFA10 (-_InitializeContactForAction@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 *     ?_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801BFAB0 (-_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Window.c)
 *     ?_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x1801BFBF0 (-_InitializeContactForAction@MapContactActionControl@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactNameAndThumbnail(
        __int64 (__fastcall ***a1)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *),
        __int64 (__fastcall ***a2)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))
{
  __int64 (__fastcall **v2)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v5)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rbx
  int v6; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  __int64 (__fastcall **v9)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v10)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v11)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v12)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rbx
  __int64 (__fastcall **v13)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v14)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rbx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, HSTRING *); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, HSTRING *); // rdi
  __int64 v23; // rbx
  __int64 (__fastcall *v24)(__int64, HSTRING *); // rdi
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, HSTRING *); // rdi
  __int64 v27; // rbx
  __int64 (__fastcall *v28)(__int64, HSTRING *); // rdi
  HSTRING string; // [rsp+20h] [rbp-10h] BYREF
  HSTRING v31; // [rsp+28h] [rbp-8h] BYREF
  __int64 v32; // [rsp+60h] [rbp+30h] BYREF
  __int64 v33; // [rsp+70h] [rbp+40h] BYREF
  __int64 v34; // [rsp+78h] [rbp+48h] BYREF

  v2 = *a1;
  v34 = 0LL;
  v5 = *v2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  v6 = v5((struct Windows::ApplicationModel::Contacts::IContact2 *)a1, &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64, &v34);
  if ( v6 >= 0 )
  {
    v7 = v34;
    v33 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v34 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    v6 = v8(v7, &v33);
    if ( v6 >= 0 )
    {
      v9 = *a2;
      v32 = 0LL;
      v10 = *v9;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      v6 = v10(
             (struct Windows::ApplicationModel::Contacts::IContact2 *)a2,
             &GUID_ec0072f3_2118_4049_9ebc_17f0ab692b64,
             &v32);
      if ( v6 >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 72LL))(v32, v33);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    if ( v6 >= 0 )
    {
      v11 = *a1;
      v33 = 0LL;
      v12 = *v11;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
      v6 = v12(
             (struct Windows::ApplicationModel::Contacts::IContact2 *)a1,
             &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
             &v33);
      if ( v6 >= 0 )
      {
        v13 = *a2;
        v32 = 0LL;
        v14 = *v13;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
        v6 = v14(
               (struct Windows::ApplicationModel::Contacts::IContact2 *)a2,
               &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d,
               &v32);
        if ( v6 >= 0 )
        {
          v15 = v33;
          v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 48LL);
          WindowsDeleteString(0LL);
          v31 = 0LL;
          v6 = v16(v15, &v31);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v32 + 56LL))(v32, v31);
            if ( v6 >= 0 )
            {
              v17 = v33;
              v18 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 64LL);
              WindowsDeleteString(0LL);
              string = 0LL;
              v6 = v18(v17, &string);
              if ( v6 >= 0 )
                v6 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v32 + 72LL))(v32, string);
              WindowsDeleteString(string);
              if ( v6 >= 0 )
              {
                v19 = v33;
                v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 80LL);
                WindowsDeleteString(0LL);
                string = 0LL;
                v6 = v20(v19, &string);
                if ( v6 >= 0 )
                  v6 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v32 + 88LL))(v32, string);
                WindowsDeleteString(string);
                if ( v6 >= 0 )
                {
                  v21 = v33;
                  v22 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 96LL);
                  WindowsDeleteString(0LL);
                  string = 0LL;
                  v6 = v22(v21, &string);
                  if ( v6 >= 0 )
                    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v32 + 104LL))(v32, string);
                  WindowsDeleteString(string);
                  if ( v6 >= 0 )
                  {
                    v23 = v33;
                    v24 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 112LL);
                    WindowsDeleteString(0LL);
                    string = 0LL;
                    v6 = v24(v23, &string);
                    if ( v6 >= 0 )
                      v6 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v32 + 120LL))(v32, string);
                    WindowsDeleteString(string);
                    if ( v6 >= 0 )
                    {
                      v25 = v33;
                      v26 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 128LL);
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v6 = v26(v25, &string);
                      if ( v6 >= 0 )
                        v6 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v32 + 136LL))(v32, string);
                      WindowsDeleteString(string);
                      if ( v6 >= 0 )
                      {
                        v27 = v33;
                        v28 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v33 + 144LL);
                        WindowsDeleteString(0LL);
                        string = 0LL;
                        v6 = v28(v27, &string);
                        if ( v6 >= 0 )
                          v6 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v32 + 152LL))(v32, string);
                        WindowsDeleteString(string);
                      }
                    }
                  }
                }
              }
            }
          }
          WindowsDeleteString(v31);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v33);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  return (unsigned int)v6;
}
