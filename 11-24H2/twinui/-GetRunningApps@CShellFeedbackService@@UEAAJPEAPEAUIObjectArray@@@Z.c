/*
 * XREFs of ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180039230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180013870 (-CopyTo@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9CC0 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z @ 0x18010CB44 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Det_ea_18010CB44.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x18021D4B0 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x18021D610 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CShellFeedbackService::GetRunningApps(IUnknown **this, struct IObjectArray **a2)
{
  int v4; // ebx
  unsigned int v5; // ebx
  CShellFeedbackService **i; // rax
  void *v7; // rbx
  int (__fastcall *v8)(void *, HWND *); // rdi
  unsigned int j; // esi
  HWND v10; // rbx
  int (__fastcall *v11)(HWND, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  CShellFeedbackService *v12; // rcx
  struct IObjectCollection *v13; // rbx
  IUnknown *v14; // rdi
  CShellFeedbackService *v15; // rcx
  void *v16; // rcx
  IUnknown *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  struct IObjectCollection *v20; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  void *v23; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF
  struct IImmersiveApplication *v25; // [rsp+48h] [rbp-8h] BYREF
  void *v26; // [rsp+98h] [rbp+48h] BYREF
  struct IObjectCollection *v27; // [rsp+A0h] [rbp+50h] BYREF
  HWND phwnd; // [rsp+A8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v27 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v27);
  if ( v4 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(this - 9),
           &IID_IClassicWindowManager,
           &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
           &ppvOut) >= 0 )
    {
      v26 = 0LL;
      if ( (*(int (__fastcall **)(void *, void **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v26) >= 0 )
      {
        v5 = 0;
        for ( i = (CShellFeedbackService **)v26; v5 < *(_DWORD *)v26; i = (CShellFeedbackService **)v26 )
          CShellFeedbackService::_AddClassicAppEntry(i[1], *((HWND *)i[1] + 2 * v5++), v27);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v26);
    }
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
    if ( IUnknown_QueryService(
           *(this - 9),
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v23) >= 0 )
    {
      phwnd = 0LL;
      v7 = v23;
      v8 = *(int (__fastcall **)(void *, HWND *))(*(_QWORD *)v23 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&phwnd);
      if ( v8(v7, &phwnd) >= 0 )
      {
        LODWORD(v26) = 0;
        if ( (*(int (__fastcall **)(HWND, void **))(*(_QWORD *)phwnd + 24LL))(phwnd, &v26) >= 0 )
        {
          for ( j = 0; j < (unsigned int)v26; ++j )
          {
            v25 = 0LL;
            v10 = phwnd;
            v11 = *(int (__fastcall **)(HWND, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)phwnd + 32LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
            if ( v11(v10, j, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v25) >= 0 )
              CShellFeedbackService::_AddImmersiveAppEntry(v12, v25, v27);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&phwnd);
    }
    punk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    if ( IUnknown_QueryService(
           *(this - 9),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&punk) >= 0 )
    {
      v13 = v27;
      v14 = punk;
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      if ( IUnknown_QueryService(
             *(this - 9),
             &IID_IRealmActivationHistory,
             &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             &v26) >= 0 )
      {
        phwnd = 0LL;
        if ( IUnknown_GetWindow(v14, &phwnd) >= 0 )
          CShellFeedbackService::_AddClassicAppEntry(v15, phwnd, v13);
      }
      v16 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    v17 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v17->Release)(v17);
    }
    v18 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v4 = Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo(
           (CEnumerableObjectCollection **)&v27,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           (void **)a2);
  }
  v20 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    ((void (__fastcall *)(struct IObjectCollection *))v20->lpVtbl->Release)(v20);
  }
  return (unsigned int)v4;
}
