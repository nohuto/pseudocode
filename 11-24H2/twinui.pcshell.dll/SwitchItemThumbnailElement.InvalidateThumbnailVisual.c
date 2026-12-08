/*
 * XREFs of ?InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ
 * Callers:
 *     ?ThumbnailSizeChanged@SwitchItemThumbnailElement@@UEAAXPEAX@Z
 *     ObservablePropertyCallback__lambda_3d6638088535fad8bc54773006e1fbb5___::Run
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall SwitchItemThumbnailElement::InvalidateThumbnailVisual(SwitchItemThumbnailElement *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v3)(_QWORD, GUID *, __int64 *); // rbx
  int WindowThumbnailSourceSize; // eax
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  __int64 *v7; // rax
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF
  int v12; // [rsp+60h] [rbp+30h] BYREF
  int v13; // [rsp+64h] [rbp+34h]

  v10 = 0LL;
  v12 = 0;
  v13 = 0;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 10);
  if ( v2 )
  {
    v3 = **v2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    WindowThumbnailSourceSize = v3(v2, &GUID_201ffda2_74a1_4fc8_a4a6_a65a1636d3fe, &v10);
    v5 = retaddr;
    if ( WindowThumbnailSourceSize >= 0 )
    {
      v7 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 72) + 40LL))(*((_QWORD *)this + 72));
      WindowThumbnailSourceSize = DwmpQueryWindowThumbnailSourceSize(*v7, 0LL, (__int64)&v12);
      v5 = retaddr;
      if ( WindowThumbnailSourceSize >= 0 )
      {
        v11 = *((_QWORD *)this + 30);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
        DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v8, &v11, (__int64)&GUID_NULL, 0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 74);
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 80LL))(v10, &v12);
        DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v8);
        goto LABEL_8;
      }
      v6 = 345LL;
    }
    else
    {
      v6 = 344LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v5,
      v6,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      (const char *)(unsigned int)WindowThumbnailSourceSize);
  }
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
}
