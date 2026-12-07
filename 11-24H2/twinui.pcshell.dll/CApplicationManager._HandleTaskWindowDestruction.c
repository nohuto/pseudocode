/*
 * XREFs of ?_HandleTaskWindowDestruction@CApplicationManager@@AEAAXAEBVCTaskWindowFinder@@@Z
 * Callers:
 *     ?_HandleViewEvent@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByTaskWindow@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByTaskWindow@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??$FindEx@VCImmersiveAppFinderByTaskWindow@@@?$CTSimpleFixedArray@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@@@@QEBAJAEBVCImmersiveAppFinderByTaskWindow@@AEBV?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?_RemoveWindowFromGlom@CApplicationManager@@AEAA_NAEBVCTaskWindowFinder@@PEAUIImmersiveApplicationInternal@@W4RemoveWindowReason@1@PEAPEAUITaskWindow@@@Z
 *     ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUITaskWindow@@W4UpdateAppDataReason@1@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
void __fastcall CApplicationManager::_HandleTaskWindowDestruction(
        CApplicationManager *this,
        const struct CTaskWindowFinder *a2)
{
  _QWORD *v4; // r15
  int v5; // ebx
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  void (__fastcall ***v8)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // rbx
  void (__fastcall *v9)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // rdi
  int First; // ebx
  __int64 v11; // r9
  void (__fastcall ***v12)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // rcx
  struct IUnknown *v13; // rdx
  void (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // [rsp+20h] [rbp-30h]
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  char v17; // [rsp+40h] [rbp-10h]
  int v18; // [rsp+48h] [rbp-8h]
  void (__fastcall ***v19)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *); // [rsp+90h] [rbp+40h] BYREF
  struct IUnknown *v20; // [rsp+98h] [rbp+48h] BYREF
  unsigned __int64 v21; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+58h] BYREF

  v21 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v4 = (_QWORD *)((char *)this + 704);
  v15 = *(_QWORD *)a2;
  v16 = *((_QWORD *)a2 + 1);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
  v17 = *((_BYTE *)a2 + 16);
  v18 = 1;
  v22 = 0LL;
  v5 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>>::FindEx<CImmersiveAppFinderByTaskWindow>(
         v4 + 1,
         (__int64)&v15,
         &v22,
         &v21,
         v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v15 = *(_QWORD *)a2;
    v16 = *((_QWORD *)a2 + 1);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
    v17 = *((_BYTE *)a2 + 16);
    v18 = 1;
    First = CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByTaskWindow>(
              (__int64)this,
              (__int64)&v15,
              &v19,
              &v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( First >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      CApplicationManager::_RemoveWindowFromGlom(this, (__int64)a2, v19, v11, &v20);
    }
  }
  else
  {
    v6 = *((_QWORD *)this + 89);
    v7 = v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    (***(void (__fastcall ****)(_QWORD, GUID *, _QWORD))(v6 + 8 * v7))(
      *(_QWORD *)(v6 + 8 * v7),
      &GUID_c9301630_27da_428e_a432_0a5e49c0ffee,
      &v19);
    v8 = v19;
    v9 = (*v19)[10];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( ((unsigned int (__fastcall *)(_QWORD, const struct CTaskWindowFinder *, struct IUnknown **))v9)(v8, a2, &v20) == 6 )
    {
      (*(void (__fastcall **)(_QWORD *, unsigned __int64))(*v4 + 16LL))(v4, v7);
    }
  }
  v12 = v19;
  if ( v19 )
  {
    CApplicationManager::_UpdatePerApplicationDataIfNeeded(
      (__int64)this,
      (int (__fastcall ***)(_QWORD, GUID *, __int64 *))v19,
      v20);
    v12 = v19;
  }
  v13 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
    v12 = v19;
  }
  if ( v12 )
  {
    v19 = 0LL;
    ((void (__fastcall *)(void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, CImmersiveAppFinderByApplication *)))(*v12)[2])(v12);
  }
}
