/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIUnknown@@_N@Z
 * Callers:
 *     ?InsertAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIUnknown@@@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_s_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        volatile signed __int32 *a3,
        char a4)
{
  volatile signed __int32 *v8; // r14
  char v9; // bp
  __int64 (__fastcall *v10)(struct IUnknown *, GUID *, __int64 *); // rax
  int v11; // eax
  volatile signed __int32 *v12; // rax
  Windows::Internal::Details::Git *v13; // rcx
  volatile signed __int32 *v14; // r15
  int v15; // edi
  __int64 v16; // rcx
  RTL_SRWLOCK *v17; // rcx
  unsigned int v18; // r8d
  int v19; // edi
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // eax
  RTL_SRWLOCK *v24; // rcx
  __int64 v26; // rcx
  __int64 v27; // [rsp+20h] [rbp-58h]
  unsigned __int8 v28; // [rsp+30h] [rbp-48h]
  __int128 v29; // [rsp+38h] [rbp-40h]
  __int64 v30; // [rsp+90h] [rbp+18h] BYREF

  v8 = 0LL;
  *(_QWORD *)&v29 = 0LL;
  v9 = 0;
  BYTE8(v29) = 0;
  if ( !a3 )
  {
LABEL_45:
    v15 = 0;
    goto LABEL_12;
  }
  v30 = 0LL;
  v10 = **(__int64 (__fastcall ***)(struct IUnknown *, GUID *, __int64 *))a3;
  if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface )
  {
    v11 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::QueryInterface(
            (struct IUnknown *)a3,
            &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90,
            &v30);
  }
  else
  {
    v11 = v10((struct IUnknown *)a3, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, &v30);
  }
  if ( v11 >= 0 )
  {
    v9 = 0;
    BYTE8(v29) = 0;
    v8 = a3;
    *(_QWORD *)&v29 = a3;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a3 + 8LL))(a3);
    v26 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    goto LABEL_45;
  }
  v12 = (volatile signed __int32 *)operator new(8LL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v12;
  if ( v12 )
  {
    *v12 = 1;
    *((_DWORD *)v12 + 1) = 0;
    v15 = Windows::Internal::Details::Git::Acquire(v13);
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, GUID *, volatile signed __int32 *))(*(_QWORD *)qword_1804D2DA0 + 24LL))(
              qword_1804D2DA0,
              a3,
              &GUID_00000000_0000_0000_c000_000000000046,
              v14 + 1);
    }
    if ( v15 < 0 )
    {
      XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v14);
    }
    else
    {
      v8 = v14;
      *(_QWORD *)&v29 = v14;
      v9 = 1;
      BYTE8(v29) = 1;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  v16 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
LABEL_12:
  if ( v15 < 0 )
  {
    v8 = 0LL;
    v9 = 0;
    goto LABEL_35;
  }
  v17 = (RTL_SRWLOCK *)(a1 + 120);
  if ( *(_DWORD *)(a1 + 112) == 1 )
  {
    if ( !LODWORD(v17->Ptr) )
    {
      LODWORD(v17->Ptr) = -268435456;
    }
  }
  else
  {
    AcquireSRWLockExclusive(v17);
  }
  if ( a4 )
  {
    a2 = *(_DWORD *)(a1 + 80);
  }
  if ( a2 > *(_DWORD *)(a1 + 80) )
  {
    v15 = -2147483637;
    goto LABEL_51;
  }
  if ( *(_DWORD *)(a1 + 80) < 0x7FFFFFFFu )
  {
    XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v30, *(unsigned __int8 *)(a1 + 133), a1 + 136);
    v15 = 0;
    v18 = *(_DWORD *)(a1 + 84);
    if ( *(_DWORD *)(a1 + 80) + 1 > v18 )
    {
      v19 = 1;
      if ( v18 + 1 <= (v18 >> 1) + v18 )
      {
        v19 = v18 >> 1;
      }
      v20 = v18 + v19;
      v21 = *(_QWORD *)(a1 + 96);
      if ( v21 )
      {
        v22 = _o_realloc(v21, 16LL * v20);
      }
      else
      {
        v22 = (__int64)malloc(16LL * v20);
      }
      if ( !v22 )
      {
        goto LABEL_19;
      }
      *(_QWORD *)(a1 + 96) = v22;
      *(_DWORD *)(a1 + 84) = v20;
      v15 = 0;
    }
    v23 = *(_DWORD *)(a1 + 80);
    if ( a2 >= v23
      || !memmove_s_0(
            (void *const)(*(_QWORD *)(a1 + 96) + 16LL * (a2 + 1)),
            16LL * (*(_DWORD *)(a1 + 84) - a2 - 1),
            (const void *const)(*(_QWORD *)(a1 + 96) + 16LL * a2),
            16LL * (v23 - a2)) )
    {
      *(_OWORD *)(*(_QWORD *)(a1 + 96) + 16LL * a2) = v29;
      v8 = 0LL;
      v9 = 0;
      ++*(_DWORD *)(a1 + 80);
      ++*(_DWORD *)(a1 + 128);
      if ( (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 96) + 16LL * a2 + 8) )
      {
        ++*(_DWORD *)(a1 + 88);
      }
      goto LABEL_30;
    }
    v15 = -2147418113;
LABEL_51:
    RoOriginateError((unsigned int)v15, 0LL);
    goto LABEL_30;
  }
LABEL_19:
  v15 = -2147024882;
LABEL_30:
  if ( a1 != -112 )
  {
    v24 = (RTL_SRWLOCK *)(a1 + 120);
    if ( *(_DWORD *)(a1 + 112) == 1 )
    {
      LODWORD(v24->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v24);
    }
  }
  if ( v15 >= 0 )
  {
    LODWORD(v27) = a2;
    v15 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
            v28,
            *(unsigned __int8 *)(a1 + 132),
            a1,
            1LL,
            v27);
  }
LABEL_35:
  if ( v9 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v15;
}
