/*
 * XREFs of ?_PerformPostPickerTasks@CPickerController@@IEAAXPEAUPICKER_RESULTS@@_N@Z @ 0x1802B0D80
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1802BFE90 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellView@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18004D9EC (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIShellView@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTaskMe.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AF0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$As@UIPickerView@@@?$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802AAF1C (--$As@UIPickerView@@@-$ComPtr@UIShellView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPickerV.c)
 *     ??1CWaitForApplications@@QEAA@XZ @ 0x1802AB3E8 (--1CWaitForApplications@@QEAA@XZ.c)
 *     BindCtx_CreateWithObjectParam_1 @ 0x1802AB724 (BindCtx_CreateWithObjectParam_1.c)
 *     ?_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z @ 0x1802B0A10 (-_GetItemAt@@YAJPEAUIObjectArray@@IPEAPEAUIShellItem@@@Z.c)
 *     ?AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z @ 0x1802C0BE4 (-AddWaitHandle@CWaitForApplications@@QEAAJPEAUIUnknown@@PEAUIWaitHandle@@@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1802C0D08 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
void __fastcall CPickerController::_PerformPostPickerTasks(CPickerController *this, struct PICKER_RESULTS *a2)
{
  unsigned int i; // r14d
  struct IShellItem *v5; // rbx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rdi
  int v7; // eax
  __int64 v8; // rdi
  int (__fastcall *v9)(CPickerController *, struct IShellItem *, void *, _QWORD, struct IUnknown **); // rbx
  struct IUnknown *v10; // rbx
  HRESULT (__cdecl *v11)(IUnknown *__hidden, const IID *, void **); // rsi
  __int64 v12; // rcx
  struct IShellItem *v13; // rbx
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rsi
  __int64 v15; // r15
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // r14
  unsigned __int64 v19; // rbx
  __int64 v20; // r13
  struct IUnknown *v21; // rbx
  HRESULT (__cdecl *v22)(IUnknown *__hidden, const IID *, void **); // rdi
  struct IShellItem *v23; // r8
  __int64 v24; // rbx
  int v25; // eax
  __int64 *v26; // rcx
  __int64 v27; // [rsp+30h] [rbp-69h] BYREF
  struct IWaitHandle *v28; // [rsp+38h] [rbp-61h] BYREF
  __int64 v29; // [rsp+40h] [rbp-59h] BYREF
  __int64 v30; // [rsp+48h] [rbp-51h] BYREF
  __int64 v31; // [rsp+50h] [rbp-49h]
  __int64 v32; // [rsp+58h] [rbp-41h]
  __int64 v33; // [rsp+60h] [rbp-39h]
  void *v34; // [rsp+68h] [rbp-31h] BYREF
  void *v35; // [rsp+70h] [rbp-29h] BYREF
  void *v36; // [rsp+78h] [rbp-21h] BYREF
  LPVOID v37; // [rsp+80h] [rbp-19h] BYREF
  __int64 v38; // [rsp+88h] [rbp-11h]
  __int128 v39; // [rsp+90h] [rbp-9h]
  __int64 v40; // [rsp+A0h] [rbp+7h]
  __int64 v41; // [rsp+A8h] [rbp+Fh]
  __int128 v42; // [rsp+B0h] [rbp+17h]
  struct IShellItem *v43; // [rsp+100h] [rbp+67h] BYREF
  struct IUnknown *v44; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned __int64 v45; // [rsp+118h] [rbp+7Fh] BYREF

  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 2); ++i )
  {
    v43 = 0LL;
    v29 = 0LL;
    v35 = 0LL;
    v34 = 0LL;
    v28 = 0LL;
    v44 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
    if ( (int)_GetItemAt(*(struct IObjectArray **)a2, i, &v43) >= 0 )
    {
      v5 = v43;
      QueryInterface = v43->lpVtbl->QueryInterface;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      v7 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
             v5,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v29);
      v8 = 0LL;
      if ( v7 >= 0
        && (*(int (__fastcall **)(__int64, void **, _QWORD, void **))(*(_QWORD *)v29 + 32LL))(v29, &v35, 0LL, &v34) >= 0 )
      {
        v9 = *(int (__fastcall **)(CPickerController *, struct IShellItem *, void *, _QWORD, struct IUnknown **))(*(_QWORD *)this + 160LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        if ( v9(this, v43, v35, 0LL, &v44) >= 0 )
        {
          v27 = 0LL;
          v36 = 0LL;
          v45 = 0LL;
          v10 = v44;
          v11 = v44->QueryInterface;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
          if ( ((int (__fastcall *)(struct IUnknown *, GUID *, unsigned __int64 *))v11)(
                 v10,
                 &GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644,
                 &v45) >= 0
            && (*(int (__fastcall **)(unsigned __int64, void *, void **, __int64))(*(_QWORD *)v45 + 40LL))(
                 v45,
                 v34,
                 &v36,
                 *((_QWORD *)a2 + 2) + 8LL * i) >= 0 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
            BindCtx_CreateWithObjectParam_1(v12, *(CDummyUnknown **)(*((_QWORD *)a2 + 2) + 8LL * i), &v27);
            v8 = v27;
          }
          v13 = v43;
          BindToHandler = v43->lpVtbl->BindToHandler;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
          if ( ((int (__fastcall *)(struct IShellItem *, __int64, const GUID *, GUID *, struct IWaitHandle **))BindToHandler)(
                 v13,
                 v8,
                 &BHID_SFObject,
                 &GUID_96b30c8d_548a_4253_a701_6bba919ef08f,
                 &v28) >= 0 )
            CWaitForApplications::AddWaitHandle((CWaitForApplications *)&v37, v44, v28);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
          CAutoHandle<void *>::~CAutoHandle<void *>(&v36);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v34);
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v43);
  }
  v15 = 0LL;
  v30 = 0LL;
  v16 = 0LL;
  v31 = 0LL;
  v17 = 0LL;
  v32 = 0LL;
  v18 = 0LL;
  v33 = 0LL;
  v19 = 0LL;
  v45 = 0LL;
  if ( *((_QWORD *)this + 111) )
  {
    v20 = 0LL;
    do
    {
      v44 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IShellView>::As<IPickerView>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v20 + *((_QWORD *)this + 110) + 8LL),
                  (__int64 *)&v44) >= 0 )
      {
        v43 = 0LL;
        v21 = v44;
        v22 = v44->__vftable[2].QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItem **))v22)(
               v21,
               *((unsigned __int8 *)this + 268),
               &v43) >= 0
          && (v23 = v43) != 0LL )
        {
          CWaitForApplications::AddWaitHandle(
            (CWaitForApplications *)&v37,
            *(struct IUnknown **)(*((_QWORD *)this + 110) + v20 + 8),
            (struct IWaitHandle *)v43);
        }
        else
        {
          v24 = *((_QWORD *)this + 110);
          if ( v16 != v18
            || (v25 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v30,
                        v16 + 1,
                        v23),
                v18 = v33,
                v16 = v31,
                v15 = v30,
                v25 >= 0) )
          {
            v31 = ++v16;
            v26 = (__int64 *)(v15 + 8 * (v16 - 1));
            if ( v26 )
            {
              *v26 = *(_QWORD *)(v24 + v20 + 8);
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v26);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        v19 = v45;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
      v45 = ++v19;
      v20 += 24LL;
    }
    while ( v19 < *((_QWORD *)this + 111) );
    v17 = v32;
  }
  v40 = v15;
  *(_QWORD *)&v42 = v17;
  v41 = v16;
  *((_QWORD *)&v42 + 1) = v18;
  v30 = 0LL;
  v32 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  if ( v38 || v16 )
    CWaitForApplications::_PerformWait((CWaitForApplications *)&v37);
  CTSimpleArray<Microsoft::WRL::ComPtr<IShellView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IShellView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IShellView>>>::RemoveAll((__int64)&v30);
  CWaitForApplications::~CWaitForApplications(&v37);
}
