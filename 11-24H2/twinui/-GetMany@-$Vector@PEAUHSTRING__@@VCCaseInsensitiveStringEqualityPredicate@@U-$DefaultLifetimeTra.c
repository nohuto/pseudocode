/*
 * XREFs of ?GetMany@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x180355000
 * Callers:
 *     ?GetMany@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x180354D90 (-GetMany@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$Default.c)
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A6F28 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        HSTRING *a4,
        RTL_SRWLOCK *a5)
{
  __int64 v5; // rbx
  HSTRING *v7; // rsi
  RTL_SRWLOCK *v10; // r13
  const struct std::nothrow_t *v11; // rdx
  HRESULT v12; // edi
  unsigned int v13; // r15d
  RTL_SRWLOCK *v14; // rcx
  int v16; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0LL;
  v16 = 0;
  v7 = a4;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v10 = a5;
  LODWORD(a5->Ptr) = 0;
  XWinRT::SerializingLockPolicy::Read(&a5, (RTL_SRWLOCK *)(a1 + 112), &v16);
  v12 = v16;
  if ( v16 >= 0 )
  {
    v13 = *(_DWORD *)(a1 + 80);
    if ( a2 > v13 )
    {
      v12 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v12 >= 0 && a3 )
    {
      do
      {
        if ( (unsigned int)v5 + a2 >= v13 )
          break;
        v12 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 96) + 8LL * ((unsigned int)v5 + a2)), &v7[v5]);
        if ( v12 < 0 )
          break;
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < a3 );
    }
  }
  if ( a5 )
  {
    v14 = a5 + 1;
    if ( LODWORD(a5->Ptr) == 1 )
      --LODWORD(v14->Ptr);
    else
      ReleaseSRWLockShared(v14);
  }
  if ( v12 < 0 )
  {
    if ( (_DWORD)v5 )
    {
      do
      {
        WindowsDeleteString(*v7);
        *v7++ = 0LL;
        --v5;
      }
      while ( v5 );
    }
  }
  else
  {
    LODWORD(v10->Ptr) = v5;
  }
  operator delete(0LL, v11);
  return (unsigned int)v12;
}
