/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801C6F20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x180043D58 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18007C8B0 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ??$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@Z @ 0x1801C4210 (--$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C89E4 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C90C0 (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1801C910C (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::SetBorder(__int64 a1, int a2)
{
  int inited; // ebx
  __int64 *v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64 *); // rbx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  double v13; // xmm2_8
  __int64 v14; // r8
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64 *, __int64, __int64 *); // rbx
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, __int64); // rbx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, __int64 *, __int64, __int64 *); // rbx
  __int64 v22; // [rsp+30h] [rbp-50h] BYREF
  struct IDCompositionVisual2 *v23; // [rsp+38h] [rbp-48h] BYREF
  struct IDCompositionVisual2 *v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+48h] [rbp-38h] BYREF
  double v26[2]; // [rsp+50h] [rbp-30h] BYREF
  double v27[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h] BYREF
  __int64 v29; // [rsp+78h] [rbp-8h]
  unsigned __int8 v30; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v31; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+58h] BYREF

  inited = 0;
  v5 = (__int64 *)(a1 + 144);
  v6 = *(_QWORD *)(a1 + 144);
  if ( !a2 )
  {
    if ( v6 )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 136LL))(*(_QWORD *)(a1 - 8));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
      *(_DWORD *)(a1 + 32) = 0;
      goto LABEL_35;
    }
LABEL_36:
    *(_DWORD *)(a1 + 40) = a2;
    return (unsigned int)inited;
  }
  if ( v6 )
    goto LABEL_36;
  v31 = 0;
  v30 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, unsigned __int8 *))(**(_QWORD **)(a1 + 424) + 128LL))(
    *(_QWORD *)(a1 + 424),
    a1 + 32,
    &v31,
    &v30);
  v7 = *(_QWORD *)(a1 + 448);
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  inited = v8(v7, v5);
  if ( inited >= 0 )
    inited = CDCompAbstractThumbnail::_SetBorderVisualOffset(
               (CDCompAbstractThumbnail *)(a1 - 24),
               (struct IDCompositionVisual *)*v5);
  v24 = 0LL;
  if ( inited >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    inited = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 24), v31, v30, &v24);
    if ( inited >= 0 )
      inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                 *v5,
                 v24,
                 0LL,
                 0LL);
  }
  v23 = 0LL;
  if ( inited >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    inited = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 24), 0, 0xFFu, &v23);
    if ( inited >= 0 )
      inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                 *v5,
                 v23,
                 0LL,
                 0LL);
  }
  v32 = 0LL;
  if ( inited < 0 )
    goto LABEL_31;
  v9 = *(_QWORD *)(a1 + 448);
  v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 80LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  inited = v10(v9, &v32);
  if ( inited < 0 )
    goto LABEL_31;
  inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 32LL))(v32);
  if ( inited < 0 )
    goto LABEL_31;
  inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v32 + 48LL))(v32);
  if ( inited < 0 )
    goto LABEL_31;
  v22 = 0LL;
  v11 = *(_QWORD *)(a1 + 448);
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  inited = v12(v11, &v22);
  if ( inited >= 0 )
  {
    inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 24));
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(_QWORD, double *, __int64))(**(_QWORD **)(a1 + 472) + 72LL))(
                 *(_QWORD *)(a1 + 472),
                 v26,
                 2LL);
      if ( inited >= 0 )
      {
        v13 = (double)(2 * *(_DWORD *)(a1 + 32));
        v27[0] = v13 / v26[0] + (double)*(int *)(a1 + 24);
        v27[1] = v13 / v26[1] + (double)*(int *)(a1 + 28);
        v25 = v22;
        if ( v22 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
        inited = CDCompAbstractThumbnail::_InitializeVariable<_lambda_e5575181439bb1ee68c2355887a77cb6_>(
                   a1 - 24,
                   (__int64)v27,
                   v14,
                   (_QWORD *)(a1 + 480),
                   (_QWORD *)(a1 + 104),
                   &v25);
        if ( inited >= 0 )
        {
          v25 = 0LL;
          v28 = v32;
          v29 = v22;
          v15 = *(_QWORD *)(a1 + 448);
          v16 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v15 + 120LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          inited = v16(v15, &v28, 2LL, &v25);
          if ( inited >= 0 )
            inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v24 + 56LL))(
                       v24,
                       v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( inited < 0 )
    goto LABEL_31;
  v17 = *(_QWORD *)(a1 + 448);
  v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  inited = v18(v17, a1 + 80);
  if ( inited < 0 )
    goto LABEL_31;
  inited = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)(a1 - 24));
  if ( inited < 0 )
    goto LABEL_31;
  v28 = v32;
  v29 = *(_QWORD *)(a1 + 80);
  v25 = 0LL;
  v19 = *(_QWORD *)(a1 + 448);
  v20 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v19 + 120LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  inited = v20(v19, &v28, 2LL, &v25);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v23 + 56LL))(v23, v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  if ( inited < 0
    || (inited = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 128LL))(
                   *(_QWORD *)(a1 - 8),
                   *v5,
                   0LL,
                   *(_QWORD *)(a1 + 120)),
        inited < 0) )
  {
LABEL_31:
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 24));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 480));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 104));
    *(_DWORD *)(a1 + 40) = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
LABEL_35:
  if ( inited >= 0 )
    goto LABEL_36;
  return (unsigned int)inited;
}
