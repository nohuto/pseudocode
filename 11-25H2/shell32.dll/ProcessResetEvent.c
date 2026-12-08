/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a_____lambda_b62b57cb627ecc77a35b5e251ce4857a__const_&_
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        struct IObjectCollection *a6,
        Microsoft::WRL::WeakRef *a7)
{
  __int64 v7; // r15
  unsigned int v9; // r14d
  bool v10; // bl
  struct IShellItemVtbl *v11; // rax
  struct IShellItemVtbl *v12; // rsi
  signed int v13; // edi
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  __int64 *v15; // rax
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v17; // rax
  unsigned __int64 v18; // r8
  struct IShellItemVtbl *v19; // r15
  unsigned __int64 v20; // r8
  ULONG (__stdcall *v21)(IShellItem *); // rdx
  ULONG (__stdcall *v22)(IShellItem *); // rcx
  unsigned int *v23; // rcx
  struct IShellItem *v24; // rcx
  ULONG (__stdcall *Release)(IShellItem *); // rdx
  ULONG (__stdcall *v26)(IShellItem *); // rcx
  unsigned int *v27; // rcx
  struct IShellItem *v28; // rcx
  __int64 v29; // r8
  CObservableItemCollectionSink *v30; // rbx
  __int64 v32; // [rsp+20h] [rbp-91h]
  unsigned int v34; // [rsp+40h] [rbp-71h] BYREF
  unsigned int v35; // [rsp+44h] [rbp-6Dh]
  __int64 v36; // [rsp+48h] [rbp-69h] BYREF
  struct IShellItem v37[2]; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v38; // [rsp+60h] [rbp-51h]
  int v39; // [rsp+64h] [rbp-4Dh]
  struct IShellItem v40; // [rsp+68h] [rbp-49h] BYREF
  __int64 v41; // [rsp+70h] [rbp-41h]
  __int64 v42; // [rsp+78h] [rbp-39h]
  Microsoft::WRL::WeakRef *v43; // [rsp+80h] [rbp-31h]
  unsigned int v44; // [rsp+88h] [rbp-29h] BYREF
  int v45; // [rsp+8Ch] [rbp-25h] BYREF
  struct IShellItemVtbl *v46; // [rsp+90h] [rbp-21h] BYREF
  struct IShellItem v47; // [rsp+98h] [rbp-19h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-11h] BYREF
  struct IShellItemVtbl *v49; // [rsp+A8h] [rbp-9h] BYREF
  CObservableItemCollectionSink *v50; // [rsp+B0h] [rbp-1h] BYREF

  v7 = a4;
  v41 = a4;
  v42 = a3;
  v50 = a5;
  v43 = a7;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x17u, a3, a4, a1);
  }
  v9 = 0;
  v44 = 0;
  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))a6->lpVtbl->GetCount)(a6, &v44) >= 0 )
  {
    v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    v11 = (struct IShellItemVtbl *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v11->AddRef = 0LL;
      v11->Release = 0LL;
      v11->BindToHandler = 0LL;
      v11->GetParent = 0LL;
      v11->QueryInterface = (HRESULT (__stdcall *)(IShellItem *, const IID *const, void **))&CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::`vftable';
      LODWORD(v11->GetDisplayName) = 0;
    }
    else
    {
      v12 = 0LL;
    }
    v47.lpVtbl = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v47);
    v13 = v12 == 0LL ? 0x8007000E : 0;
    while ( v10 )
    {
      if ( v13 < 0 )
      {
        goto LABEL_31;
      }
      if ( v9 >= v44 || v9 >= a1 )
      {
        goto LABEL_37;
      }
      v48 = 0LL;
      GetAt = a6->lpVtbl->GetAt;
      v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>(&v48);
      if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))GetAt)(
             a6,
             v9,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             v15) >= 0 )
      {
        v46 = 0LL;
        v16 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 56LL);
        v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>((__int64 *)&v46);
        v13 = v16(v7, a2, v9, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v17);
        if ( v13 >= 0 )
        {
          v13 = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, _QWORD, _QWORD))v46->QueryInterface + 8))(
                  v46,
                  0LL,
                  0LL);
          if ( v13 >= 0 )
          {
            v45 = 0;
            if ( (*((int (__fastcall **)(struct IShellItemVtbl *, __int64, int *))v46->QueryInterface + 6))(
                   v46,
                   v48,
                   &v45) < 0
              || v45 )
            {
              v34 = v9;
              v35 = 0;
              v36 = 0LL;
              v13 = 0;
              Release = v12->Release;
              if ( Release != (ULONG (__stdcall *)(IShellItem *))v12->GetParent
                || (v13 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            &v12->AddRef,
                            (unsigned __int64)Release + 1,
                            v18),
                    v13 >= 0) )
              {
                v26 = v12->Release;
                v12->Release = (ULONG (__stdcall *)(IShellItem *))((char *)v26 + 1);
                v27 = (unsigned int *)((char *)v12->AddRef + 16 * (_QWORD)v26);
                if ( v27 )
                {
                  *v27 = v9;
                  v27[1] = 0;
                  v28 = (struct IShellItem *)(v27 + 2);
                  v28->lpVtbl = 0LL;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v28);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
            }
            else
            {
              v38 = v9;
              v39 = 1;
              v19 = v46;
              v40.lpVtbl = v46;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v40);
              v13 = 0;
              v21 = v12->Release;
              if ( v21 != (ULONG (__stdcall *)(IShellItem *))v12->GetParent
                || (v13 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            &v12->AddRef,
                            (unsigned __int64)v21 + 1,
                            v20),
                    v13 >= 0) )
              {
                v22 = v12->Release;
                v12->Release = (ULONG (__stdcall *)(IShellItem *))((char *)v22 + 1);
                v23 = (unsigned int *)((char *)v12->AddRef + 16 * (_QWORD)v22);
                if ( v23 )
                {
                  *v23 = v9;
                  v23[1] = 1;
                  v24 = (struct IShellItem *)(v23 + 2);
                  v24->lpVtbl = v19;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v24);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
              v7 = v41;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
      }
      v10 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v50);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      ++v9;
    }
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      v13 = -2147483636;
      goto LABEL_37;
    }
LABEL_31:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
    {
      LODWORD(v32) = v13;
      WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x18u, v29, v7, v32);
    }
    v13 = -2147467259;
LABEL_37:
    v49 = 0LL;
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(
                a7,
                (__int64 *)&v49) >= 0 )
    {
      v34 = a1;
      v35 = a2;
      LODWORD(v36) = v13;
      v37[0] = v47;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v37);
      v37[1].lpVtbl = v49;
      if ( v49 )
      {
        (*((void (__fastcall **)(struct IShellItemVtbl *))v49->QueryInterface + 1))(v49);
      }
      Microsoft::WRL::Details::Make_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a_____lambda_b62b57cb627ecc77a35b5e251ce4857a__const___(
        &v50,
        (__int64)&v34);
      v30 = v50;
      if ( v50 )
      {
        (*(void (__fastcall **)(__int64, CObservableItemCollectionSink *))(*(_QWORD *)v42 + 24LL))(v42, v50);
      }
      if ( v30 )
      {
        (*(void (__fastcall **)(CObservableItemCollectionSink *))(*(_QWORD *)v30 + 16LL))(v30);
      }
      lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_((__int64)&v34);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a7);
}
