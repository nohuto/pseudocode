/*
 * XREFs of ?SetAt@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUHSTRING__@@@Z @ 0x1801345A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z @ 0x18003BD1C (--4-$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x18004002C (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z @ 0x18005101C (-RaiseEvent@-$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@S.c)
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z @ 0x180075278 (--0-$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z.c)
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ @ 0x180093BD0 (-hr@-$ReentrancyGuard@$00@detail@XWinRT@@QEAA-BJXZ.c)
 *     memmove_s_0 @ 0x180094A00 (memmove_s_0.c)
 *     ??$?0PEAUHSTRING__@@@?$AutoValue@PEAUHSTRING__@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUHSTRING__@@PEAJ@Z @ 0x18011007C (--$-0PEAUHSTRING__@@@-$AutoValue@PEAUHSTRING__@@U-$DefaultLifetimeTraits@PEAUHSTRING__@@@Interna.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::SetAt(
        __int64 a1,
        unsigned int a2,
        HSTRING a3)
{
  __int64 v4; // r14
  HSTRING v5; // rbx
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rax
  RTL_SRWLOCK *v9; // rcx
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  HSTRING Destination; // [rsp+38h] [rbp-38h] BYREF
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-28h] BYREF
  _DWORD *v15; // [rsp+50h] [rbp-20h]
  _BYTE v16[24]; // [rsp+58h] [rbp-18h] BYREF
  HSTRING v17; // [rsp+B0h] [rbp+40h] BYREF
  HRESULT v18; // [rsp+B8h] [rbp+48h] BYREF

  v17 = a3;
  v18 = 0;
  v15 = 0LL;
  v4 = a2;
  v14 = -2147483627;
  v5 = 0LL;
  XWinRT::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::AutoValue<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>(
    &string,
    &v17,
    &v18);
  v6 = v18;
  if ( v18 >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&v13, (RTL_SRWLOCK *)(a1 + 128), &v18);
    v6 = v18;
    if ( v18 >= 0 )
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 96) )
      {
        v6 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
        v18 = -2147483637;
      }
      if ( v6 >= 0 )
      {
        v7 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
               (__int64)v16,
               *(_DWORD *)(a1 + 176),
               (_DWORD *)(a1 + 180));
        XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v14, v7);
        v18 = XWinRT::detail::ReentrancyGuard<1>::hr(&v14);
        v6 = v18;
        if ( v18 >= 0 )
        {
          v8 = *(_QWORD *)(a1 + 112);
          Destination = 0LL;
          if ( memmove_s_0(&Destination, 8uLL, (const void *const)(v8 + 8 * v4), 8uLL) )
          {
            v6 = -2147418113;
            RoOriginateError(2147549183LL, 0LL);
            v18 = -2147418113;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 112) + 8 * v4) = string;
            string = 0LL;
            ++*(_DWORD *)(a1 + 144);
            WindowsDeleteString(0LL);
            v5 = Destination;
          }
        }
      }
    }
    if ( v13 )
    {
      v9 = v13 + 1;
      if ( LODWORD(v13->Ptr) == 1 )
        LODWORD(v9->Ptr) += 0x10000000;
      else
        ReleaseSRWLockExclusive(v9);
      v13 = 0LL;
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v5);
  if ( v6 >= 0 )
  {
    v6 = Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>::RaiseEvent(
           (__int64)&v14,
           (RTL_SRWLOCK *)(a1 + 152),
           (a1 + 16) & -(__int64)(a1 != 0),
           3,
           v4);
    v18 = v6;
  }
  if ( v15 )
    *v15 = 0;
  return (unsigned int)v6;
}
