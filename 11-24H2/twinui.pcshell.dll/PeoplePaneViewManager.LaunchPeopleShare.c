/*
 * XREFs of ?LaunchPeopleShare@PeoplePaneViewManager@@UEAAJPEBGPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0PeoplePaneViewInfo@@QEAA@PEBGW4ViewType@@UtagSIZE@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?push_back@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UPeoplePaneViewInfo@@@2@@Z
 *     ?RemovePendingShareViewInfoForContactId@PeoplePaneViewManager@@AEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetAppId@PeoplePaneViewManager@@CAPEBGXZ
 *     ?StartTelemetryShowTimer@PeoplePaneViewInfo@@QEAAJXZ
 *     ?TrySendFocusToTray@PeoplePaneViewManager@@AEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PeoplePaneViewManager::LaunchPeopleShare(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        struct IInspectable *a3)
{
  _DWORD *v5; // rdi
  unsigned __int16 *v6; // r14
  HRESULT Instance; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdx
  HRESULT v10; // eax
  PeoplePaneViewManager *v11; // rcx
  const char *v12; // r9
  IUnknown *v13; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rsi
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // r9d
  HSTRING_HEADER *v20; // rax
  IUnknown *pUnk; // [rsp+40h] [rbp-49h] BYREF
  __int64 AppId; // [rsp+48h] [rbp-41h] BYREF
  int v24; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v25[3]; // [rsp+58h] [rbp-31h] BYREF
  char v26; // [rsp+70h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-11h] BYREF
  __int64 v28; // [rsp+90h] [rbp+7h]
  HSTRING_HEADER v29; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v25[0] = a2;
  AppId = 0x25E000001F4LL;
  v5 = operator new(96LL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<PeoplePaneViewInfo>::`vftable';
  PeoplePaneViewInfo::PeoplePaneViewInfo((__int64)(v5 + 4), v25[0], 1, AppId);
  hstringHeader.Reserved.Reserved1 = v5 + 4;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = v5;
  PeoplePaneViewInfo::StartTelemetryShowTimer((PeoplePaneViewInfo *)(v5 + 4));
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&AppId, this + 5);
  std::vector<std::shared_ptr<PeoplePaneViewInfo>>::push_back(&this[6].Ptr, &hstringHeader);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&AppId);
  if ( *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
  {
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&hstringHeader.Reserved.Reserved2[8]);
  }
  v6 = (unsigned __int16 *)&this[-11];
  v25[1] = v6;
  v25[2] = (unsigned __int16 *)v25;
  v26 = 1;
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &CLSID_ApplicationActivationManager,
               0LL,
               1u,
               &GUID_54e4c428_d1d4_47d4_ade6_46c829114a7d,
               (LPVOID *)&pUnk);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v9 = 305LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    PeoplePaneViewManager::RemovePendingShareViewInfoForContactId((RTL_SRWLOCK *)v6, (char *)v25[0]);
    return v8;
  }
  v10 = CoAllowSetForegroundWindow(pUnk, 0LL);
  v11 = retaddr;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      307LL,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v10);
  }
  if ( !PeoplePaneViewManager::TrySendFocusToTray(v11) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x135,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      v12);
  }
  v24 = 0;
  v13 = pUnk;
  QueryInterface = pUnk->lpVtbl[1].QueryInterface;
  v28 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Launch", 0xFu, 0xEu);
  v15 = v28;
  AppId = (__int64)PeoplePaneViewManager::s_GetAppId(v17, v16, v18, v19);
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&AppId);
  Instance = ((__int64 (__fastcall *)(IUnknown *, PVOID, _QWORD, __int64, struct IInspectable *, _DWORD, int *))QueryInterface)(
               v13,
               v20[1].Reserved.Reserved1,
               0LL,
               v15,
               a3,
               0,
               &v24);
  v8 = Instance;
  if ( Instance < 0 )
  {
    v9 = 318LL;
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return 0LL;
}
