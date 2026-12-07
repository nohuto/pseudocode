/*
 * XREFs of ?InsertAtInternal@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUHSTRING__@@_N@Z
 * Callers:
 *     ?Append@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJPEAUHSTRING__@@@Z
 *     ?Append@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJPEAUHSTRING__@@@Z
 *     ?InsertAt@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJIPEAUHSTRING__@@@Z
 *     ?InsertAt@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z
 * Callees:
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ
 *     ?RaiseEvent@?$VectorOptions@PEAUIStorageFolder@Storage@Windows@@$0A@$0A@$0A@@Internal@Collections@Foundation@Windows@@SAJZZ
 *     ?ResizeStorage@?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s_0
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        HSTRING a3,
        char a4)
{
  int v7; // ebx
  bool v8; // zf
  unsigned int *v9; // rsi
  unsigned int *v10; // r15
  __int64 v11; // r9
  int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // edx
  RTL_SRWLOCK *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-30h]
  _BYTE v18[4]; // [rsp+30h] [rbp-20h] BYREF
  HRESULT v19; // [rsp+34h] [rbp-1Ch] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v21; // [rsp+40h] [rbp-10h] BYREF
  HSTRING v22; // [rsp+80h] [rbp+30h] BYREF

  v22 = a3;
  v19 = 0;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v22,
    &v19);
  v7 = v19;
  if ( v19 < 0 )
  {
    goto LABEL_26;
  }
  XWinRT::SerializingLockPolicy::Write(&v21, (RTL_SRWLOCK *)(a1 + 112), &v19);
  v7 = v19;
  if ( v19 >= 0 )
  {
    v8 = a4 == 0;
    v9 = (unsigned int *)(a1 + 80);
    if ( !v8 )
    {
      a2 = *v9;
    }
    if ( a2 <= *v9 )
    {
      v10 = (unsigned int *)(a1 + 80);
      if ( *v9 >= 0x7FFFFFFF )
      {
        v7 = -2147024882;
        v10 = (unsigned int *)(a1 + 80);
      }
      if ( v7 < 0 )
      {
        goto LABEL_20;
      }
      XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((__int64)v18, *(unsigned __int8 *)(a1 + 133), a1 + 136);
      v7 = 0;
      v11 = *(unsigned int *)(a1 + 84);
      v12 = 0;
      if ( *v9 + 1 > (unsigned int)v11 )
      {
        v13 = (unsigned int)v11 >> 1;
        v14 = 1;
        if ( (int)v11 + 1 <= (unsigned int)(v13 + v11) )
        {
          v14 = (unsigned int)v11 >> 1;
        }
        v7 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,0,1,0>>::ResizeStorage(
               a1,
               (unsigned int)v11 + v14,
               v13,
               v11);
        v12 = v7;
        v9 = v10;
      }
      if ( v12 < 0 )
      {
        goto LABEL_20;
      }
      if ( a2 >= *v9
        || !memmove_s_0(
              (void *const)(*(_QWORD *)(a1 + 96) + 8LL * (a2 + 1)),
              8LL * (*(_DWORD *)(a1 + 84) - a2 - 1),
              (const void *const)(*(_QWORD *)(a1 + 96) + 8LL * a2),
              8LL * (*v9 - a2)) )
      {
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8LL * a2) = string;
        string = 0LL;
        ++*v9;
        ++*(_DWORD *)(a1 + 128);
        goto LABEL_20;
      }
      v7 = -2147418113;
    }
    else
    {
      v7 = -2147483637;
    }
    RoOriginateError((unsigned int)v7, 0LL);
  }
LABEL_20:
  if ( v21 )
  {
    v15 = v21 + 1;
    if ( LODWORD(v21->Ptr) == 1 )
    {
      LODWORD(v15->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v15);
    }
  }
  if ( v7 >= 0 )
  {
    LODWORD(v17) = a2;
    v7 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Storage::IStorageFolder *,0,0,0>::RaiseEvent(
           v18[0],
           *(unsigned __int8 *)(a1 + 132),
           a1,
           1LL,
           v17);
  }
LABEL_26:
  WindowsDeleteString(string);
  return (unsigned int)v7;
}
