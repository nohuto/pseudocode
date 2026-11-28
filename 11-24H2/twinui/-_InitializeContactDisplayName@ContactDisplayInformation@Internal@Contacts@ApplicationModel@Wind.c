/*
 * XREFs of ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1801B0CB0
 * Callers:
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x1801B0FB0 (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_1322b4bfb983f315d52d35d98b81b5ca___ @ 0x1801AB718 (IterateOverVector_Windows--ApplicationModel--Contacts--ContactJobInfo__lambda_1322b4bfb983f315d5.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayName(
        HSTRING *this,
        __int64 (__fastcall ***a2)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *))
{
  __int64 (__fastcall **v2)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v5)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rbx
  int v6; // esi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING *); // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  __int64 (__fastcall **v15)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v16)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rbx
  HSTRING v17; // rdi
  HSTRING v18; // rbx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rsi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, HSTRING *); // rdi
  int v23; // eax
  __int64 (__fastcall **v24)(struct Windows::ApplicationModel::Contacts::IContact2 *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v25)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 **); // rbx
  HSTRING v26; // rcx
  HSTRING v27; // rcx
  HSTRING v29; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v30; // [rsp+28h] [rbp-28h] BYREF
  HSTRING v31; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  HSTRING *v33; // [rsp+40h] [rbp-10h] BYREF
  __int64 v34; // [rsp+98h] [rbp+48h] BYREF
  __int64 v35; // [rsp+A0h] [rbp+50h] BYREF
  HSTRING v36; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *a2;
  v34 = 0LL;
  v5 = *v2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  v6 = v5((struct Windows::ApplicationModel::Contacts::IContact2 *)a2, &GUID_f404e97b_9034_453c_8ebf_140a38c86f1d, &v34);
  if ( v6 >= 0 )
  {
    v7 = v34;
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 48LL);
    WindowsDeleteString(0LL);
    v29 = 0LL;
    v6 = v8(v7, &v29);
    if ( v6 < 0 )
    {
LABEL_33:
      WindowsDeleteString(v29);
      goto LABEL_34;
    }
    v9 = v34;
    v10 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 64LL);
    WindowsDeleteString(0LL);
    v36 = 0LL;
    v6 = v10(v9, &v36);
    if ( v6 < 0 )
    {
LABEL_32:
      WindowsDeleteString(v36);
      goto LABEL_33;
    }
    v11 = v34;
    v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 96LL);
    WindowsDeleteString(0LL);
    v31 = 0LL;
    v6 = v12(v11, &v31);
    if ( v6 < 0 )
    {
LABEL_31:
      WindowsDeleteString(v31);
      goto LABEL_32;
    }
    v13 = v34;
    v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v34 + 112LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = v14(v13, &string);
    if ( v6 < 0 )
    {
LABEL_30:
      WindowsDeleteString(string);
      goto LABEL_31;
    }
    v15 = *a2;
    v35 = 0LL;
    v16 = *v15;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
    v6 = v16(
           (struct Windows::ApplicationModel::Contacts::IContact2 *)a2,
           &GUID_811233d1_3151_4e14_83da_ad47404c0b41,
           &v35);
    if ( v6 < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v35);
      goto LABEL_30;
    }
    v17 = v29;
    v18 = v36;
    if ( v29 && v36 )
    {
      v19 = v35;
      v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 72LL);
LABEL_27:
      WindowsDeleteString(this[6]);
      this[6] = 0LL;
      v23 = v20(v19, this + 6);
      goto LABEL_28;
    }
    if ( string )
    {
      if ( v31 )
      {
        if ( !v29 )
        {
          if ( !v36 )
          {
            v21 = v35;
            v22 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 80LL);
            WindowsDeleteString(this[6]);
            this[6] = 0LL;
            v23 = v22(v21, this + 6);
LABEL_28:
            v6 = v23;
            goto LABEL_29;
          }
          goto LABEL_23;
        }
LABEL_25:
        v27 = this[6];
        v29 = 0LL;
        WindowsDeleteString(v27);
        this[6] = v17;
        goto LABEL_29;
      }
    }
    else if ( v31 )
    {
      if ( v29 )
        goto LABEL_25;
      goto LABEL_26;
    }
    if ( !string )
    {
      if ( v29 )
        goto LABEL_25;
      if ( !v36 )
      {
        v24 = *a2;
        v30 = 0LL;
        v25 = (__int64 (__fastcall *)(struct Windows::ApplicationModel::Contacts::IContact2 *, __int64 **))v24[16];
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        v6 = v25((struct Windows::ApplicationModel::Contacts::IContact2 *)a2, &v30);
        if ( v6 >= 0 )
        {
          v33 = this;
          v6 = IterateOverVector_Windows::ApplicationModel::Contacts::ContactJobInfo__lambda_1322b4bfb983f315d52d35d98b81b5ca___(
                 v30,
                 (__int64)&v33);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
        goto LABEL_29;
      }
LABEL_23:
      v26 = this[6];
      v36 = 0LL;
      WindowsDeleteString(v26);
      this[6] = v18;
      goto LABEL_29;
    }
    if ( v36 )
      goto LABEL_23;
LABEL_26:
    v19 = v35;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 80LL);
    goto LABEL_27;
  }
LABEL_34:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
  return (unsigned int)v6;
}
