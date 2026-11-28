/*
 * XREFs of ??$?0PEAUIUnknown@@@?$AutoValue@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIUnknown@@PEAJ@Z @ 0x180073BBC
 * Callers:
 *     ?SetAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIUnknown@@@Z @ 0x18021BE10 (-SetAt@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Fo.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180074120 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedback.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1800741A4 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x18007439C (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        int *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rax
  int v7; // eax
  _DWORD *v8; // rax
  Windows::Internal::Details::Git *v9; // rcx
  void *v10; // r14
  int v11; // edi
  __int64 v12; // rcx
  __int64 v14; // rcx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  v5 = *a2;
  if ( !*a2 )
  {
LABEL_18:
    v11 = 0;
    goto LABEL_12;
  }
  v15 = 0LL;
  v6 = **v5;
  if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface )
    v7 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface(
           v5,
           &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
           &v15);
  else
    v7 = v6(v5, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, &v15);
  if ( v7 >= 0 )
  {
    *(_BYTE *)(a1 + 8) = 0;
    *(_QWORD *)a1 = v5;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v5)[1])(v5);
    v14 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    goto LABEL_18;
  }
  v8 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    *v8 = 1;
    v8[1] = 0;
    v11 = Windows::Internal::Details::Git::Acquire(v9);
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), GUID *, __int64))(*(_QWORD *)qword_1804D3D48 + 24LL))(
              qword_1804D3D48,
              v5,
              &GUID_00000000_0000_0000_c000_000000000046,
              (__int64)v10 + 4);
    if ( v11 < 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v10);
    }
    else
    {
      *(_QWORD *)a1 = v10;
      *(_BYTE *)(a1 + 8) = 1;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_12:
  *a3 = v11;
  if ( v11 < 0 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_BYTE *)(a1 + 8) = 0;
  }
  return a1;
}
