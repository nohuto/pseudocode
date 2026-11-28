/*
 * XREFs of ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1801C9E1C
 * Callers:
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801CAA98 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1801340B4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x1801C9D8C (--$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Micr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, struct IDCompositionAnimation *),
        __int64 a4,
        int a5,
        ...)
{
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, struct IDCompositionAnimation **); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v21; // [rsp+20h] [rbp-30h] BYREF
  struct IDCompositionAnimation *v22; // [rsp+28h] [rbp-28h] BYREF
  __int128 v23; // [rsp+30h] [rbp-20h] BYREF
  __int128 *v24; // [rsp+40h] [rbp-10h]
  char v25; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IDCompositionAnimation *v27; // [rsp+80h] [rbp+30h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+58h] BYREF
  va_list va; // [rsp+A8h] [rbp+58h]
  va_list va1; // [rsp+B0h] [rbp+60h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v28 = va_arg(va1, _QWORD);
  v27 = 0LL;
  v23 = 0LL;
  v24 = &v23;
  v25 = 1;
  v9 = *(_QWORD *)(a1 + 48);
  v10 = *(__int64 (__fastcall **)(__int64, struct IDCompositionAnimation **))(*(_QWORD *)v9 + 184LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  v11 = v10(v9, &v27);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 48) + 184LL))(
            *(_QWORD *)(a1 + 48),
            (char *)&v23 + 8 * (1 - a5));
    v12 = v13;
    if ( v13 >= 0 )
    {
      v22 = v27;
      v14 = Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
              &v21,
              &v22,
              (float *)va,
              (float *)va1);
      v15 = *v14;
      *v14 = 0LL;
      v16 = a5;
      *((_QWORD *)&v23 + a5) = v15;
      v17 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      if ( *((_QWORD *)&v23 + v16) )
      {
        v18 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)a4 + 56LL))(a4, &v23, 2LL);
        v12 = v18;
        if ( v18 >= 0 )
        {
          v19 = a3(a2, v27);
          v12 = v19;
          if ( v19 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xEF,
              (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
              (const char *)(unsigned int)v19);
          SafeRelease<IShellItemArray>((__int64 *)&v23);
          SafeRelease<IShellItemArray>((__int64 *)&v23 + 1);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xED,
            (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
            (const char *)(unsigned int)v18);
          SafeRelease<IShellItemArray>((__int64 *)&v23);
          SafeRelease<IShellItemArray>((__int64 *)&v23 + 1);
        }
      }
      else
      {
        v12 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEB,
          (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
          (const char *)0x8007000ELL);
        SafeRelease<IShellItemArray>((__int64 *)&v23);
        SafeRelease<IShellItemArray>((__int64 *)&v23 + 1);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        (const char *)(unsigned int)v13);
      SafeRelease<IShellItemArray>((__int64 *)&v23);
      SafeRelease<IShellItemArray>((__int64 *)&v23 + 1);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE7,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)(unsigned int)v11);
    SafeRelease<IShellItemArray>((__int64 *)&v23);
    SafeRelease<IShellItemArray>((__int64 *)&v23 + 1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return v12;
}
