/*
 * XREFs of ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z @ 0x1801B8604
 * Callers:
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801B3B4C (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801B8914 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004AF94 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800720F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180080234 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6BD4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012E190 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z @ 0x1801B4E08 (-CreateShellItemWithActionInformation@@YAJPEAUIShellItem@@PEBG111PEAPEAU1@@Z.c)
 *     ?HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B6E2C (-HiddenProperties_GetPropStoreFromItem@@YAJW4IDLHID@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x1803867A4 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_CreateActionItem(
        HSTRING *this,
        HSTRING a2)
{
  AgileGitPtr *v2; // r14
  HSTRING v3; // r12
  PCWSTR StringRawBuffer; // rax
  bool v6; // cl
  LPCWCH *v7; // rdi
  unsigned int v8; // ebx
  const WCHAR *v9; // r15
  int v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  int (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rdi
  int (__fastcall *v15)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, HSTRING *); // rdi
  HSTRING v18; // rcx
  char v19; // di
  unsigned __int64 v20; // rbx
  const WCHAR *v21; // r13
  HSTRING v22; // rcx
  PCWSTR v23; // rax
  const unsigned __int16 *v24; // r15
  const unsigned __int16 *v25; // r12
  HSTRING v26; // r8
  HSTRING v27; // rcx
  const unsigned __int16 *v28; // rax
  char v29; // r8
  __int64 v30; // r9
  enum AgileReferenceOptions v31; // edx
  __int64 v32; // [rsp+30h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF
  __int64 v34; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int16 *v35[4]; // [rsp+48h] [rbp-20h] BYREF
  UINT32 length; // [rsp+B0h] [rbp+48h] BYREF
  HSTRING v37; // [rsp+B8h] [rbp+50h]
  struct IUnknown *v38; // [rsp+C0h] [rbp+58h] BYREF
  struct IShellItem *v39; // [rsp+C8h] [rbp+60h] BYREF

  v37 = a2;
  v2 = (AgileGitPtr *)(this + 9);
  v3 = a2;
  if ( this[9] )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(this[12], 0LL);
    v6 = 0;
    v7 = (LPCWCH *)off_180403B38;
    v8 = 0;
    v9 = StringRawBuffer;
    while ( !v6 )
    {
      v10 = CompareStringOrdinal(v9, -1, *v7, -1, 1);
      ++v8;
      ++v7;
      v6 = v10 == 2;
      if ( v8 >= 2 )
      {
        if ( v10 != 2 )
        {
          v39 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
          if ( (int)AgileGitPtr::CopyLocal(v2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v39) >= 0 )
          {
            v34 = 0LL;
            v11 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v34);
            if ( (int)HiddenProperties_GetPropStoreFromItem(v12, (IUnknown *)v39, v13, v11) < 0 )
            {
              v14 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[8];
              v32 = 0LL;
              v15 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v14;
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
              if ( v15(v14, &GUID_811233d1_3151_4e14_83da_ad47404c0b41, &v32) >= 0 )
              {
                v16 = v32;
                v17 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 72LL);
                WindowsDeleteString(0LL);
                string = 0LL;
                if ( v17(v16, &string) >= 0 )
                {
                  v18 = this[12];
                  length = 0;
                  v19 = 0;
                  v20 = 0LL;
                  v21 = WindowsGetStringRawBuffer(v18, &length);
                  do
                  {
                    if ( v19 )
                      break;
                    if ( CompareStringOrdinal(v21, length, (LPCWCH)(&off_180403B50)[v20], -1, 1) == 2 )
                    {
                      v22 = this[14];
                      v19 = 1;
                      memset(v35, 0, 24);
                      v23 = WindowsGetStringRawBuffer(v22, 0LL);
                      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                                  (WCHAR **)v35,
                                  (HINSTANCE)&_ImageBase,
                                  *(unsigned int *)((char *)&unk_180403B5C + v20 * 8),
                                  v23) >= 0 )
                      {
                        v38 = 0LL;
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
                        v24 = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                        v25 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v3, 0LL);
                        if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                             (Microsoft::WRL::Wrappers::Details *)this[13],
                                             0LL,
                                             v26) )
                          v27 = this[13];
                        else
                          v27 = this[12];
                        v28 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v27, 0LL);
                        if ( (int)CreateShellItemWithActionInformation(
                                    v39,
                                    v28,
                                    v25,
                                    v24,
                                    v35[0],
                                    (struct IShellItem **)&v38) >= 0 )
                        {
                          wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
                            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
                            1u,
                            v29,
                            v30);
                          StoreItemInHistory((struct IShellItem *)v38);
                          AgileGitPtr::Initialize(v2, v31, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v38);
                        }
                        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v38);
                        v3 = v37;
                      }
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
                    }
                    else
                    {
                      v19 = 0;
                    }
                    v20 += 2LL;
                  }
                  while ( v20 < 12 );
                }
                WindowsDeleteString(string);
              }
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v32);
            }
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v34);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v39);
        }
        return;
      }
    }
  }
}
