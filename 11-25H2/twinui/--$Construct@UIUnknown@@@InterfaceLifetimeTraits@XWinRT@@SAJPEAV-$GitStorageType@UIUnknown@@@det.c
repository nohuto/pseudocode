/*
 * XREFs of ??$Construct@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIUnknown@@@detail@1@PEAUIUnknown@@@Z @ 0x180074258
 * Callers:
 *     ?ReplaceAll@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIUnknown@@@Z @ 0x18021BB50 (-ReplaceAll@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collectio.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180074120 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedback.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x1800741A4 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x18007439C (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XWinRT::InterfaceLifetimeTraits::Construct<IUnknown>(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64 a1, GUID *a2, __int64 *a3))
{
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, GUID *, __int64 *); // rax
  int v6; // eax
  _DWORD *v7; // rax
  Windows::Internal::Details::Git *v8; // rcx
  void *v9; // r14
  int v10; // ebp
  __int64 v11; // rcx
  __int64 v13; // rcx
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  if ( a2 )
  {
    v14 = 0LL;
    v5 = **a2;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface )
      v6 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface(
             (__int64)a2,
             &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
             &v14);
    else
      v6 = v5((__int64)a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, &v14);
    if ( v6 >= 0 )
    {
      *(_BYTE *)(a1 + 8) = 0;
      *(_QWORD *)a1 = a2;
      ((void (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*a2)[1])(a2);
      v13 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
    else
    {
      v7 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
      v9 = v7;
      if ( v7 )
      {
        *v7 = 1;
        v7[1] = 0;
        v10 = Windows::Internal::Details::Git::Acquire(v8);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(__int64, GUID *, __int64 *), GUID *, __int64))(*(_QWORD *)qword_1804D3D48 + 24LL))(
                  qword_1804D3D48,
                  a2,
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (__int64)v9 + 4);
        if ( v10 < 0 )
        {
          XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v9);
        }
        else
        {
          *(_QWORD *)a1 = v9;
          *(_BYTE *)(a1 + 8) = 1;
        }
      }
      else
      {
        v10 = -2147024882;
      }
      v11 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return (unsigned int)v10;
    }
  }
  return v4;
}
