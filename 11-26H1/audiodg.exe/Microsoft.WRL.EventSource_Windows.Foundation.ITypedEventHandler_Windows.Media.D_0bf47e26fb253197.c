/*
 * XREFs of ?RemoveDelegate@?$EventSource@U?$ITypedEventHandler@PEAVAudioDeviceModulesManager@Devices@Media@Windows@@PEAVAudioDeviceModuleNotificationEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@IEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_9d7fead59395791ab94fec2ef4162c73_@@U?$ITypedEventHandler@PEAVAudioDeviceModulesManager@Devices@Media@Windows@@PEAVAudioDeviceModuleNotificationEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_9d7fead59395791ab94fec2ef4162c73_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVAudioDeviceModulesManager@Devices@Media@Windows@@PEAVAudioDeviceModuleNotificationEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ?Remove@?$EventSource@U?$ITypedEventHandler@PEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@PEAVAudioDeviceBrokerChangedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@AEA_K@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Media::Devices::AudioDeviceModulesManager *,Windows::Media::Devices::AudioDeviceModuleNotificationEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::RemoveDelegate(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rbx
  volatile int *v5; // rdx
  PVOID Ptr; // rax
  struct IUnknown **v7; // rcx
  __int64 v8; // r14
  __int64 v9; // r14
  int v10; // esi
  char v12; // bp
  struct IUnknown **v13; // rsi
  void **v14; // r12
  Microsoft::WRL::Details::EventTargetArray *v15; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK v16; // [rsp+70h] [rbp+18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  v2 = a1 + 2;
  v16.Ptr = 0LL;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return 0LL;
  }
  v7 = (struct IUnknown **)*((_QWORD *)Ptr + 2);
  v8 = *((_QWORD *)Ptr + 3) - (_QWORD)v7;
  v15 = 0LL;
  v9 = (v8 >> 3) - 1;
  v17 = v9;
  if ( !v9 )
  {
    if ( *v7 != a2 )
    {
LABEL_23:
      if ( v15 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
          (__int64)v15,
          v5);
      }
      if ( v2 )
      {
        ReleaseSRWLockExclusive(v2);
      }
      if ( v16.Ptr )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
          (__int64)v16.Ptr,
          v5);
      }
      return 0LL;
    }
LABEL_21:
    AcquireSRWLockExclusive(a1 + 1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v16, a1);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(a1, (RTL_SRWLOCK *)&v15);
    if ( a1 != (RTL_SRWLOCK *)-8LL )
    {
      ReleaseSRWLockExclusive(a1 + 1);
    }
    goto LABEL_23;
  }
  v10 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64 &>(
          &v15,
          (unsigned __int64 *)&v17);
  if ( v10 >= 0 )
  {
    v12 = 0;
    v13 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
    v14 = (void **)*((_QWORD *)a1->Ptr + 4);
    if ( v13 == *((struct IUnknown ***)a1->Ptr + 3) )
    {
      goto LABEL_23;
    }
    do
    {
      if ( v12 || a2 != *v13 )
      {
        if ( !v9 )
        {
          break;
        }
        Microsoft::WRL::Details::EventTargetArray::AddTail(v15, *v13, *v14++);
        --v9;
      }
      else
      {
        v12 = 1;
      }
      ++v13;
    }
    while ( v13 != *((struct IUnknown ***)a1->Ptr + 3) );
    if ( !v12 )
    {
      goto LABEL_23;
    }
    goto LABEL_21;
  }
  if ( v15 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
      (__int64)v15,
      v5);
  }
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  return (unsigned int)v10;
}
