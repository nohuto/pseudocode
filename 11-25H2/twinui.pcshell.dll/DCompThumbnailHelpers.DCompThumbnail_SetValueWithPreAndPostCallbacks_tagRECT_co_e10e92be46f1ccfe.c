/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4___
 * Callers:
 *     ?Commit@VirtualDesktopHotKeyWindow@@QEAAJPEAUIVirtualDesktopSwitchAnimator2@@M@Z
 * Callees:
 *     ??_9IVirtualDesktopNotification@@$BBI@AA
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4_____lambda_35348ce9cc04f2ce32bf71f0093e03d7__&__lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4__&_IDCompBatchAnimationCallback___&_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const____lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  void *v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  int v11; // edi
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  a7 = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Details::Make_DCompThumbnailHelpers::CAnimationCallbackHandler__lambda_35348ce9cc04f2ce32bf71f0093e03d7___lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4_____lambda_35348ce9cc04f2ce32bf71f0093e03d7_____lambda_1249e1ff3cdf33ac2dc45e5e9e33e0e4____IDCompBatchAnimationCallback_____(
    &v13,
    v9,
    &a6,
    &a7);
  v10 = v13;
  if ( v13 )
  {
    v11 = (**v13)(v13, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, &v14);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v10 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
  }
  if ( v11 >= 0 )
  {
    v11 =  IVirtualDesktopNotification::`vcall'{24,{flat}}(a1, a2, 31LL, v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)v11;
}
