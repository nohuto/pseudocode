/*
 * XREFs of ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x180359480
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x180352FF8 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012E190 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18014162C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x180141738 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x180141858 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x180262364 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_180262364.c)
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ @ 0x180359288 (-_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStorageLibraryUI::_ShowDialog(
        CStorageLibraryUI *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        bool *a5)
{
  _RTL_CRITICAL_SECTION *v5; // rbx
  int v9; // eax
  CMessageDialogHelper *v10; // rbx
  int v11; // edi
  unsigned int v12; // r8d
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  struct IShellItemVtbl *v15; // rax
  HRESULT (__stdcall *v16)(IShellItem *, SIGDN, LPWSTR *); // rbx
  unsigned int v17; // r8d
  enum tagCOWAIT_FLAGS v18; // edx
  CMessageDialogHelper *v20; // [rsp+30h] [rbp-51h] BYREF
  __int64 v21; // [rsp+38h] [rbp-49h] BYREF
  __int64 v22; // [rsp+40h] [rbp-41h]
  __int64 v23; // [rsp+48h] [rbp-39h]
  __int64 v24; // [rsp+50h] [rbp-31h] BYREF
  __int64 v25; // [rsp+58h] [rbp-29h]
  __int64 v26; // [rsp+60h] [rbp-21h]
  _RTL_CRITICAL_SECTION *v27; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int16 *v28[3]; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int16 *v29[9]; // [rsp+88h] [rbp+7h] BYREF
  CMessageDialogHelper *v30; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v31; // [rsp+E8h] [rbp+67h] BYREF

  v31 = a2;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  v20 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v27 = v5;
  LODWORD(v30) = 1;
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v20,
         &v31,
         (int *)&v30);
  v10 = v20;
  v11 = v9;
  if ( *((CMessageDialogHelper **)this + 14) != v20 )
  {
    v30 = v20;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v30);
    v30 = (CMessageDialogHelper *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v27);
  if ( v11 >= 0 )
  {
    memset(v29, 0, 24);
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (WCHAR **)v29,
            (HINSTANCE)&_ImageBase,
            996LL);
    if ( v11 >= 0 )
    {
      v11 = CMessageDialogHelper::SetTitle(v20, (const WCHAR *)v29[0], v12);
      if ( v11 >= 0 )
      {
        lpVtbl = a4->lpVtbl;
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        GetDisplayName = lpVtbl->GetDisplayName;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a4, 2148007937LL, &v24);
        if ( v11 >= 0 )
        {
          v15 = a3->lpVtbl;
          v21 = 0LL;
          v22 = 0LL;
          v23 = 0LL;
          v16 = v15->GetDisplayName;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
          v22 = -1LL;
          v23 = -1LL;
          v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))v16)(a3, 2148007937LL, &v21);
          if ( v11 >= 0 )
          {
            memset(v28, 0, sizeof(v28));
            v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (WCHAR **)v28,
                    (HINSTANCE)&_ImageBase,
                    1000LL,
                    v24,
                    v21);
            if ( v11 >= 0 )
            {
              v11 = CMessageDialogHelper::SetContent(v20, (const WCHAR *)v28[0], v17);
              if ( v11 >= 0 )
              {
                v11 = CStorageLibraryUI::_AddDialogButtons(this);
                if ( v11 >= 0 )
                {
                  v11 = CMessageDialogHelper::ShowMessageDialogAndWait(v20, v18);
                  if ( v11 >= 0 )
                    *a5 = *((_DWORD *)v20 + 20) == 998;
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v11;
}
