/*
 * XREFs of ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x18033229C
 * Callers:
 *     ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18032C040 (-GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18007C4D0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18007C950 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@UIIte.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800CB08C (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18021C950 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180327048 (--$ActivateInstance@UIInspectable@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??$As@UIObjectWithItem@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x180327210 (--$As@UIObjectWithItem@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIO.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x1803275DC (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     ??$_InternalSetAtIndex@AEBVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAX_KAEBVWeakRef@WRL@Microsoft@@@Z @ 0x180329554 (--$_InternalSetAtIndex@AEBVWeakRef@WRL@Microsoft@@@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPP.c)
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x18032B430 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x180331F48 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z @ 0x180333F0C (-_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CObservableItemCollection::_GetItem(
        CObservableItemCollection *this,
        unsigned int a2,
        unsigned int a3,
        struct IInspectable **a4)
{
  unsigned __int64 v5; // r15
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v10; // rax
  int v11; // ebx
  __int64 v12; // rbx
  struct IUnknown *v13; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  __int64 v15; // rdi
  int (__fastcall *v16)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **); // rbx
  __int64 v17; // rdi
  int (__fastcall *v18)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **); // rbx
  struct IUnknown *v19; // rbx
  HRESULT (__stdcall *v20)(IUnknown *, const IID *const, void **); // rdi
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, _QWORD, __int64 *); // rbx
  __int64 *v23; // rax
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // r15
  unsigned __int64 v26; // r14
  __int64 v27; // rsi
  __int64 v28; // rbx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-49h] BYREF
  __int64 v31; // [rsp+48h] [rbp-31h]
  __int64 *v32; // [rsp+50h] [rbp-29h] BYREF
  unsigned int v33[2]; // [rsp+58h] [rbp-21h] BYREF
  struct IUnknown *v34; // [rsp+60h] [rbp-19h] BYREF
  __int64 v35; // [rsp+68h] [rbp-11h] BYREF
  __int64 (__fastcall ***v36)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-9h] BYREF
  __int64 v37; // [rsp+78h] [rbp-1h] BYREF

  v5 = a3;
  v34 = 0LL;
  v37 = 0LL;
  v8 = *((_QWORD *)this + 22);
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 56LL);
  v10 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v37);
  v11 = v9(v8, a2, (unsigned int)v5, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v10);
  if ( v11 >= 0 )
  {
    v36 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Storage.ObservableItem",
      0x28u,
      0x27u);
    v12 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    v11 = Windows::Foundation::ActivateInstance<IInspectable>(v12, &v36);
    if ( v11 < 0 )
      goto LABEL_40;
    v11 = Microsoft::WRL::ComPtr<IInspectable>::As<IObjectWithItem>(&v36, (__int64 *)&v34);
    if ( v11 < 0 )
      goto LABEL_40;
    v11 = ((__int64 (__fastcall *)(struct IUnknown *, __int64))v34->lpVtbl[1].QueryInterface)(v34, v37);
    if ( v11 < 0 )
      goto LABEL_40;
    CObservableItemCollection::_SetWindowOnItem(this, v34);
    *(_QWORD *)v33 = 0LL;
    v13 = v34;
    QueryInterface = v34->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
    v11 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, unsigned int *))QueryInterface)(
            v13,
            &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3,
            v33);
    if ( v11 >= 0 )
    {
      v15 = *((_QWORD *)this + 34);
      if ( v15 )
      {
        v32 = 0LL;
        v16 = *(int (__fastcall **)(__int64, _QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **))(*(_QWORD *)v15 + 48LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        if ( v16(v15, 0LL, v36, &v32) < 0
          || !v32
          || (v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v33 + 48LL))(*(_QWORD *)v33, 0LL), v11 >= 0) )
        {
          v17 = *((_QWORD *)this + 34);
          v18 = *(int (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 **))(*(_QWORD *)v17 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          if ( v18(v17, 1LL, v36, &v32) < 0
            || !v32
            || (v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v33 + 48LL))(*(_QWORD *)v33, 1LL),
                v11 >= 0) )
          {
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v33 + 56LL))(
                    *(_QWORD *)v33,
                    *((_QWORD *)this + 34));
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      }
      else
      {
        if ( *((_QWORD *)this + 30) )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v33 + 48LL))(*(_QWORD *)v33, 0LL);
          if ( v11 < 0 )
            goto LABEL_39;
        }
        if ( !*((_QWORD *)this + 31) )
        {
LABEL_20:
          v32 = 0LL;
          v19 = v34;
          v20 = v34->lpVtbl->QueryInterface;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          v11 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 **))v20)(
                  v19,
                  &GUID_9715007e_ea54_470a_aa65_c31cadde5c75,
                  &v32);
          if ( v11 >= 0 )
          {
            v21 = *((_QWORD *)this + 33);
            if ( v21 )
            {
              v35 = 0LL;
              v22 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 48LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
              v11 = v22(v21, v36, &v35);
              if ( v11 >= 0 )
                v11 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v32 + 48))(v32, v35);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            }
            else
            {
              v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v32 + 48))(v32, *((_QWORD *)this + 32));
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          if ( v11 >= 0 )
          {
            v35 = 0LL;
            v32 = &v35;
            v23 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v32);
            if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(v34, v23) >= 0 )
            {
              v24 = v5;
              if ( v5 >= *((_QWORD *)this + 36) )
              {
                v32 = 0LL;
                v25 = (unsigned int)(v5 + 1);
                v26 = *((_QWORD *)this + 36);
                if ( v25 > v26
                  && (int)CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
                            (__int64)this + 280,
                            (unsigned int)v25) >= 0 )
                {
                  *((_QWORD *)this + 36) = v25;
                  do
                    CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_InternalSetAtIndex<Microsoft::WRL::WeakRef const &>(
                      (__int64 *)this + 35,
                      v26++,
                      (__int64 *)&v32);
                  while ( v26 < *((_QWORD *)this + 36) );
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
              }
              v27 = *((_QWORD *)this + 35);
              v28 = v35;
              if ( *(_QWORD *)(v27 + 8 * v24) != v35 )
              {
                if ( v35 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 8LL))(v35);
                v32 = *(__int64 **)(v27 + 8 * v24);
                *(_QWORD *)(v27 + 8 * v24) = v28;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
              }
            }
            v11 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IInspectable **))v34->lpVtbl->QueryInterface)(
                    v34,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a4);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
          }
          goto LABEL_39;
        }
        v11 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)v33 + 48LL))(*(_QWORD *)v33, 1LL);
      }
      if ( v11 >= 0 )
        goto LABEL_20;
    }
LABEL_39:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v33);
LABEL_40:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
    goto LABEL_44;
  }
  v33[0] = 0;
  if ( (int)CObservableItemCollection::_GetCurrentVersion(this, v33) >= 0 && v33[0] != a2 )
  {
    v11 = 0;
    *a4 = 0LL;
    CObservableItemCollectionSink::AppendResetChange(*((CObservableItemCollectionSink **)this + 23), 0);
  }
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  return (unsigned int)v11;
}
