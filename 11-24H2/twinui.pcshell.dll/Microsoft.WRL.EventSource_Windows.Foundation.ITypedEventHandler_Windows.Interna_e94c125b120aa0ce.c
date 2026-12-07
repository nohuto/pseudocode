/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_042b81dcc6f54f0383a437e9dffe2f01_@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_042b81dcc6f54f0383a437e9dffe2f01_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??$InvokeDelegates@V_lambda_183e354435f860d04c2ca8d3ac2ebf61_@@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_183e354435f860d04c2ca8d3ac2ebf61_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ?remove_ClientWindowReadyForPresentationChanged@UwpWindowWrapperBase@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_ClientWindowReadyForPresentationChanged@WindowWrapperBase@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // r14
  int v4; // r15d
  _QWORD *Ptr; // r13
  struct IUnknown **v7; // rax
  Microsoft::WRL::Details::EventTargetArray *v8; // rbx
  __int64 v9; // r13
  unsigned __int64 v10; // r13
  char v11; // cl
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // r12
  volatile int *v16; // rdx
  struct IUnknown **v17; // r15
  void **v18; // r12
  volatile signed __int32 *v19; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v20; // [rsp+28h] [rbp-8h] BYREF
  volatile signed __int32 *v21; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v22; // [rsp+80h] [rbp+50h] BYREF
  volatile signed __int32 *v23; // [rsp+88h] [rbp+58h] BYREF

  v2 = a1 + 2;
  v4 = 0;
  v20 = 0LL;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  if ( a1->Ptr )
  {
    v7 = (struct IUnknown **)Ptr[2];
    v8 = 0LL;
    v9 = Ptr[3] - (_QWORD)v7;
    v22 = 0LL;
    LOBYTE(v21) = 0;
    v10 = (v9 >> 3) - 1;
    if ( v10 )
    {
      v14 = (volatile signed __int32 *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
      v15 = v14;
      if ( v14 )
      {
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v14);
        *((_QWORD *)v15 + 2) = 0LL;
        *(_QWORD *)v15 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
        *((_QWORD *)v15 + 3) = 0LL;
        *((_QWORD *)v15 + 4) = 0LL;
        v23 = v15;
        v4 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
               (Microsoft::WRL::Details::EventTargetArray *)v15,
               v10);
        if ( v4 >= 0 )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v15 + 3), v16);
          v8 = (Microsoft::WRL::Details::EventTargetArray *)v15;
          v4 = 0;
          v22 = v15;
        }
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v23);
        if ( v4 >= 0 )
        {
          v17 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
          v18 = (void **)*((_QWORD *)a1->Ptr + 4);
          if ( v17 != *((struct IUnknown ***)a1->Ptr + 3) )
          {
            v11 = (char)v21;
            while ( 1 )
            {
              if ( v11 || a2 != *v17 )
              {
                if ( !v10 )
                {
LABEL_23:
                  v4 = 0;
                  goto LABEL_4;
                }
                Microsoft::WRL::Details::EventTargetArray::AddTail(v8, *v17, *v18);
                v11 = (char)v21;
                ++v18;
                --v10;
              }
              else
              {
                v11 = 1;
                LOBYTE(v21) = 1;
              }
              if ( ++v17 == *((struct IUnknown ***)a1->Ptr + 3) )
              {
                goto LABEL_23;
              }
            }
          }
          v4 = 0;
        }
      }
      else
      {
        v4 = -2147024882;
      }
    }
    else
    {
      v11 = *v7 == a2;
LABEL_4:
      if ( v11 )
      {
        AcquireSRWLockExclusive(a1 + 1);
        v12 = 0LL;
        if ( &v19 != (volatile signed __int32 **)a1 )
        {
          v12 = (volatile signed __int32 *)a1->Ptr;
          a1->Ptr = 0LL;
        }
        v19 = 0LL;
        v20 = v12;
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v19);
        v21 = (volatile signed __int32 *)a1->Ptr;
        v22 = 0LL;
        a1->Ptr = v8;
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v21);
        if ( a1 != (RTL_SRWLOCK *)-8LL )
        {
          ReleaseSRWLockExclusive(a1 + 1);
        }
      }
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v22);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v20);
  return (unsigned int)v4;
}
