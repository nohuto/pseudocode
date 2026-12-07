/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z
 * Callees:
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1CWaitForApplications@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_CreateWithObjectParam_1
 */

// Hidden C++ exception states: #wind=15
void __fastcall CPickerController::_PerformPostPickerTasks(
        CPickerController *this,
        struct PICKER_RESULTS *a2,
        __int64 a3)
{
  unsigned int i; // r14d
  struct IShellItem *v6; // rbx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rdi
  int v8; // eax
  __int64 v9; // rdi
  int (__fastcall *v10)(CPickerController *, struct IShellItem *, void *, _QWORD, struct IUnknown **); // rbx
  struct IUnknown *v11; // rbx
  HRESULT (__cdecl *v12)(IUnknown *, const IID *const, void **); // rsi
  __int64 v13; // rcx
  struct IShellItem *v14; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rsi
  __int64 v16; // r15
  __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r14
  unsigned __int64 v20; // rbx
  __int64 v21; // r13
  struct IUnknown *v22; // rbx
  HRESULT (__cdecl *v23)(IUnknown *, const IID *const, void **); // rdi
  struct IShellItem *v24; // r8
  __int64 v25; // rbx
  int v26; // eax
  __int64 *v27; // rcx
  __int64 v28; // [rsp+30h] [rbp-69h] BYREF
  struct IWaitHandle *v29; // [rsp+38h] [rbp-61h] BYREF
  __int64 v30; // [rsp+40h] [rbp-59h] BYREF
  __int64 v31; // [rsp+48h] [rbp-51h] BYREF
  __int64 v32; // [rsp+50h] [rbp-49h]
  __int64 v33; // [rsp+58h] [rbp-41h]
  __int64 v34; // [rsp+60h] [rbp-39h]
  void *v35; // [rsp+68h] [rbp-31h] BYREF
  void *v36; // [rsp+70h] [rbp-29h] BYREF
  void *v37; // [rsp+78h] [rbp-21h] BYREF
  LPVOID v38; // [rsp+80h] [rbp-19h] BYREF
  __int64 v39; // [rsp+88h] [rbp-11h]
  __int128 v40; // [rsp+90h] [rbp-9h]
  __int64 v41; // [rsp+A0h] [rbp+7h]
  __int64 v42; // [rsp+A8h] [rbp+Fh]
  __int128 v43; // [rsp+B0h] [rbp+17h]
  struct IShellItem *v44; // [rsp+100h] [rbp+67h] BYREF
  struct IUnknown *v45; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned __int64 v46; // [rsp+118h] [rbp+7Fh] BYREF

  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 2); ++i )
  {
    v44 = 0LL;
    v30 = 0LL;
    v36 = 0LL;
    v35 = 0LL;
    v29 = 0LL;
    v45 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
    if ( (int)_GetItemAt(*(struct IObjectArray **)a2, i, &v44) >= 0 )
    {
      v6 = v44;
      QueryInterface = v44->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      v8 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
             v6,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v30);
      v9 = 0LL;
      if ( v8 >= 0
        && (*(int (__fastcall **)(__int64, void **, _QWORD, void **))(*(_QWORD *)v30 + 32LL))(v30, &v36, 0LL, &v35) >= 0 )
      {
        v10 = *(int (__fastcall **)(CPickerController *, struct IShellItem *, void *, _QWORD, struct IUnknown **))(*(_QWORD *)this + 160LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        if ( v10(this, v44, v36, 0LL, &v45) >= 0 )
        {
          v28 = 0LL;
          v37 = 0LL;
          v46 = 0LL;
          v11 = v45;
          v12 = v45->lpVtbl->QueryInterface;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
          if ( ((int (__fastcall *)(struct IUnknown *, GUID *, unsigned __int64 *))v12)(
                 v11,
                 &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                 &v46) >= 0
            && (*(int (__fastcall **)(unsigned __int64, void *, void **, __int64))(*(_QWORD *)v46 + 40LL))(
                 v46,
                 v35,
                 &v37,
                 *((_QWORD *)a2 + 2) + 8LL * i) >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
            BindCtx_CreateWithObjectParam_1(v13, *(CDummyUnknown **)(*((_QWORD *)a2 + 2) + 8LL * i), &v28);
            v9 = v28;
          }
          v14 = v44;
          BindToHandler = v44->lpVtbl->BindToHandler;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, struct IWaitHandle **))BindToHandler)(
                 v14,
                 v9,
                 &BHID_SFObject,
                 &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                 &v29) >= 0 )
          {
            CWaitForApplications::AddWaitHandle((CWaitForApplications *)&v38, v45, v29);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
          CAutoHandle<void *>::~CAutoHandle<void *>(&v37);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v35);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v44);
  }
  v16 = 0LL;
  v31 = 0LL;
  v17 = 0LL;
  v32 = 0LL;
  v18 = 0LL;
  v33 = 0LL;
  v19 = 0LL;
  v34 = 0LL;
  v20 = 0LL;
  v46 = 0LL;
  if ( *((_QWORD *)this + 111) )
  {
    v21 = 0LL;
    do
    {
      v45 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v21 + *((_QWORD *)this + 110) + 8LL),
                  (__int64 *)&v45) >= 0 )
      {
        v44 = 0LL;
        v22 = v45;
        v23 = v45->lpVtbl[2].QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItem **))v23)(
               v22,
               *((unsigned __int8 *)this + 268),
               &v44) >= 0
          && (v24 = v44) != 0LL )
        {
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)&v38,
            *(struct IUnknown **)(*((_QWORD *)this + 110) + v21 + 8),
            (struct IWaitHandle *)v44);
        }
        else
        {
          v25 = *((_QWORD *)this + 110);
          if ( v17 != v19
            || (v26 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v31,
                        v17 + 1,
                        v24),
                v19 = v34,
                v17 = v32,
                v16 = v31,
                v26 >= 0) )
          {
            v32 = ++v17;
            v27 = (__int64 *)(v16 + 8 * (v17 - 1));
            if ( v27 )
            {
              *v27 = *(_QWORD *)(v25 + v21 + 8);
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v27);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        v20 = v46;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v46 = ++v20;
      v21 += 24LL;
    }
    while ( v20 < *((_QWORD *)this + 111) );
    v18 = v33;
  }
  v41 = v16;
  *(_QWORD *)&v43 = v18;
  v42 = v17;
  *((_QWORD *)&v43 + 1) = v19;
  v31 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  if ( v39 || v17 )
  {
    CWaitForApplications::_PerformWait((CWaitForApplications *)&v38, (__int64)a2, a3);
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)&v31);
  CWaitForApplications::~CWaitForApplications(&v38);
}
