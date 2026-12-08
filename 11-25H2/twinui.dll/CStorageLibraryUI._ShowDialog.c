/*
 * XREFs of ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_AddDialogButtons@CStorageLibraryUI@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  struct IShellItemVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  struct IShellItemVtbl *v14; // rax
  HRESULT (__stdcall *v15)(IShellItem *, SIGDN, LPWSTR *); // rbx
  enum tagCOWAIT_FLAGS v16; // edx
  CMessageDialogHelper *v18; // [rsp+30h] [rbp-51h] BYREF
  __int64 v19; // [rsp+38h] [rbp-49h] BYREF
  __int64 v20; // [rsp+40h] [rbp-41h]
  __int64 v21; // [rsp+48h] [rbp-39h]
  __int64 v22; // [rsp+50h] [rbp-31h] BYREF
  __int64 v23; // [rsp+58h] [rbp-29h]
  __int64 v24; // [rsp+60h] [rbp-21h]
  _RTL_CRITICAL_SECTION *v25; // [rsp+68h] [rbp-19h] BYREF
  unsigned __int16 *v26[3]; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int16 *v27[9]; // [rsp+88h] [rbp+7h] BYREF
  CMessageDialogHelper *v28; // [rsp+E0h] [rbp+5Fh] BYREF
  __int64 v29; // [rsp+E8h] [rbp+67h] BYREF

  v29 = a2;
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 72);
  v18 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  v25 = v5;
  LODWORD(v28) = 1;
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v18,
         &v29,
         (int *)&v28);
  v10 = v18;
  v11 = v9;
  if ( *((CMessageDialogHelper **)this + 14) != v18 )
  {
    v28 = v18;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v28);
    v28 = (CMessageDialogHelper *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v25);
  if ( v11 >= 0 )
  {
    memset(v27, 0, 24);
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
            (__int64)v27,
            (HINSTANCE)&_ImageBase,
            996LL);
    if ( v11 >= 0 )
    {
      v11 = CMessageDialogHelper::SetTitle(v18, v27[0]);
      if ( v11 >= 0 )
      {
        lpVtbl = a4->lpVtbl;
        v22 = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        GetDisplayName = lpVtbl->GetDisplayName;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))GetDisplayName)(a4, 2148007937LL, &v22);
        if ( v11 >= 0 )
        {
          v14 = a3->lpVtbl;
          v19 = 0LL;
          v20 = 0LL;
          v21 = 0LL;
          v15 = v14->GetDisplayName;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          v20 = -1LL;
          v21 = -1LL;
          v11 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, __int64 *))v15)(a3, 2148007937LL, &v19);
          if ( v11 >= 0 )
          {
            memset(v26, 0, sizeof(v26));
            v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                    (__int64)v26,
                    (HINSTANCE)&_ImageBase,
                    1000LL,
                    v22,
                    v19);
            if ( v11 >= 0 )
            {
              v11 = CMessageDialogHelper::SetContent(v18, v26[0]);
              if ( v11 >= 0 )
              {
                v11 = CStorageLibraryUI::_AddDialogButtons(this);
                if ( v11 >= 0 )
                {
                  v11 = CMessageDialogHelper::ShowMessageDialogAndWait(v18, v16);
                  if ( v11 >= 0 )
                  {
                    *a5 = *((_DWORD *)v18 + 20) == 998;
                  }
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)v11;
}
