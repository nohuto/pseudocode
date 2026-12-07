/*
 * XREFs of ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ
 * Callers:
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callees:
 *     ??$_InitializeVariable@V_lambda_e8c6be5eb6e2c729b6c178be56f640ab_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_e8c6be5eb6e2c729b6c178be56f640ab_@@@Z
 *     ??$_InitializeVariable@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDCompAbstractThumbnail::_InitPositionAnimationVariables(CDCompAbstractThumbnail *this)
{
  __int64 *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 v13; // [rsp+58h] [rbp+28h] BYREF

  v2 = (__int64 *)((char *)this + 512);
  if ( !*((_QWORD *)this + 64) )
  {
    v13 = *((_QWORD *)this + 2);
    v3 = v13;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
    v12 = v3;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
    v5 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_>(
           (__int64)this,
           (__int64)this + 544,
           v4,
           v2,
           (_QWORD *)this + 14,
           &v12);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        815LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return v6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  if ( !*((_QWORD *)this + 62) )
  {
    v8 = *((_QWORD *)this + 9);
    v13 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    v12 = v8;
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 62);
    v10 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_e8c6be5eb6e2c729b6c178be56f640ab_>(
            (__int64)this,
            (__int64)this + 560,
            v9,
            (_QWORD *)this + 62,
            (_QWORD *)this + 15,
            &v12);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        826LL,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return v6;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  return 0LL;
}
