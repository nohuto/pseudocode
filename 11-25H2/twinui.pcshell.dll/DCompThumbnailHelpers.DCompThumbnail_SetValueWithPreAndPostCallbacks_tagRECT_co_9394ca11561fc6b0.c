/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___
 * Callees:
 *     ??_9IVirtualDesktopNotification@@$BBI@AA
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_____lambda_ed8ffcce05179564df35e7d067b53c30__&__lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb__&_IDCompBatchAnimationCallback___&_
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const____lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int128 *a5,
        __int64 *a6,
        __int64 *a7)
{
  __int64 *v10; // rsi
  ULONG v11; // eax
  __int128 v12; // xmm0
  __int128 *v13; // rbx
  int v14; // edi
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+20h] [rbp-20h] BYREF
  __int128 v17; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v10 = a6;
  v16.Ptr = *a6;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(&v16);
  v11 = *((_DWORD *)v10 + 2);
  v18 = 0LL;
  v16.Size = v11;
  v12 = *a5;
  a6 = a7;
  v17 = v12;
  Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb_____lambda_ed8ffcce05179564df35e7d067b53c30_____lambda_2d92cd2f02e6c81ca22f9b884cbeb9cb____IDCompBatchAnimationCallback_____(
    &a5,
    &v17,
    (__int64)&v16,
    (__int64 *)&a6);
  v13 = a5;
  if ( a5 )
  {
    v14 = (**(__int64 (__fastcall ***)(__int128 *, GUID *, __int64 *))a5)(
            a5,
            &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6,
            &v18);
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(__int128 *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  if ( v14 >= 0 )
  {
    v14 =  IVirtualDesktopNotification::`vcall'{24,{flat}}(a1, a2, a3, v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v10);
  return (unsigned int)v14;
}
