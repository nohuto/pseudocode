/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 * Callers:
 *     ?add_ClientWindowReadyForPresentationChanged@UwpWindowWrapperBase@@UEAAJPEAU?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?add_ClientWindowReadyForPresentationChanged@WindowWrapperBase@@UEAAJPEAU?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        __int64 a1,
        struct IUnknown *a2,
        void *a3,
        struct IUnknown **a4)
{
  RTL_SRWLOCK *v4; // rsi
  volatile signed __int32 *v8; // rcx
  __int64 v9; // rcx
  int v10; // ebx
  volatile signed __int32 *v11; // rax
  Microsoft::WRL::Details::EventTargetArray *v12; // rbx
  void *v13; // r8
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rax
  void **v17; // r15
  struct IUnknown **i; // r14
  volatile signed __int32 *v19; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v21; // [rsp+70h] [rbp+40h] BYREF
  void *v22; // [rsp+80h] [rbp+50h]
  volatile signed __int32 *v23; // [rsp+88h] [rbp+58h] BYREF

  v22 = a3;
  *a4 = 0LL;
  v4 = (RTL_SRWLOCK *)(a1 + 16);
  v23 = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
  v8 = *(volatile signed __int32 **)a1;
  v21 = 0LL;
  if ( v8 )
  {
    v9 = ((__int64)(*((_QWORD *)v8 + 3) - *((_QWORD *)v8 + 2)) >> 3) + 1;
  }
  else
  {
    v9 = 1LL;
  }
  v20 = (volatile signed __int32 *)v9;
  v10 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
          &v21,
          (unsigned __int64 *)&v20);
  if ( v10 < 0 )
  {
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v21);
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
  }
  else
  {
    v11 = *(volatile signed __int32 **)a1;
    v12 = v21;
    if ( *(_QWORD *)a1 )
    {
      v17 = (void **)*((_QWORD *)v11 + 4);
      for ( i = (struct IUnknown **)*((_QWORD *)v11 + 2); i != *((struct IUnknown ***)v11 + 3); ++i )
      {
        Microsoft::WRL::Details::EventTargetArray::AddTail(v12, *i, *v17);
        v11 = *(volatile signed __int32 **)a1;
        ++v17;
      }
    }
    v13 = v22;
    *a4 = a2;
    Microsoft::WRL::Details::EventTargetArray::AddTail(v12, a2, v13);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 8));
    v14 = 0LL;
    if ( &v19 != (volatile signed __int32 **)a1 )
    {
      v14 = *(volatile signed __int32 **)a1;
      *(_QWORD *)a1 = 0LL;
    }
    v19 = 0LL;
    v23 = v14;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v19);
    v15 = *(volatile signed __int32 **)a1;
    v21 = 0LL;
    v20 = v15;
    *(_QWORD *)a1 = v12;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v20);
    if ( a1 != -8 )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 8));
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v21);
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    v10 = 0;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v23);
  return (unsigned int)v10;
}
