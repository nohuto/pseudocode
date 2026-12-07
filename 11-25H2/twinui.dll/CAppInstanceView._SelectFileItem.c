/*
 * XREFs of ?_SelectFileItem@CAppInstanceView@@AEAAJPEBGPEAUIShellItem@@@Z
 * Callers:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z
 * Callees:
 *     ??$_InternalSetAtIndex@$$QEAUPickerItemSelected@CAppInstanceView@@@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAX_K$$QEAUPickerItemSelected@CAppInstanceView@@@Z
 *     ??1PickerItemSelected@CAppInstanceView@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61314401@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAAJ_K0@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_IsFileItemSelected@CAppInstanceView@@AEAA_NPEBGPEA_K@Z
 *     ?GetSelectionMode@CAppInstanceView@@UEAAJPEAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceView::_SelectFileItem(
        CAppInstanceView *this,
        const unsigned __int16 *a2,
        struct IShellItem *a3)
{
  int SelectionMode; // edi
  unsigned __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  LPVOID *v11; // rsi
  unsigned __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 *v16; // rbx
  void *v18; // [rsp+20h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-28h] BYREF
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF
  __int128 v21; // [rsp+40h] [rbp-10h] BYREF
  _QWORD *v22; // [rsp+98h] [rbp+48h] BYREF

  SelectionMode = 0;
  if ( !CAppInstanceView::_IsFileItemSelected(this, a2, 0LL) )
  {
    if ( (LODWORD(v22) = 0,
          SelectionMode = CAppInstanceView::GetSelectionMode(
                            (IUnknown **)this + 10,
                            (enum Windows::Storage::Pickers::Provider::FileSelectionMode *)&v22),
          SelectionMode >= 0)
      && (_DWORD)v22 == 1
      || !(_DWORD)v22 && !*((_QWORD *)this + 25) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61314401>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61314401>::GetImpl'::`2'::impl) )
      {
        v20 = 0LL;
        v21 = 0LL;
        Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)&v21 + 1, (__int64)a3);
        SelectionMode = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (LPVOID *)&v20,
                          (__int64)a2,
                          0xFFFFFFFFFFFFFFFFuLL);
        if ( SelectionMode >= 0 )
        {
          v8 = *((_QWORD *)this + 25);
          if ( v8 != *((_QWORD *)this + 27)
            || (SelectionMode = CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_EnsureCapacity(
                                  (_QWORD *)this + 24,
                                  v8 + 1,
                                  v7),
                SelectionMode >= 0) )
          {
            v9 = *((_QWORD *)this + 25);
            *((_QWORD *)this + 25) = v9 + 1;
            CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_InternalSetAtIndex<CAppInstanceView::PickerItemSelected &&>(
              (_QWORD *)this + 24,
              v9,
              (__int64 *)&v20);
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            SelectionMode = IUnknown_QueryService(
                              *((IUnknown **)this + 4),
                              &IID_IPickerInternal,
                              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                              &ppvOut);
            if ( SelectionMode >= 0 )
            {
              LODWORD(v22) = 0;
              SelectionMode = (*(__int64 (__fastcall **)(void *, _QWORD **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v22);
              if ( (_DWORD)v22 == 1 )
              {
                v18 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
                SelectionMode = IUnknown_QueryService(
                                  *((IUnknown **)this + 4),
                                  &IID_IFilePickerInternal,
                                  &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                                  &v18);
                if ( SelectionMode >= 0 )
                {
                  SelectionMode = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)v18 + 152LL))(
                                    v18,
                                    a3);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          }
        }
        CAppInstanceView::PickerItemSelected::~PickerItemSelected((CAppInstanceView::PickerItemSelected *)&v20);
      }
      else
      {
        v10 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
        v11 = (LPVOID *)v10;
        v22 = v10;
        if ( v10 )
        {
          *v10 = 0LL;
          v10[1] = 0LL;
          v10[2] = 0LL;
          v10[3] = 0LL;
          Microsoft::WRL::ComPtr<IShellItem>::operator=(v10 + 3, (__int64)a3);
          SelectionMode = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                            v11,
                            (__int64)a2,
                            0xFFFFFFFFFFFFFFFFuLL);
          if ( SelectionMode < 0 )
          {
            goto LABEL_30;
          }
          SelectionMode = 0;
          v13 = *((_QWORD *)this + 25);
          if ( v13 != *((_QWORD *)this + 27)
            || (SelectionMode = CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::_EnsureCapacity(
                                  (_QWORD *)this + 24,
                                  v13 + 1,
                                  v12),
                SelectionMode >= 0) )
          {
            v14 = *((_QWORD *)this + 25);
            *((_QWORD *)this + 25) = v14 + 1;
            v15 = *((_QWORD *)this + 24) + 32 * v14;
            if ( v15 )
            {
              *(_QWORD *)v15 = 0LL;
              *(_QWORD *)(v15 + 8) = 0LL;
              *(_QWORD *)(v15 + 16) = 0LL;
              v16 = (__int64 *)(v15 + 24);
              *(_QWORD *)(v15 + 24) = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)v15,
                (__int64)*v11,
                0xFFFFFFFFFFFFFFFFuLL);
              Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(v16, v11 + 3);
            }
          }
          if ( SelectionMode < 0 )
          {
LABEL_30:
            CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
              (CAppInstanceView::PickerItemSelected *)v11,
              1);
          }
          else
          {
            v18 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
            SelectionMode = IUnknown_QueryService(
                              *((IUnknown **)this + 4),
                              &IID_IPickerInternal,
                              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                              &v18);
            if ( SelectionMode >= 0 )
            {
              LODWORD(v22) = 0;
              SelectionMode = (*(__int64 (__fastcall **)(void *, _QWORD **))(*(_QWORD *)v18 + 32LL))(v18, &v22);
              if ( (_DWORD)v22 == 1 )
              {
                ppvOut = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                SelectionMode = IUnknown_QueryService(
                                  *((IUnknown **)this + 4),
                                  &IID_IFilePickerInternal,
                                  &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                                  &ppvOut);
                if ( SelectionMode >= 0 )
                {
                  SelectionMode = (*(__int64 (__fastcall **)(void *, struct IShellItem *))(*(_QWORD *)ppvOut + 152LL))(
                                    ppvOut,
                                    a3);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          }
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)SelectionMode;
}
