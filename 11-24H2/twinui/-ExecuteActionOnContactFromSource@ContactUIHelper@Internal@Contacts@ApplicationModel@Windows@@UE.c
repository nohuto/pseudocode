/*
 * XREFs of ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x1801A99E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z @ 0x1801AA530 (-SplitActionAndServiceId@@YAJPEAUHSTRING__@@PEAPEAU1@1@Z.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801B47A8 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::ExecuteActionOnContactFromSource(
        __int64 a1,
        __int64 *a2,
        HSTRING a3,
        HSTRING a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v7; // rax
  __int64 (__fastcall *v11)(__int64 *, _QWORD, _QWORD); // rbx
  int Instance; // ebx
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // rdi
  HSTRING *v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 (__fastcall *v18)(__int64, __int64, __int64, _QWORD, __int64); // rdi
  struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **v20; // [rsp+20h] [rbp-60h]
  HSTRING__ v21[2]; // [rsp+30h] [rbp-50h] BYREF
  Windows::ApplicationModel::Contacts::Internal *v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h]

  v7 = *a2;
  v23 = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(v7 + 48);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  Instance = v11(a2, 0LL, &v23);
  if ( Instance >= 0 )
  {
    v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v23;
    v22 = 0LL;
    v14 = **v23;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    Instance = v14(v13, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, &v22);
    if ( Instance >= 0 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      Instance = SplitActionAndServiceId(a3, &string, v15);
      if ( Instance >= 0 )
      {
        *(_QWORD *)&v21[0].unused = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21[0].unused);
        Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                     v22,
                     (struct Windows::ApplicationModel::Contacts::IContact2 *)string,
                     a4,
                     v21,
                     v20);
        if ( Instance >= 0 )
        {
          v16 = *(_QWORD *)&v21[0].unused;
          v17 = **(_QWORD **)&v21[0].unused;
          v26 = 0LL;
          v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(v17 + 80);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
          Instance = v18(v16, a5, a6, a7, v26);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21[0].unused);
      }
      WindowsDeleteString(string);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  return (unsigned int)Instance;
}
