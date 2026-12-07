/*
 * XREFs of ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSimplePointerArray@UIPopupCommand@@V?$CTContainer_PolicyRelease@UIPopupCommand@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIPopupCommand@@@@@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?CreateDummyWindow@@YAPEAUHWND__@@XZ
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___
 */

__int64 __fastcall _ExecSimpleDialogThreadProc(_QWORD *lpThreadParameter, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 v9; // rdx
  HWND DummyWindow; // r14
  bool v11; // r13
  LPVOID v12; // rbx
  int (__fastcall *v13)(LPVOID, HWND, __int64 *); // rdi
  int v14; // ebx
  __int64 v15; // rdi
  __int64 v16; // r15
  __int64 v17; // r12
  int *v18; // rbx
  __int64 v19; // rcx
  int v20; // eax
  __int64 *v21; // rax
  __int64 v22; // rcx
  LPVOID *ppv; // [rsp+20h] [rbp-60h]
  __int64 v25; // [rsp+30h] [rbp-50h] BYREF
  __int64 v26; // [rsp+38h] [rbp-48h] BYREF
  __int64 v27; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v28; // [rsp+48h] [rbp-38h] BYREF
  __int64 v29; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v30; // [rsp+58h] [rbp-28h]
  __int64 v31; // [rsp+60h] [rbp-20h] BYREF
  __int64 v32; // [rsp+68h] [rbp-18h]
  __int64 v33; // [rsp+70h] [rbp-10h]
  __int64 v34; // [rsp+78h] [rbp-8h]

  v4 = *lpThreadParameter;
  LOBYTE(a4) = 1;
  v30 = lpThreadParameter;
  LOBYTE(a3) = 1;
  LOBYTE(ppv) = 1;
  if ( (int)InitProcessPriv(14LL, (__int64)&_ImageBase, a3, a4, (__int64)ppv) < 0 )
  {
    return 0LL;
  }
  if ( (int)InitThread(65538LL) < 0 )
  {
    goto LABEL_33;
  }
  v26 = 0LL;
  if ( (int)DirectUI::RichText::Create(0LL, 0LL, (__int64)&v26) < 0 )
  {
    goto LABEL_32;
  }
  LOBYTE(v5) = 1;
  DirectUI::Element::SetAccessible(v26, v5);
  DirectUI::Element::SetAccRole(v26, 41LL);
  DirectUI::Element::SetID(v26, (__int64)L"ExecSimpleDialogContentElement");
  DirectUI::RichText::SetConstrainLayout(v26, 1LL);
  v6 = v26;
  v8 = DUI_TransformContentAlign(v26, v7, 0xCu, 0);
  DirectUI::Element::SetContentAlign(v6, v8);
  DirectUI::Element::SetContentString(v26, *(_QWORD *)(v4 + 24));
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  if ( CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &v28) < 0 )
  {
    goto LABEL_29;
  }
  DummyWindow = *(HWND *)v4;
  v11 = 0;
  if ( !*(_QWORD *)v4 )
  {
    DummyWindow = CreateDummyWindow();
    v11 = DummyWindow != 0LL;
  }
  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v28 + 24LL))(v28, 9LL);
  v12 = v28;
  v25 = 0LL;
  v13 = *(int (__fastcall **)(LPVOID, HWND, __int64 *))(*(_QWORD *)v28 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  if ( v13(v12, DummyWindow, &v25) < 0 )
  {
    goto LABEL_28;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 352LL))(v25, v26);
  if ( v14 < 0 )
  {
    goto LABEL_25;
  }
  v26 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 32LL))(v25, *(_QWORD *)(v4 + 16));
  v15 = 0LL;
  v16 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v17 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  while ( (unsigned int)v17 < *(_DWORD *)(v4 + 40) )
  {
    v27 = 0LL;
    v29 = (__int64)v30;
    v18 = (int *)(*(_QWORD *)(v4 + 32) + 4 * v17);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v27);
    v14 = Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const___unsigned_int_const____lambda_ec1faf3780b50c0982032afb3f78ef2c___(
            &v27,
            v18,
            (unsigned int *)v18,
            &v29);
    if ( v14 >= 0 )
    {
      v19 = v27;
      v14 = 0;
      v29 = v27;
      if ( v15 == v34 )
      {
        v20 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                (__int64)&v31,
                v15 + 1);
        v15 = v32;
        v14 = v20;
        v16 = v31;
        if ( v20 >= 0 )
        {
          v19 = v29;
          goto LABEL_15;
        }
      }
      else
      {
LABEL_15:
        v32 = ++v15;
        v21 = (__int64 *)(v16 + 8 * (v15 - 1));
        if ( v21 )
        {
          *v21 = v19;
        }
      }
      if ( v14 >= 0 )
      {
        v27 = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v27);
    v17 = (unsigned int)(v17 + 1);
    if ( v14 < 0 )
    {
      goto LABEL_23;
    }
  }
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v25 + 64LL))(
          v25,
          *(unsigned int *)(v4 + 40),
          v16);
  if ( v14 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 88LL))(
      v25,
      (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(v4 + 44) - 1));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 120LL))(
      v25,
      (unsigned int)(*(_DWORD *)(v4 + 40) - *(_DWORD *)(v4 + 48) - 1));
  }
LABEL_23:
  CSimplePointerArray<IPopupCommand,CTContainer_PolicyRelease<IPopupCommand>,CSimpleArrayStandardCompareHelper<IPopupCommand *>>::~CSimplePointerArray<IPopupCommand,CTContainer_PolicyRelease<IPopupCommand>,CSimpleArrayStandardCompareHelper<IPopupCommand *>>(&v31);
  if ( v14 < 0 || (v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 272LL))(v25), v14 < 0) )
  {
LABEL_25:
    v22 = v25;
    *((_DWORD *)v30 + 2) = v14;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 296LL))(v22);
  }
  StartMessagePump();
  if ( v11 )
  {
    DestroyWindow(DummyWindow);
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
LABEL_29:
  if ( v26 )
  {
    LOBYTE(v9) = 1;
    DirectUI::Element::Destroy(v26, v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
LABEL_32:
  UnInitThread();
LABEL_33:
  UnInitProcessPriv((__int64)&_ImageBase);
  return 0LL;
}
