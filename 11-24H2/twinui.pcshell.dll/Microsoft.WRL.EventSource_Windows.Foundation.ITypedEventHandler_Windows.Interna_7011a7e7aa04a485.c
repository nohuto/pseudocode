/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@@PEAUIVirtualDesktopDataSourceChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_2fe463ac7f24b5ecea945a8edfe2f491_@@U?$ITypedEventHandler@PEAUIVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@@PEAUIVirtualDesktopCollectionChangedEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_2fe463ac7f24b5ecea945a8edfe2f491_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIVirtualDesktopCollection@Multitasking@ComposableShell@Internal@Windows@@PEAUIVirtualDesktopCollectionChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ?remove_VirtualDesktopCollectionChanged@VirtualDesktopCollection@@UEAAJUEventRegistrationToken@@@Z
 *     ?remove_VirtualDesktopDataSourceChanged@VirtualDesktopDataSource@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource *,Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSourceChangedEventArgs *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  unsigned int v4; // edi
  _QWORD *Ptr; // rax
  struct IUnknown **v6; // rcx
  bool v7; // r15
  __int64 v8; // r12
  RTL_SRWLOCK *v9; // r12
  int v10; // r14d
  struct IUnknown **v11; // r14
  void **v12; // r13
  RTL_SRWLOCK *v14[2]; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details::EventTargetArray *v15; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v16; // [rsp+80h] [rbp+50h] BYREF
  RTL_SRWLOCK *v17; // [rsp+88h] [rbp+58h] BYREF

  v4 = 0;
  v16 = 0LL;
  wil::AcquireSRWLockExclusive(v14, a1 + 2);
  Ptr = a1->Ptr;
  if ( a1->Ptr )
  {
    v6 = (struct IUnknown **)Ptr[2];
    v7 = 0;
    v8 = Ptr[3] - (_QWORD)v6;
    v15 = 0LL;
    v9 = (RTL_SRWLOCK *)((v8 >> 3) - 1);
    v17 = v9;
    if ( !v9 )
    {
      v7 = *v6 == a2;
      goto LABEL_13;
    }
    v10 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
            (volatile signed __int32 **)&v15,
            (unsigned __int64 *)&v17);
    if ( v10 >= 0 )
    {
      v11 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
      v12 = (void **)*((_QWORD *)a1->Ptr + 4);
      if ( v11 == *((struct IUnknown ***)a1->Ptr + 3) )
      {
LABEL_15:
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v15);
        goto LABEL_16;
      }
      do
      {
        if ( v7 || a2 != *v11 )
        {
          if ( !v9 )
          {
            break;
          }
          Microsoft::WRL::Details::EventTargetArray::AddTail(v15, *v11, *v12++);
          v9 = (RTL_SRWLOCK *)((char *)v9 - 1);
        }
        else
        {
          v7 = 1;
        }
        ++v11;
      }
      while ( v11 != *((struct IUnknown ***)a1->Ptr + 3) );
LABEL_13:
      if ( v7 )
      {
        wil::AcquireSRWLockExclusive(&v17, a1 + 1);
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v16, (char *)a1);
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
          (volatile signed __int32 **)a1,
          (char *)&v15);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
      }
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v15);
    v4 = v10;
  }
LABEL_16:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v14);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v16);
  return v4;
}
