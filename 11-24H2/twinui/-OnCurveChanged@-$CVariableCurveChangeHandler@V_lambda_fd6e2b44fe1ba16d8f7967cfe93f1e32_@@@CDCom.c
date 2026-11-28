/*
 * XREFs of ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18009F320
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004AF80 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ??$CopyTo@UIDCompositionAnimation@@@?$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@QEBAJPEAPEAUIDCompositionAnimation@@@Z @ 0x18009F808 (--$CopyTo@UIDCompositionAnimation@@@-$ComPtr@VCDCompositionVariableTransformer@@@WRL@Microsoft@@.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112F44 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1801340B4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$As@UIStoryboardExtraData@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStoryboardExtraData@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C3BA8 (--$As@UIStoryboardExtraData@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ??R_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z @ 0x1801C55DC (--R_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_>::OnCurveChanged(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r13
  __int64 v3; // r14
  unsigned int v4; // r12d
  int v5; // r15d
  unsigned __int64 v6; // rax
  char *v7; // rsi
  unsigned __int64 v8; // rax
  char *v9; // rax
  const struct std::nothrow_t *v10; // rdx
  char *v11; // rdi
  int (__fastcall *v12)(__int64, __int64 *); // rbx
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, __int64 *, _QWORD); // r14
  unsigned int v15; // ecx
  __int64 v16; // r15
  __int64 v17; // rbx
  void *v18; // rax
  __int64 v19; // r14
  int v20; // xmm6_4
  __int64 v21; // rbx
  __int64 v22; // r14
  __int64 v23; // rcx
  const struct std::nothrow_t *v24; // rdx
  unsigned int v26; // [rsp+28h] [rbp-49h] BYREF
  __int64 v27; // [rsp+30h] [rbp-41h] BYREF
  __int64 v28; // [rsp+38h] [rbp-39h] BYREF
  __int64 v29; // [rsp+40h] [rbp-31h] BYREF
  __int64 v30; // [rsp+48h] [rbp-29h]
  __int64 v31; // [rsp+50h] [rbp-21h]
  char *v32; // [rsp+58h] [rbp-19h]
  char *v33; // [rsp+60h] [rbp-11h]
  char v34[16]; // [rsp+68h] [rbp-9h] BYREF

  v2 = a2;
  v31 = a2;
  v3 = a1;
  v30 = a1;
  v4 = 0;
  v26 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v26);
  if ( v5 >= 0 )
  {
    v6 = 8LL * v26;
    if ( !is_mul_ok(v26, 8uLL) )
      v6 = -1LL;
    v7 = (char *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v7;
    v8 = 8LL * v26;
    if ( !is_mul_ok(v26, 8uLL) )
      v8 = -1LL;
    v9 = (char *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v9;
    v33 = v9;
    if ( !v7 || !v9 )
    {
      v5 = -2147024882;
LABEL_40:
      operator delete(v11, v10);
      operator delete(v7, v24);
      return (unsigned int)v5;
    }
    v5 = 0;
    v28 = 0LL;
    v12 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 144LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    if ( v12(v2, &v28) >= 0 )
    {
      v13 = v28;
      if ( v28 )
      {
        v27 = 0LL;
        v14 = *(int (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v28 + 136LL);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
        if ( v14(v13, &v27, 0LL) >= 0 )
        {
          v29 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IStoryboardExtraData>(&v27, &v29) >= 0
            && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v29 + 32LL))(v29) )
          {
            (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v29 + 24LL))(v29, v34);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v27);
        v3 = v30;
      }
    }
    v15 = v26;
    if ( v26 )
    {
      do
      {
        *(_QWORD *)&v7[8 * v4] = 0LL;
        v10 = (const struct std::nothrow_t *)&v11[8 * v4];
        *(_QWORD *)v10 = 0LL;
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + 56) + 184LL))(*(_QWORD *)(v3 + 56));
          if ( v5 >= 0 )
          {
            v16 = *(_QWORD *)(v3 + 24);
            v17 = 0LL;
            v18 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
            v19 = (__int64)v18;
            if ( v18 )
            {
              v20 = *(_DWORD *)(v16 + 4LL * v4);
              v21 = *(_QWORD *)&v11[8 * v4];
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v18);
              *(_QWORD *)v19 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDCompositionAnimation>::`vftable';
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                     + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
              *(_QWORD *)v19 = &CDCompositionVariableTransformer::`vftable';
              *(_DWORD *)(v19 + 16) = 1065353216;
              *(_DWORD *)(v19 + 20) = v20;
              *(_QWORD *)(v19 + 24) = v21;
              if ( v21 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
              v17 = v19;
              v27 = v19;
              v5 = Microsoft::WRL::ComPtr<CDCompositionVariableTransformer>::CopyTo<IDCompositionAnimation>(
                     &v27,
                     &v7[8 * v4]);
            }
            else
            {
              v5 = -2147024882;
            }
            if ( v17 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        ++v4;
        v15 = v26;
        v3 = v30;
      }
      while ( v4 < v26 );
      if ( v5 < 0 )
        goto LABEL_34;
      v2 = v31;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, v7, v15);
    if ( v5 >= 0 )
      v5 = _lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_::operator()(v30 + 40, v11);
    v15 = v26;
LABEL_34:
    v22 = 0LL;
    if ( v15 )
    {
      do
      {
        SafeRelease<IShellItemArray>(&v7[8 * v22]);
        SafeRelease<IShellItemArray>(&v11[8 * v22]);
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
    goto LABEL_40;
  }
  return (unsigned int)v5;
}
