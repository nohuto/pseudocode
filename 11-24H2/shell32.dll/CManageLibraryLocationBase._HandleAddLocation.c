/*
 * XREFs of ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z
 * Callees:
 *     ??$Start@W4LocationChangeEntryPoint@LibraryTelemetry@@@AddLibraryLocation@LibraryTelemetry@@SA?AV01@$$QEAW4LocationChangeEntryPoint@1@@Z
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CLibraryLocationFileDialogEvent_CreateInstance
 *     GetLocationCollectionFromItem
 *     LaunchCFDForLibrary
 */

// Hidden C++ exception states: #wind=5
void __fastcall CManageLibraryLocationBase::_HandleAddLocation(CManageLibraryLocationBase *this)
{
  __int64 v2; // rdx
  int Instance; // ebx
  void *v4; // rbx
  struct IShellItem *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int i; // esi
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, _QWORD, struct IShellItem **); // rdi
  int v11; // eax
  unsigned int v12; // [rsp+20h] [rbp-E0h] BYREF
  void *v13; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItem *v14; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-C8h] BYREF
  void *v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v17[42]; // [rsp+50h] [rbp-B0h] BYREF

  v12 = 2;
  LibraryTelemetry::AddLibraryLocation::Start<enum LibraryTelemetry::LocationChangeEntryPoint>(
    (struct wil::details::IFailureCallback *)v17,
    (int *)&v12);
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  Instance = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)this + 41), v2, v16);
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    v4 = v16[0];
    v5 = (struct IShellItem *)*((_QWORD *)this + 41);
    v6 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
    Instance = LaunchCFDForLibrary(v6, v5, (__int64)v4, (__int64)&v15);
    if ( Instance >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      Instance = GetLocationCollectionFromItem(v15, v7, &v13);
      if ( Instance >= 0 )
      {
        v12 = 0;
        (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v12);
        for ( i = 0; i < v12; ++i )
        {
          v14 = 0LL;
          v9 = v13;
          v10 = *(__int64 (__fastcall **)(void *, _QWORD, struct IShellItem **))(*(_QWORD *)v13 + 64LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
          Instance = v10(v9, i, &v14);
          if ( Instance >= 0 )
          {
            v11 = CManageLibraryLocationBase::_HandleAddLocationHelper(this, v14);
            if ( !Instance )
            {
              Instance = v11;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v17,
    Instance);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v16);
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation(v17);
}
