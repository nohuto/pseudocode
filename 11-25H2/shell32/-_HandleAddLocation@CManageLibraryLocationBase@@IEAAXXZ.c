/*
 * XREFs of ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ @ 0x18052ACEC
 * Callers:
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18038BA40 (-OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x18038CCB0 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18052B628 (-_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z @ 0x180526418 (--$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA-A.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1805265D4 (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1805277B8 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x18052AEB0 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     GetLocationCollectionFromItem @ 0x18053213C (GetLocationCollectionFromItem.c)
 *     LaunchCFDForLibrary @ 0x1805329D4 (LaunchCFDForLibrary.c)
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1805343F4 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CManageLibraryLocationBase::_HandleAddLocation(CManageLibraryLocationBase *this)
{
  __int64 v2; // rdx
  int Instance; // ebx
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int i; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, struct IShellItem **); // rdi
  int v10; // eax
  unsigned int v11; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItem *v13; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16[42]; // [rsp+50h] [rbp-B0h] BYREF

  v11 = 2;
  LibraryTelemetry::AddLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
    (struct wil::details::IFailureCallback *)v16,
    &v11);
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  Instance = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)this + 41), v2, v15);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v4 = v15[0];
    v5 = *((_QWORD *)this + 41);
    v6 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
    Instance = LaunchCFDForLibrary(v6, v5, v4, &v14);
    if ( Instance >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      Instance = GetLocationCollectionFromItem(v14);
      if ( Instance >= 0 )
      {
        v11 = 0;
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 56LL))(v12, &v11);
        for ( i = 0; i < v11; ++i )
        {
          v13 = 0LL;
          v8 = v12;
          v9 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v12 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
          Instance = v9(v8, i, &v13);
          if ( Instance >= 0 )
          {
            v10 = CManageLibraryLocationBase::_HandleAddLocationHelper(this, v13);
            if ( !Instance )
              Instance = v10;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  }
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16, Instance);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v16);
}
