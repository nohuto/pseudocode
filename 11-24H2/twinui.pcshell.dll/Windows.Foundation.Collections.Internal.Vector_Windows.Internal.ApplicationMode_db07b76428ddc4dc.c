/*
 * XREFs of ?InsertAtInternal@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@AEAAJIUDisplayRegionId@WindowingEnvironment@ApplicationModel@25@_N@Z
 * Callers:
 *     ?Append@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@UEAAJUDisplayRegionId@WindowingEnvironment@ApplicationModel@25@@Z
 *     ?AppViewActivationRequested@WindowEventDispatcher@@UEAAJPEAUIAppViewActivationRequestedEventArgs@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?InsertAt@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@UEAAJIUDisplayRegionId@WindowingEnvironment@ApplicationModel@25@@Z
 * Callees:
 *     ??0?$ReentrancyGuard@$00@detail@XWinRT@@QEAA@JPECJ@Z
 *     ??4?$ReentrancyGuard@$00@detail@XWinRT@@QEAAAEAU012@U012@@Z
 *     ?hr@?$ReentrancyGuard@$00@detail@XWinRT@@QEAA?BJXZ
 *     ?RaiseEvent@?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@@345@W4CollectionChange@345@I@Z
 *     ?ResizeStorage@?$Vector@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@UDisplayRegionIdEqualityPredicate@2345@UDisplayRegionIdLifetimeTraits@2345@U?$VectorOptions@UDisplayRegionId@WindowingEnvironment@ApplicationModel@Internal@Windows@@$00$00$0A@@4Collections@Foundation@5@@Internal@Collections@Foundation@Windows@@AEAAJI@Z
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z
 *     memmove_s
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdEqualityPredicate,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdLifetimeTraits,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,1,1,0>>::InsertAtInternal(
        __int64 a1,
        unsigned int a2,
        int a3,
        char a4)
{
  int v8; // edi
  unsigned int *v9; // r14
  int *v10; // r12
  __int64 v11; // rax
  int v12; // ecx
  int *v13; // r13
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned int v16; // edx
  int v17; // eax
  RTL_SRWLOCK *v18; // rcx
  RTL_SRWLOCK *v20; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+38h] [rbp-28h] BYREF
  _DWORD *v22; // [rsp+40h] [rbp-20h]
  char v23[24]; // [rsp+48h] [rbp-18h] BYREF
  int v24; // [rsp+A0h] [rbp+40h] BYREF

  v22 = 0LL;
  v24 = 0;
  v21 = -2147483627;
  XWinRT::SerializingLockPolicy::Write(&v20, (RTL_SRWLOCK *)(a1 + 128), &v24);
  v8 = v24;
  if ( v24 >= 0 )
  {
    v9 = (unsigned int *)(a1 + 96);
    if ( a4 )
    {
      a2 = *v9;
    }
    if ( a2 > *v9 )
    {
      v8 = -2147483637;
LABEL_6:
      RoOriginateError((unsigned int)v8, 0LL);
      v24 = v8;
      goto LABEL_20;
    }
    v10 = (int *)(a1 + 96);
    if ( *v9 >= 0x7FFFFFFF )
    {
      v8 = -2147024882;
      v10 = (int *)(a1 + 96);
      v24 = -2147024882;
    }
    if ( v8 >= 0 )
    {
      v11 = XWinRT::detail::ReentrancyGuard<1>::ReentrancyGuard<1>(
              (__int64)v23,
              *(_DWORD *)(a1 + 176),
              (_DWORD *)(a1 + 180));
      XWinRT::detail::ReentrancyGuard<1>::operator=((__int64)&v21, v11);
      v24 = XWinRT::detail::ReentrancyGuard<1>::hr(&v21);
      v8 = v24;
      v12 = v24;
      v13 = v10;
      if ( v24 >= 0 )
      {
        v14 = *(unsigned int *)(a1 + 100);
        if ( *v9 + 1 > (unsigned int)v14 )
        {
          v15 = (unsigned int)v14 >> 1;
          v16 = 1;
          if ( (int)v14 + 1 <= (unsigned int)(v15 + v14) )
          {
            v16 = (unsigned int)v14 >> 1;
          }
          v8 = Windows::Foundation::Collections::Internal::Vector<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdEqualityPredicate,Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionIdLifetimeTraits,Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,1,1,0>>::ResizeStorage(
                 a1,
                 (unsigned int)v14 + v16,
                 v15,
                 v14);
          v24 = v8;
          v12 = v8;
          v13 = (int *)(a1 + 96);
        }
      }
      if ( v12 >= 0 )
      {
        if ( a2 < *v10
          && memmove_s(
               (void *const)(*(_QWORD *)(a1 + 112) + 4LL * (a2 + 1)),
               4LL * (*(_DWORD *)(a1 + 100) - a2 - 1),
               (const void *const)(*(_QWORD *)(a1 + 112) + 4LL * a2),
               4LL * (*v10 - a2)) )
        {
          v8 = -2147418113;
          goto LABEL_6;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 112) + 4LL * a2) = a3;
        v17 = *(_DWORD *)(a1 + 96) + 1;
        ++*(_DWORD *)(a1 + 144);
        *v13 = v17;
      }
    }
  }
LABEL_20:
  if ( v20 )
  {
    v18 = v20 + 1;
    if ( LODWORD(v20->Ptr) == 1 )
    {
      LODWORD(v18->Ptr) += 0x10000000;
    }
    else
    {
      ReleaseSRWLockExclusive(v18);
    }
    v20 = 0LL;
  }
  if ( v8 >= 0 )
  {
    v8 = Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::ApplicationModel::WindowingEnvironment::DisplayRegionId,1,1,0>::RaiseEvent(
           (__int64)&v21,
           a1 + 152,
           (a1 + 16) & -(__int64)(a1 != 0),
           1,
           a2);
    v24 = v8;
  }
  if ( v22 )
  {
    *v22 = 0;
  }
  return (unsigned int)v8;
}
