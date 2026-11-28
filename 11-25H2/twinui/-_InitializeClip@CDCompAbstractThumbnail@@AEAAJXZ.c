/*
 * XREFs of ?_InitializeClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801C8B5C
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801C73E0 (-SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@Z @ 0x1801C3DCC (--$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ @ 0x1801C907C (-_RemoveClip@CDCompAbstractThumbnail@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDCompAbstractThumbnail::_InitializeClip(CDCompAbstractThumbnail *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64 *); // rbx
  __int64 *v4; // r14
  int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-40h] BYREF
  _OWORD v11[2]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 59);
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 176LL);
  v4 = (__int64 *)((char *)this + 184);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  v5 = v3(v2, v4);
  if ( v5 < 0 )
    goto LABEL_8;
  memset(v11, 0, sizeof(v11));
  v6 = *v4;
  v10 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  v9 = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 66);
  v5 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_42a319d466c03f646eff84ae9c7edd7a_>(
         (__int64)this,
         (__int64)v11,
         v7,
         (_QWORD *)this + 66,
         (_QWORD *)this + 17,
         &v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( v5 < 0
    || (v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 19) + 104LL))(
               *((_QWORD *)this + 19),
               *v4),
        v5 < 0) )
  {
LABEL_8:
    CDCompAbstractThumbnail::_RemoveClip(this);
  }
  return (unsigned int)v5;
}
