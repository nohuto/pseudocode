/*
 * XREFs of ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x1805A5C80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z @ 0x18058183C (-DUI_TransformContentAlign@@YAHPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@H1@Z.c)
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&_unsigned_int_const_&__lambda_ec1faf3780b50c0982032afb3f78ef2c___ @ 0x1805A5680 (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_cons.c)
 *     ??1?$CSimplePointerArray@UIPopupCommand@@V?$CTContainer_PolicyRelease@UIPopupCommand@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIPopupCommand@@@@@@QEAA@XZ @ 0x1805A5840 (--1-$CSimplePointerArray@UIPopupCommand@@V-$CTContainer_PolicyRelease@UIPopupCommand@@@@V-$CSimp.c)
 *     ?CreateDummyWindow@@YAPEAUHWND__@@XZ @ 0x1805A5978 (-CreateDummyWindow@@YAPEAUHWND__@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ExecSimpleDialogThreadProc(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  DirectUI::Element *v5; // rbx
  __int64 v6; // rdx
  int v7; // eax
  HWND DummyWindow; // r14
  bool v9; // r13
  LPVOID v10; // rbx
  int (__fastcall *v11)(LPVOID, HWND, __int64 *); // rdi
  int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // r15
  __int64 v15; // r12
  unsigned int *v16; // rbx
  __int64 v17; // rcx
  int v18; // eax
  __int64 *v19; // rax
  __int64 v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  struct DirectUI::Element *v23; // [rsp+38h] [rbp-48h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v26; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v27; // [rsp+58h] [rbp-28h]
  __int64 v28; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  __int64 v30; // [rsp+70h] [rbp-10h]
  __int64 v31; // [rsp+78h] [rbp-8h]

  v3 = *a1;
  v27 = a1;
  LOBYTE(a3) = 1;
  if ( (int)InitProcessPriv(14LL, &_ImageBase, a3) < 0 )
    return 0LL;
  if ( (int)InitThread(65538LL) < 0 )
    goto LABEL_33;
  v23 = 0LL;
  if ( (int)DirectUI::RichText::Create(0LL, 0LL, &v23) < 0 )
    goto LABEL_32;
  DirectUI::Element::SetAccessible(v23, 1);
  DirectUI::Element::SetAccRole(v23, 41);
  DirectUI::Element::SetID(v23, L"ExecSimpleDialogContentElement");
  DirectUI::RichText::SetConstrainLayout(v23, 1);
  v5 = v23;
  v7 = DUI_TransformContentAlign(v23, v6, 0xCu, 0);
  DirectUI::Element::SetContentAlign(v5, v7);
  DirectUI::Element::SetContentString(v23, *(const unsigned __int16 **)(v3 + 24));
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv) < 0 )
    goto LABEL_29;
  DummyWindow = *(HWND *)v3;
  v9 = 0;
  if ( !*(_QWORD *)v3 )
  {
    DummyWindow = CreateDummyWindow();
    v9 = DummyWindow != 0LL;
  }
  (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 9LL);
  v10 = ppv;
  v22 = 0LL;
  v11 = *(int (__fastcall **)(LPVOID, HWND, __int64 *))(*(_QWORD *)ppv + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( v11(v10, DummyWindow, &v22) < 0 )
    goto LABEL_28;
  v12 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)v22 + 352LL))(v22, v23);
  if ( v12 < 0 )
    goto LABEL_25;
  v23 = 0LL;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 32LL))(v22, *(_QWORD *)(v3 + 16));
  v13 = 0LL;
  v14 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v15 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  while ( (unsigned int)v15 < *(_DWORD *)(v3 + 40) )
  {
    v24 = 0LL;
    v26 = (__int64)v27;
    v16 = (unsigned int *)(*(_QWORD *)(v3 + 32) + 4 * v15);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v24);
    v12 = Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const___unsigned_int_const____lambda_ec1faf3780b50c0982032afb3f78ef2c___(
            &v24,
            v16,
            v16,
            (__int64)&v26);
    if ( v12 >= 0 )
    {
      v17 = v24;
      v12 = 0;
      v26 = v24;
      if ( v13 == v31 )
      {
        v18 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                (__int64)&v28,
                v13 + 1);
        v13 = v29;
        v12 = v18;
        v14 = v28;
        if ( v18 >= 0 )
        {
          v17 = v26;
          goto LABEL_15;
        }
      }
      else
      {
LABEL_15:
        v29 = ++v13;
        v19 = (__int64 *)(v14 + 8 * (v13 - 1));
        if ( v19 )
          *v19 = v17;
      }
      if ( v12 >= 0 )
        v24 = 0LL;
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v24);
    v15 = (unsigned int)(v15 + 1);
    if ( v12 < 0 )
      goto LABEL_23;
  }
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v22 + 64LL))(
          v22,
          *(unsigned int *)(v3 + 40),
          v14);
  if ( v12 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 88LL))(
      v22,
      (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 44) - 1));
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 120LL))(
      v22,
      (unsigned int)(*(_DWORD *)(v3 + 40) - *(_DWORD *)(v3 + 48) - 1));
  }
LABEL_23:
  CSimplePointerArray<IPopupCommand,CTContainer_PolicyRelease<IPopupCommand>,CSimpleArrayStandardCompareHelper<IPopupCommand *>>::~CSimplePointerArray<IPopupCommand,CTContainer_PolicyRelease<IPopupCommand>,CSimpleArrayStandardCompareHelper<IPopupCommand *>>(&v28);
  if ( v12 < 0 || (v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 272LL))(v22), v12 < 0) )
  {
LABEL_25:
    v20 = v22;
    *((_DWORD *)v27 + 2) = v12;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 296LL))(v20);
  }
  StartMessagePump();
  if ( v9 )
    DestroyWindow(DummyWindow);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
LABEL_29:
  if ( v23 )
    DirectUI::Element::Destroy(v23, 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_32:
  UnInitThread(v4);
LABEL_33:
  UnInitProcessPriv(&_ImageBase);
  return 0LL;
}
