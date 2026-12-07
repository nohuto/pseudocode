/*
 * XREFs of ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 * Callers:
 *     ?OnGetCountDone@CObservableItemCollection@@UEAAJIW4COUNT_TYPE@@J@Z
 *     ?OnItemMoved@CObservableItemCollection@@UEAAJPEAUIItem@@0@Z
 * Callees:
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z
 *     ?_CopyCacheEntriesForHandlingReset@CObservableItemCollection@@AEAAJPEAPEAUIObjectCollection@@@Z
 *     ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z
 *     ?_SetIsLoadingCountFlag@CObservableItemCollection@@AEAAX_N@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CObservableItemCollection::_HandleCollectionResetEvent(CObservableItemCollection *this)
{
  bool v2; // r12
  int CurrentSizeAndVersion; // ebx
  __int64 *v4; // rax
  __int64 v5; // rbx
  __int64 *v6; // rdi
  CObservableItemCollectionSink *v7; // rsi
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // r15
  int (__fastcall *v9)(_QWORD, GUID *, __int64 *); // r14
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r15
  int (__fastcall *v11)(_QWORD, GUID *, __int64 *); // r14
  __int64 v12; // rcx
  int v13; // ebx
  int v15; // [rsp+48h] [rbp-59h] BYREF
  __int64 *v16; // [rsp+50h] [rbp-51h] BYREF
  __int64 v17; // [rsp+58h] [rbp-49h] BYREF
  CObservableItemCollectionSink *v18; // [rsp+60h] [rbp-41h] BYREF
  __int64 v19; // [rsp+68h] [rbp-39h] BYREF
  __int64 v20[2]; // [rsp+70h] [rbp-31h] BYREF
  __int64 *v21; // [rsp+80h] [rbp-21h] BYREF
  CObservableItemCollectionSink *v22; // [rsp+88h] [rbp-19h] BYREF
  __int64 v23[2]; // [rsp+90h] [rbp-11h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-1h] BYREF
  struct IObjectCollection *v25; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+B8h] [rbp+17h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+1Fh] BYREF

  ++*((_DWORD *)this + 42);
  v2 = 0;
  v24 = 0LL;
  CurrentSizeAndVersion = CObservableItemCollection::_GetCurrentSizeAndVersion(
                            this,
                            (unsigned int *)&v24,
                            (unsigned int *)&v24 + 1);
  CObservableItemCollection::_SetIsLoadingCountFlag(this, CurrentSizeAndVersion == -2147483638);
  if ( CurrentSizeAndVersion < 0 )
  {
    if ( CurrentSizeAndVersion == -2147483638 )
    {
      return v2 ? 0x8000000A : 0;
    }
  }
  else if ( (_DWORD)v24 && *((_DWORD *)this + 79) )
  {
    v27 = 0LL;
    v16 = &v27;
    v4 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v16);
    if ( (int)Microsoft::WRL::AsWeak<CObservableItemCollection>(
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
                v4) >= 0 )
    {
      v25 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v15 = CObservableItemCollection::_CopyCacheEntriesForHandlingReset(this, &v25);
      if ( v15 >= 0 )
      {
        v5 = *((_QWORD *)this + 44);
        v19 = v5;
        if ( v5 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
        }
        v6 = (__int64 *)*((_QWORD *)this + 22);
        v16 = v6;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
        v7 = (CObservableItemCollectionSink *)*((_QWORD *)this + 23);
        v18 = v7;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
        v26 = 0LL;
        v28 = 0LL;
        v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 22);
        v9 = **v8;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        if ( v9(v8, &GUID_dfd74723_75db_40b9_b7fa_f04285fdd0b5, &v26) >= 0
          || (v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 22),
              v11 = **v10,
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28),
              v11(v10, &GUID_898dfafb_86c3_4fbf_bede_c9976b3944a4, &v28) >= 0) )
        {
          v17 = v27;
          if ( v27 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
          }
          ProcessResetEvent(v24, HIDWORD(v24), v5, (__int64)v6, v7, (__int64)v25, (Microsoft::WRL::WeakRef *)&v17);
          v13 = v15;
        }
        else
        {
          v20[0] = v24;
          v20[1] = v5;
          if ( v5 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          }
          v21 = v6;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v21);
          v22 = v7;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
          v23[0] = (__int64)v25;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v23);
          v12 = v27;
          v23[1] = v27;
          if ( v27 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
          }
          v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___(v12, v20);
          lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(v20);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        v2 = v13 >= 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    return v2 ? 0x8000000A : 0;
  }
  CObservableItemCollection::_ClearItemCache(this, CurrentSizeAndVersion, v24, SHIDWORD(v24));
  v26 = 0LL;
  v15 = 0;
  LODWORD(v25) = 0;
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
              &v26,
              &v25,
              &v15) >= 0 )
  {
    Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
      (__int64)this + 192,
      (__int64)this,
      v26);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  return v2 ? 0x8000000A : 0;
}
