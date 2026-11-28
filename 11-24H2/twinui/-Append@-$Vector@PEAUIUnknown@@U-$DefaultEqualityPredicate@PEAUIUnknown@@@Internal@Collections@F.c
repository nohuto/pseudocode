/*
 * XREFs of ?Append@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIUnknown@@@Z @ 0x1800727F0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x1800740F0 (-RaiseEvent@-$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collection.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180074110 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedback.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x180074194 (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18007422C (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ @ 0x18007438C (-Release@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ.c)
 *     memmove_s_0 @ 0x180105EA4 (memmove_s_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::Append(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  void *v4; // r14
  char v5; // bp
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rax
  int v7; // eax
  _DWORD *v8; // rax
  Windows::Internal::Details::Git *v9; // rcx
  void *v10; // r15
  int v11; // edi
  __int64 v12; // rcx
  RTL_SRWLOCK *v13; // rcx
  _DWORD *v14; // r12
  __int64 v15; // r13
  unsigned int v16; // r8d
  int v17; // edi
  unsigned int v18; // edi
  __int64 v19; // rcx
  void *v20; // rax
  RTL_SRWLOCK *v21; // rcx
  __int64 v23; // rcx
  _DWORD *v24; // [rsp+30h] [rbp-58h]
  __int128 v25; // [rsp+38h] [rbp-50h]
  char v26; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int8 v27; // [rsp+A0h] [rbp+18h]
  __int64 v28; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0LL;
  *(_QWORD *)&v25 = 0LL;
  v5 = 0;
  BYTE8(v25) = 0;
  if ( !a2 )
  {
LABEL_42:
    v11 = 0;
    goto LABEL_12;
  }
  v28 = 0LL;
  v6 = **a2;
  if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface )
    v7 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface(
           a2,
           &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
           &v28);
  else
    v7 = v6(a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, &v28);
  if ( v7 >= 0 )
  {
    v5 = 0;
    BYTE8(v25) = 0;
    v4 = a2;
    *(_QWORD *)&v25 = a2;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[1])(a2);
    v23 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    goto LABEL_42;
  }
  v8 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    *v8 = 1;
    v8[1] = 0;
    v11 = Windows::Internal::Details::Git::Acquire(v9);
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), GUID *, __int64))(*(_QWORD *)qword_1804D2DA0 + 24LL))(
              qword_1804D2DA0,
              a2,
              &GUID_00000000_0000_0000_c000_000000000046,
              (__int64)v10 + 4);
    if ( v11 < 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v10);
    }
    else
    {
      v4 = v10;
      *(_QWORD *)&v25 = v10;
      v5 = 1;
      BYTE8(v25) = 1;
    }
  }
  else
  {
    v11 = -2147024882;
  }
  v12 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
LABEL_12:
  if ( v11 < 0 )
  {
    v4 = 0LL;
    v5 = 0;
    goto LABEL_32;
  }
  v13 = (RTL_SRWLOCK *)(a1 + 120);
  if ( *(_DWORD *)(a1 + 112) == 1 )
  {
    if ( !LODWORD(v13->Ptr) )
      LODWORD(v13->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive(v13);
  }
  v14 = (_DWORD *)(a1 + 80);
  v15 = *(unsigned int *)(a1 + 80);
  if ( (unsigned int)v15 >= 0x7FFFFFFF )
    goto LABEL_16;
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(&v26, *(unsigned __int8 *)(a1 + 133), a1 + 136);
  v11 = 0;
  v16 = *(_DWORD *)(a1 + 84);
  v24 = (_DWORD *)(a1 + 80);
  if ( *v14 + 1 <= v16 )
  {
LABEL_24:
    if ( (unsigned int)v15 < *v14
      && memmove_s_0(
           (void *const)(*(_QWORD *)(a1 + 96) + 16LL * (unsigned int)(v15 + 1)),
           16LL * (unsigned int)(*(_DWORD *)(a1 + 84) - v15 - 1),
           (const void *const)(*(_QWORD *)(a1 + 96) + 16 * v15),
           16LL * (unsigned int)(*v14 - v15)) )
    {
      v11 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
    else
    {
      *(_OWORD *)(*(_QWORD *)(a1 + 96) + 16 * v15) = v25;
      v4 = 0LL;
      v5 = 0;
      *v24 = *(_DWORD *)(a1 + 80) + 1;
      ++*(_DWORD *)(a1 + 128);
      if ( (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 96) + 16 * v15 + 8) )
        ++*(_DWORD *)(a1 + 88);
    }
    goto LABEL_27;
  }
  v17 = 1;
  if ( v16 + 1 <= (v16 >> 1) + v16 )
    v17 = v16 >> 1;
  v18 = v16 + v17;
  v19 = *(_QWORD *)(a1 + 96);
  if ( v19 )
    v20 = (void *)_o_realloc(v19, 16LL * v18);
  else
    v20 = malloc(16LL * v18);
  if ( v20 )
  {
    *(_QWORD *)(a1 + 96) = v20;
    *(_DWORD *)(a1 + 84) = v18;
    v11 = 0;
    v24 = (_DWORD *)(a1 + 80);
    goto LABEL_24;
  }
LABEL_16:
  v11 = -2147024882;
LABEL_27:
  if ( a1 != -112 )
  {
    v21 = (RTL_SRWLOCK *)(a1 + 120);
    if ( *(_DWORD *)(a1 + 112) == 1 )
      LODWORD(v21->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v21);
  }
  if ( v11 >= 0 )
    v11 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
            v27,
            *(unsigned __int8 *)(a1 + 132),
            a1,
            1LL,
            v15);
LABEL_32:
  if ( v5 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v4);
  }
  else if ( v4 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)v11;
}
