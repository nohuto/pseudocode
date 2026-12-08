/*
 * XREFs of ?_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z
 * Callers:
 *     ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z
 *     ?AddBuffer@CAppLayout@@UEAAJW4APP_LAYOUT_INSERT_LOCATION@@PEAUIAppLayoutItem@@PEAPEAU3@@Z
 * Callees:
 *     ??$_InsertAt@$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@_K@Z
 *     ??$FindEx@VCAppLayoutItemFinderByItem@AppLayoutFinders@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByItem@AppLayoutFinders@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z
 *     ??4?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayoutItem@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppLayout::_AddItemHelper(_QWORD *a1, struct IUnknown *a2, int a3, __int64 a4)
{
  int v7; // ebx
  _QWORD *v8; // rcx
  unsigned __int64 v9; // r8
  int v10; // eax
  _EVENT_DATA_DESCRIPTOR *p_Size; // rcx
  void *v12; // r8
  __int64 v13; // rdx
  _EVENT_DATA_DESCRIPTOR *v14; // rdx
  IUnknownVtbl *lpVtbl; // rax
  unsigned __int64 v16; // r15
  unsigned __int64 i; // rbx
  __int64 v18; // rax
  void *v19; // r8
  __int64 v20; // rdx
  struct IUnknown **v21; // rdx
  __int64 v22; // r8
  ULONGLONG Ptr; // rbx
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+30h] [rbp-40h] BYREF
  struct IUnknown *v26; // [rsp+40h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+48h] [rbp-28h] BYREF
  __int128 v28; // [rsp+58h] [rbp-18h] BYREF

  v7 = -2147024809;
  if ( !a3 )
  {
    v25.Ptr = (ULONGLONG)a2;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v25);
    v8 = a1 + 13;
    v9 = 0LL;
LABEL_3:
    v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
            v8,
            &v25,
            v9);
    p_Size = &v25;
    goto LABEL_28;
  }
  if ( a3 == 1 )
  {
    *(_QWORD *)&v25.Size = a2;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)&v25.Size);
    v13 = a1[14];
    v7 = 0;
    if ( v13 != a1[16]
      || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (__int64)(a1 + 13),
                 v13 + 1,
                 v12),
          v7 >= 0) )
    {
      v14 = (_EVENT_DATA_DESCRIPTOR *)(a1[13] + 8 * a1[14]++);
      if ( v14 )
      {
        v14->Ptr = 0LL;
        if ( v14 != (_EVENT_DATA_DESCRIPTOR *)&v25.Size )
        {
          *(_QWORD *)&v25.Size = 0LL;
          v14->Ptr = (ULONGLONG)a2;
        }
      }
    }
    p_Size = (_EVENT_DATA_DESCRIPTOR *)&v25.Size;
    goto LABEL_29;
  }
  if ( (unsigned int)(a3 - 2) <= 1 )
  {
    v27.Ptr = 0LL;
    *(_QWORD *)&v28 = 0LL;
    v25.Ptr = 0LL;
    Microsoft::WRL::ComPtr<IAppLayoutItem>::operator=((__int64 *)&v25, a4);
    v7 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutFinders::CAppLayoutItemFinderByItem>(
           a1 + 13,
           (struct IUnknown **)&v25,
           v22,
           &v27.Ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    if ( v7 >= 0 )
    {
      Ptr = v27.Ptr;
      if ( a3 != 3 )
      {
        Ptr = v27.Ptr + 1;
      }
      v27.Ptr = (ULONGLONG)a2;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v27);
      v10 = CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::_InsertAt<Microsoft::WRL::ComPtr<IAppLayoutItem> &&>(
              a1 + 13,
              &v27,
              Ptr);
      p_Size = &v27;
LABEL_28:
      v7 = v10;
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)p_Size);
    }
  }
  else if ( a3 == 4 )
  {
    lpVtbl = a2->lpVtbl;
    v27 = 0LL;
    ((void (__fastcall *)(struct IUnknown *, _QWORD, _EVENT_DATA_DESCRIPTOR *, __int64))lpVtbl[2].AddRef)(
      a2,
      0LL,
      &v27,
      a4);
    v16 = a1[14];
    for ( i = 0LL; i < v16; ++i )
    {
      v18 = a1[13];
      v28 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(**(_QWORD **)(v18 + 8 * i) + 56LL))(
        *(_QWORD *)(v18 + 8 * i),
        0LL,
        &v28);
      if ( (int)v27.Size <= (int)v28 )
      {
        v25.Ptr = (ULONGLONG)a2;
        Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v25);
        v9 = i;
        v8 = a1 + 13;
        goto LABEL_3;
      }
    }
    v26 = a2;
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((_EVENT_DATA_DESCRIPTOR *)&v26);
    v20 = a1[14];
    v7 = 0;
    if ( v20 != a1[16]
      || (v7 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                 (__int64)(a1 + 13),
                 v20 + 1,
                 v19),
          v7 >= 0) )
    {
      v21 = (struct IUnknown **)(a1[13] + 8 * a1[14]++);
      if ( v21 )
      {
        *v21 = 0LL;
        if ( v21 != &v26 )
        {
          v26 = 0LL;
          *v21 = a2;
        }
      }
    }
    p_Size = (_EVENT_DATA_DESCRIPTOR *)&v26;
    goto LABEL_29;
  }
  return (unsigned int)v7;
}
