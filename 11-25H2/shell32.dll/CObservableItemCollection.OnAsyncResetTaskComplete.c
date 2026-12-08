/*
 * XREFs of ?OnAsyncResetTaskComplete@CObservableItemCollection@@UEAAJIIJPEAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIItemEventSink@@@?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIItemEventSink@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z
 *     ?_ClearItemCache@CObservableItemCollection@@AEAAXJII@Z
 *     ?_GetCachedItemAt@CObservableItemCollection@@AEAAJIPEAPEAUIObjectWithItem@@@Z
 *     ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z
 *     ?_SetWindowOnItem@CObservableItemCollection@@AEAAXPEAUIUnknown@@@Z
 *     ?AsyncResetOperationCompleted@CObservableItemCollectionSink@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItemCollection::OnAsyncResetTaskComplete(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 *a5)
{
  signed int v9; // edi
  unsigned __int64 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rax
  int v13; // r13d
  unsigned int v15; // [rsp+30h] [rbp-40h] BYREF
  struct IShellItemVtbl *v16; // [rsp+38h] [rbp-38h]
  struct IUnknown *v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  struct IShellItem v21; // [rsp+58h] [rbp-18h] BYREF

  CObservableItemCollectionSink::AsyncResetOperationCompleted(*(CObservableItemCollectionSink **)(a1 + 112));
  if ( a4 < 0 )
  {
    if ( a4 == -2147467259 )
    {
      CObservableItemCollection::_ClearItemCache((CObservableItemCollection *)(a1 - 72), 0, a2, a3);
      v18 = 0LL;
      v15 = 0;
      LODWORD(v17) = 0;
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                  &v18,
                  &v17,
                  (int *)&v15) >= 0 )
      {
        Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
          a1 + 120,
          a1 - 72,
          v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 252) = a3;
    v9 = a2 - *(_DWORD *)(a1 + 244);
    if ( v9 < 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 56LL))(
        a1 + 8,
        a3,
        a2,
        *(_DWORD *)(a1 + 244) - a2,
        2);
    }
    v10 = 0LL;
    if ( a5[1] )
    {
      v11 = 0LL;
      do
      {
        v12 = *a5;
        v15 = *(_DWORD *)(v11 + *a5);
        v19 = v15;
        v20 = *(_DWORD *)(v11 + v12 + 4);
        v13 = v20;
        v16 = *(struct IShellItemVtbl **)(v11 + v12 + 8);
        v21.lpVtbl = v16;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v21);
        if ( v13 )
        {
          if ( v13 == 1 )
          {
            v17 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            if ( (int)CObservableItemCollection::_GetCachedItemAt(
                        (CObservableItemCollection *)(a1 - 72),
                        v15,
                        (struct IObjectWithItem **)&v17) >= 0 )
            {
              ((void (__fastcall *)(struct IUnknown *, struct IShellItemVtbl *))v17->lpVtbl[1].QueryInterface)(v17, v16);
              v18 = 0LL;
              if ( (int)Microsoft::WRL::ComPtr<IObjectWithItem>::As<IItemEventSink>(
                          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v17,
                          &v18) >= 0 )
              {
                (*(void (__fastcall **)(__int64, __int64, struct IShellItemVtbl *, _QWORD))(*(_QWORD *)v18 + 24LL))(
                  v18,
                  2LL,
                  v16,
                  0LL);
              }
              CObservableItemCollection::_SetWindowOnItem((CObservableItemCollection *)(a1 - 72), v17);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          }
        }
        else
        {
          CObservableItemCollection::_SendItemChanged((CObservableItemCollection *)(a1 - 72), v15);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        ++v10;
        v11 += 16LL;
      }
      while ( v10 < a5[1] );
    }
    if ( v9 > 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 8) + 48LL))(
        a1 + 8,
        a3,
        *(unsigned int *)(a1 + 244),
        (unsigned int)v9,
        2);
    }
  }
  return 0LL;
}
