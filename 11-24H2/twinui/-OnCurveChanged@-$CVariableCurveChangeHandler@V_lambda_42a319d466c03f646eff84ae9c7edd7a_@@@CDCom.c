/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18009F010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z @ 0x18009F774 (--0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1801340B4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C3BA8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??R_lambda_42a319d466c03f646eff84ae9c7edd7a_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z @ 0x1801C5560 (--R_lambda_42a319d466c03f646eff84ae9c7edd7a_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r12
  __int64 v3; // r13
  int v4; // r15d
  unsigned __int64 v5; // rax
  char *v6; // rsi
  unsigned __int64 v7; // rax
  char *v8; // rax
  const struct std::nothrow_t *v9; // rdx
  char *v10; // rdi
  int (__fastcall *v11)(__int64, __int64 *); // rbx
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, char **, _QWORD); // r14
  __int64 v14; // r14
  unsigned int v15; // ecx
  __int64 v16; // r12
  struct IDCompositionAnimation **v17; // r13
  __int64 v18; // r15
  CDCompositionVariableTransformer *v19; // rax
  CDCompositionVariableTransformer *v20; // rax
  CDCompositionVariableTransformer *v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rcx
  const struct std::nothrow_t *v24; // rdx
  unsigned int v26; // [rsp+20h] [rbp-60h] BYREF
  char *v27; // [rsp+28h] [rbp-58h] BYREF
  __int64 v28; // [rsp+30h] [rbp-50h] BYREF
  __int64 v29; // [rsp+38h] [rbp-48h] BYREF
  __int64 v30; // [rsp+40h] [rbp-40h]
  __int64 v31; // [rsp+48h] [rbp-38h]
  char *v32; // [rsp+50h] [rbp-30h]
  char *v33; // [rsp+58h] [rbp-28h]
  char v34[16]; // [rsp+60h] [rbp-20h] BYREF

  v2 = a2;
  v31 = a2;
  v3 = a1;
  v30 = a1;
  v26 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v26);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v5 = 8LL * v26;
  if ( !is_mul_ok(v26, 8uLL) )
    v5 = -1LL;
  v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v32 = v6;
  v7 = 8LL * v26;
  if ( !is_mul_ok(v26, 8uLL) )
    v7 = -1LL;
  v8 = (char *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  v33 = v8;
  if ( !v6 || !v8 )
  {
    v4 = -2147024882;
    goto LABEL_39;
  }
  v4 = 0;
  v28 = 0LL;
  v11 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  if ( v11(v2, &v28) >= 0 )
  {
    v12 = v28;
    if ( v28 )
    {
      v27 = 0LL;
      v13 = *(int (__fastcall **)(__int64, char **, _QWORD))(*(_QWORD *)v28 + 136LL);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
      if ( v13(v12, &v27, 0LL) >= 0 )
      {
        v29 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v27, &v29) >= 0
          && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v29 + 32LL))(v29) )
        {
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v29 + 24LL))(v29, v34);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v27);
    }
  }
  v14 = 0LL;
  v15 = v26;
  if ( !v26 )
  {
LABEL_30:
    v4 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v6, v15);
    if ( v4 >= 0 )
      v4 = _lambda_42a319d466c03f646eff84ae9c7edd7a_::operator()(v3 + 40, v10);
    v15 = v26;
    goto LABEL_33;
  }
  v16 = v30;
  do
  {
    v27 = &v6[8 * v14];
    *(_QWORD *)v27 = 0LL;
    v17 = (struct IDCompositionAnimation **)&v10[8 * v14];
    *v17 = 0LL;
    if ( v4 < 0 )
      goto LABEL_27;
    v4 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v16 + 56) + 184LL))(
           *(_QWORD *)(v16 + 56),
           &v10[8 * v14]);
    if ( v4 < 0 )
      goto LABEL_27;
    v18 = *(_QWORD *)(v16 + 24);
    v19 = (CDCompositionVariableTransformer *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v19 )
    {
      v20 = CDCompositionVariableTransformer::CDCompositionVariableTransformer(
              v19,
              *v17,
              1.0,
              *(float *)(v18 + 4 * v14));
      v21 = v20;
      if ( v20 )
      {
        v4 = (**(__int64 (__fastcall ***)(CDCompositionVariableTransformer *, GUID *, char *))v20)(
               v20,
               &GUID_cbfd91d9_51b2_45e4_b3de_d19ccfb863c5,
               v27);
        goto LABEL_25;
      }
    }
    else
    {
      v21 = 0LL;
    }
    v4 = -2147024882;
LABEL_25:
    if ( v21 )
      (*(void (__fastcall **)(CDCompositionVariableTransformer *))(*(_QWORD *)v21 + 16LL))(v21);
LABEL_27:
    v14 = (unsigned int)(v14 + 1);
    v15 = v26;
  }
  while ( (unsigned int)v14 < v26 );
  v2 = v31;
  if ( v4 >= 0 )
  {
    v3 = v30;
    goto LABEL_30;
  }
LABEL_33:
  v22 = 0LL;
  if ( v15 )
  {
    do
    {
      SafeRelease<IShellItemArray>(&v6[8 * v22]);
      SafeRelease<IShellItemArray>(&v10[8 * v22]);
      v22 = (unsigned int)(v22 + 1);
    }
    while ( (unsigned int)v22 < v26 );
  }
  v23 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  }
LABEL_39:
  operator delete(v10, v9);
  operator delete(v6, v24);
  return (unsigned int)v4;
}
