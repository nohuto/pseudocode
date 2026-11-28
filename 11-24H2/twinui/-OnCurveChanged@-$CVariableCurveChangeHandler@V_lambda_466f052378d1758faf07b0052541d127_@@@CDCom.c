/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x1801C6460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x18009F67C (--$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Micr.c)
 *     ??$CopyTo@UIDCompositionAnimation@@@?$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QEBAJPEAPEAUIDCompositionAnimation@@@Z @ 0x18009F808 (--$CopyTo@UIDCompositionAnimation@@@-$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1801340B4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C3BA8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_466f052378d1758faf07b0052541d127_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r13
  unsigned int v3; // r15d
  int v4; // r12d
  size_t v5; // rax
  __int64 *v6; // rsi
  size_t v7; // rax
  _QWORD *v8; // rax
  const struct std::nothrow_t *v9; // rdx
  _QWORD *v10; // rbx
  int (__fastcall *v11)(__int64, __int64 *); // rdi
  __int64 v12; // rdi
  int (__fastcall *v13)(__int64, float **, _QWORD); // r14
  unsigned int v14; // edi
  unsigned int v15; // ecx
  __int64 v16; // r13
  int *v17; // r9
  float *v18; // r14
  __int64 v19; // rdi
  const struct std::nothrow_t *v20; // rdx
  unsigned int v22; // [rsp+20h] [rbp-60h] BYREF
  float *v23; // [rsp+28h] [rbp-58h] BYREF
  __int64 v24; // [rsp+30h] [rbp-50h] BYREF
  __int64 v25; // [rsp+38h] [rbp-48h] BYREF
  __int64 v26; // [rsp+40h] [rbp-40h]
  __int64 v27; // [rsp+48h] [rbp-38h]
  __int64 *v28; // [rsp+50h] [rbp-30h]
  _QWORD *v29; // [rsp+58h] [rbp-28h]
  __int64 *v30; // [rsp+60h] [rbp-20h] BYREF

  v2 = a2;
  v27 = a2;
  v26 = a1;
  v3 = 0;
  v22 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v22);
  if ( v4 >= 0 )
  {
    v5 = 8LL * v22;
    if ( !is_mul_ok(v22, 8uLL) )
      v5 = -1LL;
    v6 = (__int64 *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
    v28 = v6;
    v7 = 8LL * v22;
    if ( !is_mul_ok(v22, 8uLL) )
      v7 = -1LL;
    v8 = operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v8;
    v29 = v8;
    if ( v6 && v8 )
    {
      v4 = 0;
      v25 = 0LL;
      v11 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      if ( v11(v2, &v25) >= 0 )
      {
        v12 = v25;
        if ( v25 )
        {
          v23 = 0LL;
          v13 = *(int (__fastcall **)(__int64, float **, _QWORD))(*(_QWORD *)v25 + 136LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
          if ( v13(v12, &v23, 0LL) >= 0 )
          {
            v24 = 0LL;
            if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(
                        (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v23,
                        &v24) >= 0
              && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v24 + 32LL))(v24) )
            {
              (*(void (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v24 + 24LL))(v24, &v30);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v23);
        }
      }
      v14 = 0;
      v15 = v22;
      if ( !v22 )
        goto LABEL_27;
      v16 = v26;
      do
      {
        v30 = &v6[v14];
        *v30 = 0LL;
        v10[v14] = 0LL;
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v16 + 56) + 184LL))(*(_QWORD *)(v16 + 56));
          if ( v4 >= 0 )
          {
            v17 = (int *)(*(_QWORD *)(v16 + 24) + 4LL * v14);
            LODWORD(v24) = 1;
            Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
              &v23,
              &v10[v14],
              (int *)&v24,
              v17);
            v18 = v23;
            v4 = v23
               ? Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::CopyTo<IDCompositionAnimation>(
                   &v23,
                   (__int64)v30)
               : -2147024882;
            if ( v18 )
            {
              v23 = 0LL;
              (*(void (__fastcall **)(float *))(*(_QWORD *)v18 + 16LL))(v18);
            }
          }
        }
        ++v14;
        v15 = v22;
      }
      while ( v14 < v22 );
      v2 = v27;
      if ( v4 >= 0 )
      {
LABEL_27:
        v4 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v6, v15);
        if ( v4 >= 0 )
        {
          v19 = v26;
          v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v26 + 40) + 40LL))(*(_QWORD *)(v26 + 40), *v10);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v19 + 40) + 56LL))(
                   *(_QWORD *)(v19 + 40),
                   v10[1]);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v19 + 40) + 72LL))(
                     *(_QWORD *)(v19 + 40),
                     v10[2]);
              if ( v4 >= 0 )
                v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v19 + 40) + 24LL))(
                       *(_QWORD *)(v19 + 40),
                       v10[3]);
            }
          }
        }
        v15 = v22;
      }
      if ( v15 )
      {
        do
        {
          SafeRelease<IShellItemArray>(&v6[v3]);
          SafeRelease<IShellItemArray>(&v10[v3++]);
        }
        while ( v3 < v22 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    }
    else
    {
      v4 = -2147024882;
    }
    operator delete(v10, v9);
    operator delete(v6, v20);
  }
  return (unsigned int)v4;
}
