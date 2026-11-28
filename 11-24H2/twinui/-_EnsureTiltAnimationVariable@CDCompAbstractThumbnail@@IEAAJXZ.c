/*
 * XREFs of ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C90FC
 * Callers:
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C8560 (-SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@1@PEAUIDCompositionRotateTransform3D@@PEAPEAUIUIAnimationVariable2@@@Z @ 0x1801C8E0C (-_CreateAnimationVariableFor3DRotationTransform@CDCompAbstractThumbnail@@IEAAJUAxisRotationInfo@.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C9B58 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(CDCompAbstractThumbnail *this)
{
  int v2; // ebx
  __int64 *v3; // r14
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rbx
  __int64 *v6; // r15
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, char *); // rbx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int128 *, __int64, __int64 *); // rbx
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF

  v2 = 0;
  v3 = (__int64 *)((char *)this + 536);
  if ( !*((_QWORD *)this + 67) )
  {
    v13 = 0LL;
    v4 = *((_QWORD *)this + 59);
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 144LL);
    v6 = (__int64 *)((char *)this + 88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
    v2 = v5(v4, v6);
    if ( v2 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      v12 = _xmm;
      v2 = CDCompAbstractThumbnail::_CreateAnimationVariableFor3DRotationTransform(
             (__int64)this,
             (float *)&v12,
             *v6,
             &v13);
      if ( v2 >= 0 )
      {
        v7 = *((_QWORD *)this + 59);
        v8 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v7 + 152LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
        v2 = v8(v7, (char *)this + 96);
        if ( v2 >= 0 )
        {
          v2 = CDCompAbstractThumbnail::_SetProjectionTransformMatrix(this);
          if ( v2 >= 0 )
          {
            *(_QWORD *)&v12 = *v6;
            *((_QWORD *)&v12 + 1) = *((_QWORD *)this + 12);
            v14 = 0LL;
            v9 = *((_QWORD *)this + 59);
            v10 = *(__int64 (__fastcall **)(__int64, __int128 *, __int64, __int64 *))(*(_QWORD *)v9 + 160LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            v2 = v10(v9, &v12, 2LL, &v14);
            if ( v2 >= 0 )
              v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 24) + 40LL))(
                     *((_QWORD *)this + 24),
                     v14);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            if ( v2 >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
              *v3 = v13;
              v2 = 0;
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  return (unsigned int)v2;
}
