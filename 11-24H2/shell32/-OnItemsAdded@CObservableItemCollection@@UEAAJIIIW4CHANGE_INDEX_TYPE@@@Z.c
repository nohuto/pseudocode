/*
 * XREFs of ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18032EAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@?$EventSource@UIBindableVectorChangedEventHandler@Interop@Xaml@UI@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@@@Z @ 0x180327C04 (--$InvokeAll@PEAVCObservableItemCollection@@PEAVCObservableItemCollectionVectorChangedEventArgs@.c)
 *     ??$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4CollectionChange@Collections@Foundation@Windows@@H@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCObservableItemCollectionVectorChangedEventArgs@@@WRL@Microsoft@@@012@$$QEAW4CollectionChange@Collections@Foundation@Windows@@$$QEAH@Z @ 0x1803289F4 (--$MakeAndInitialize@VCObservableItemCollectionVectorChangedEventArgs@@V1@W4Collect_ea_1803289F4.c)
 *     ??$_InsertAt@$$QEAVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ$$QEAVWeakRef@WRL@Microsoft@@_K@Z @ 0x1803294A0 (--$_InsertAt@$$QEAVWeakRef@WRL@Microsoft@@@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-.c)
 *     ?_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z @ 0x180333DE4 (-_SendPropertyChangedNotification@CObservableItemCollection@@AEAAJPEBG@Z.c)
 *     WPP_SF_qd @ 0x180334A24 (WPP_SF_qd.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItemCollection::OnItemsAdded(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // esi
  int *v6; // rdi
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h] BYREF

  v4 = a4;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = a2;
  v6 = (int *)(a1 + 248);
  for ( *(_DWORD *)(a1 + 248) = a3; v4; --v4 )
  {
    ++*(_DWORD *)(a1 + 236);
    *(_DWORD *)(a1 + 252) = v4 - 1;
    if ( *(_QWORD *)(a1 + 208) > (unsigned __int64)(unsigned int)a3 )
    {
      v8 = 0LL;
      CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_InsertAt<Microsoft::WRL::WeakRef &&>(
        (_QWORD *)(a1 + 200),
        &v8,
        (unsigned int)a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
      a3 = (unsigned int)*v6;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, a3, a1 - 80, a3);
    v9 = 0LL;
    LODWORD(v8) = 1;
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollectionVectorChangedEventArgs,CObservableItemCollectionVectorChangedEventArgs,enum Windows::Foundation::Collections::CollectionChange,int>(
                &v9,
                &v8,
                v6) >= 0 )
      Microsoft::WRL::EventSource<Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<CObservableItemCollection *,CObservableItemCollectionVectorChangedEventArgs *>(
        (RTL_SRWLOCK *)(a1 + 112),
        a1 - 80,
        v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    a3 = (unsigned int)++*v6;
  }
  CObservableItemCollection::_SendPropertyChangedNotification(
    (CObservableItemCollection *)(a1 - 80),
    L"System_ItemCount");
  return 0LL;
}
