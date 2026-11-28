/*
 * XREFs of ?GetMany@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x1800D0AB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x180041858 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::GetMany(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        HSTRING *a4,
        RTL_SRWLOCK *a5)
{
  __int64 v5; // rbx
  HSTRING *v7; // rsi
  RTL_SRWLOCK *v10; // r13
  HRESULT v11; // edi
  unsigned int v12; // r15d
  RTL_SRWLOCK *v13; // rcx
  int v15; // [rsp+60h] [rbp+18h] BYREF

  v5 = 0LL;
  v15 = 0;
  v7 = a4;
  if ( a3 )
    memset_0(a4, 0, 8LL * a3);
  v10 = a5;
  LODWORD(a5->Ptr) = 0;
  XWinRT::SerializingLockPolicy::Read(&a5, (RTL_SRWLOCK *)(a1 + 128), &v15);
  v11 = v15;
  if ( v15 >= 0 )
  {
    v12 = *(_DWORD *)(a1 + 96);
    if ( a2 > v12 )
    {
      v11 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v11 >= 0 && a3 )
    {
      do
      {
        if ( (unsigned int)v5 + a2 >= v12 )
          break;
        v11 = WindowsDuplicateString(*(HSTRING *)(*(_QWORD *)(a1 + 112) + 8LL * ((unsigned int)v5 + a2)), &v7[v5]);
        if ( v11 < 0 )
          break;
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < a3 );
    }
  }
  if ( a5 )
  {
    v13 = a5 + 1;
    if ( LODWORD(a5->Ptr) == 1 )
      --LODWORD(v13->Ptr);
    else
      ReleaseSRWLockShared(v13);
  }
  if ( v11 < 0 )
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
  operator delete(0LL);
  return (unsigned int)v11;
}
