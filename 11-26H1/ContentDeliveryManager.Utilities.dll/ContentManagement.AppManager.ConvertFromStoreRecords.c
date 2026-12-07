/*
 * XREFs of ?ConvertFromStoreRecords@AppManager@ContentManagement@@AEAAJPEAU?$IVectorView@PEAVInstallAppInfo@Internal@InstallControl@Preview@Store@ApplicationModel@Windows@@@Collections@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInstallInfoRecord@ContentManagement@@@456@@Z
 * Callers:
 *     ?StartBatchInstalls@AppManager@ContentManagement@@UEAAJPEAU?$IVector@PEAVAppInstallInfoRecord@ContentManagement@@@Collections@Foundation@Windows@@PEAPEAU?$IVectorView@PEAVAppInstallInfoRecord@ContentManagement@@@456@@Z
 * Callees:
 *     ??$CreateExternalObjectVector@VAppInstallInfoRecord@ContentManagement@@V?$AgileVector@PEAVAppInstallInfoRecord@ContentManagement@@U?$DefaultEqualityPredicate@PEAVAppInstallInfoRecord@ContentManagement@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAVAppInstallInfoRecord@ContentManagement@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$AgileVector@PEAVAppInstallInfoRecord@ContentManagement@@U?$DefaultEqualityPredicate@PEAVAppInstallInfoRecord@ContentManagement@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAVAppInstallInfoRecord@ContentManagement@@@4567@$0A@@1234@@Z
 *     ??$MakeAndInitialize@VAppInstallInfoRecordImpl@ContentManagement@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAppInstallInfoRecordImpl@ContentManagement@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAppInstallInfoRecordImpl@ContentManagement@@@WRL@Microsoft@@IEAAKXZ
 *     ?put_ProductId@AppInstallInfoRecordImpl@ContentManagement@@UEAAJPEAUHSTRING__@@@Z
 *     ?put_SkuId@AppInstallInfoRecordImpl@ContentManagement@@UEAAJPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ContentManagement::AppManager::ConvertFromStoreRecords(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int i; // esi
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING *); // rdi
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING *); // rdi
  int v17; // eax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdx
  HSTRING string; // [rsp+20h] [rbp-20h] BYREF
  __int64 v23; // [rsp+28h] [rbp-18h] BYREF
  volatile int *v24; // [rsp+30h] [rbp-10h] BYREF
  __int64 v25; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v27; // [rsp+80h] [rbp+40h] BYREF
  int v28; // [rsp+90h] [rbp+50h] BYREF
  HSTRING v29; // [rsp+98h] [rbp+58h] BYREF

  v27 = a1;
  *a3 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
  v6 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<ContentManagement::AppInstallInfoRecord,Windows::Foundation::Collections::Internal::AgileVector<ContentManagement::AppInstallInfoRecord *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<ContentManagement::AppInstallInfoRecord *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<ContentManagement::AppInstallInfoRecord *>,0>>(
         v5,
         &v25);
  v7 = v6;
  if ( v6 >= 0 )
  {
    LODWORD(v27) = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v27);
    v7 = v6;
    if ( v6 >= 0 )
    {
      for ( i = 0; i < (unsigned int)v27; ++i )
      {
        v23 = 0LL;
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
        v11 = v10(a2, i, &v23);
        v7 = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            440LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v11);
          goto LABEL_29;
        }
        v29 = 0LL;
        v12 = v23;
        v13 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 48LL);
        WindowsDeleteString(0LL);
        v29 = 0LL;
        v14 = v13(v12, &v29);
        v7 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            443LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v14);
          goto LABEL_27;
        }
        string = 0LL;
        v15 = v23;
        v16 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 96LL);
        WindowsDeleteString(0LL);
        string = 0LL;
        v17 = v16(v15, &string);
        v7 = v17;
        if ( v17 < 0 )
        {
          v20 = 446LL;
          goto LABEL_24;
        }
        v28 = 0;
        v17 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 120LL))(v23, &v28);
        v7 = v17;
        if ( v17 < 0 )
        {
          v20 = 449LL;
LABEL_24:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v17);
          goto LABEL_25;
        }
        v24 = 0LL;
        Microsoft::WRL::ComPtr<ContentManagement::AppInstallInfoRecordImpl>::InternalRelease(&v24);
        v18 = Microsoft::WRL::Details::MakeAndInitialize<ContentManagement::AppInstallInfoRecordImpl,ContentManagement::AppInstallInfoRecordImpl,>(&v24);
        v7 = v18;
        if ( v18 < 0 )
        {
          v19 = 452LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v19,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
            (const char *)(unsigned int)v18);
          Microsoft::WRL::ComPtr<ContentManagement::AppInstallInfoRecordImpl>::InternalRelease(&v24);
LABEL_25:
          WindowsDeleteString(string);
          string = 0LL;
LABEL_27:
          WindowsDeleteString(v29);
          v29 = 0LL;
LABEL_29:
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
          goto LABEL_33;
        }
        v18 = ContentManagement::AppInstallInfoRecordImpl::put_ProductId(
                (ContentManagement::AppInstallInfoRecordImpl *)(v24 + 12),
                v29);
        v7 = v18;
        if ( v18 < 0 )
        {
          v19 = 453LL;
          goto LABEL_21;
        }
        v18 = ContentManagement::AppInstallInfoRecordImpl::put_SkuId(
                (ContentManagement::AppInstallInfoRecordImpl *)(v24 + 12),
                string);
        v7 = v18;
        if ( v18 < 0 )
        {
          v19 = 454LL;
          goto LABEL_21;
        }
        *((_DWORD *)v24 + 26) = v28;
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 104LL))(
                v25,
                (unsigned __int64)(v24 + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)v24 >> 64));
        v7 = v18;
        if ( v18 < 0 )
        {
          v19 = 457LL;
          goto LABEL_21;
        }
        Microsoft::WRL::ComPtr<ContentManagement::AppInstallInfoRecordImpl>::InternalRelease(&v24);
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v29);
        v29 = 0LL;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v23);
      }
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v25 + 64LL))(v25, a3);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
        goto LABEL_33;
      }
      v8 = 460LL;
    }
    else
    {
      v8 = 436LL;
    }
  }
  else
  {
    v8 = 433LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\appmanager\\appmanager.cpp",
    (const char *)(unsigned int)v6);
LABEL_33:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
  return v7;
}
