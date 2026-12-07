/*
 * XREFs of ?SetAt@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEAUIUnknown@@@?$AutoValue@V?$GitStorageType@UIUnknown@@@detail@XWinRT@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIUnknown@@PEAJ@Z
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAKXZ
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_s_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IUnknown *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IUnknown *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>,Windows::Foundation::Collections::Internal::VectorOptions<IUnknown *,0,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        __int64 (__fastcall ***a3)(__int64 a1, GUID *a2, __int64 *a3))
{
  __int64 v3; // r13
  volatile signed __int32 *v5; // r14
  __int8 v6; // r15
  int v7; // ebx
  volatile signed __int32 *v8; // rsi
  RTL_SRWLOCK *v9; // rcx
  __m128i v10; // xmm1
  __int64 v12; // [rsp+20h] [rbp-40h]
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp-30h] BYREF
  void *v14[2]; // [rsp+38h] [rbp-28h] BYREF
  __m128i Destination; // [rsp+50h] [rbp-10h] BYREF
  __int64 (__fastcall ***v16)(__int64, GUID *, __int64 *); // [rsp+B0h] [rbp+50h] BYREF
  int v17; // [rsp+B8h] [rbp+58h] BYREF

  v16 = a3;
  v3 = a2;
  v17 = 0;
  v5 = 0LL;
  v6 = 0;
  XWinRT::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>::AutoValue<XWinRT::detail::GitStorageType<IUnknown>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IUnknown *>>(
    (__int64)v14,
    &v16,
    &v17);
  v7 = v17;
  if ( v17 < 0 )
  {
    v8 = (volatile signed __int32 *)v14[0];
    goto LABEL_18;
  }
  XWinRT::SerializingLockPolicy::Write(&v13, (RTL_SRWLOCK *)(a1 + 112), &v17);
  v7 = v17;
  if ( v17 >= 0 )
  {
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 80) )
    {
      v7 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v7 >= 0 )
    {
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)&v17, *(unsigned __int8 *)(a1 + 133), a1 + 136);
      v7 = 0;
      Destination.m128i_i64[0] = 0LL;
      Destination.m128i_i8[8] = 0;
      if ( !memmove_s_0(&Destination, 0x10uLL, (const void *const)(16 * v3 + *(_QWORD *)(a1 + 96)), 0x10uLL) )
      {
        *(_OWORD *)(*(_QWORD *)(a1 + 96) + 16 * v3) = *(_OWORD *)v14;
        v8 = 0LL;
        LOBYTE(v14[1]) = 0;
        ++*(_DWORD *)(a1 + 128);
        v10 = Destination;
        if ( (unsigned __int8)*(_DWORD *)(*(_QWORD *)(a1 + 96) + 16 * v3 + 8) )
        {
          ++*(_DWORD *)(a1 + 88);
        }
        v6 = Destination.m128i_i8[8];
        v5 = (volatile signed __int32 *)Destination.m128i_i64[0];
        if ( (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)) )
        {
          --*(_DWORD *)(a1 + 88);
        }
        goto LABEL_9;
      }
      v7 = -2147418113;
      RoOriginateError(2147549183LL, 0LL);
    }
  }
  v8 = (volatile signed __int32 *)v14[0];
LABEL_9:
  if ( v13 )
  {
    v9 = v13 + 1;
    if ( LODWORD(v13->Ptr) == 1 )
    {
      LODWORD(v9->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v9);
    }
  }
LABEL_18:
  if ( LOBYTE(v14[1]) )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v8);
  }
  else if ( v8 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v6 )
  {
    XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Release(v5);
  }
  else if ( v5 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 >= 0 )
  {
    LODWORD(v12) = v3;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
                           (unsigned __int8)v17,
                           *(unsigned __int8 *)(a1 + 132),
                           a1,
                           3LL,
                           v12);
  }
  return (unsigned int)v7;
}
